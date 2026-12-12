package com.pokedaisy.app.companion.ui.look

import androidx.compose.foundation.Image
import androidx.compose.foundation.background
import androidx.compose.foundation.border
import androidx.compose.foundation.clickable
import androidx.compose.foundation.interaction.MutableInteractionSource
import androidx.compose.foundation.interaction.collectIsFocusedAsState
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.BoxWithConstraints
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.PaddingValues
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.fillMaxHeight
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.height
import androidx.compose.foundation.layout.heightIn
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.size
import androidx.compose.foundation.layout.width
import androidx.compose.foundation.layout.widthIn
import androidx.compose.foundation.lazy.LazyColumn
import androidx.compose.foundation.lazy.LazyRow
import androidx.compose.foundation.lazy.itemsIndexed
import androidx.compose.foundation.lazy.rememberLazyListState
import androidx.compose.foundation.shape.RoundedCornerShape
import androidx.compose.foundation.text.BasicTextField
import androidx.compose.runtime.Composable
import androidx.compose.runtime.LaunchedEffect
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableIntStateOf
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.saveable.rememberSaveable
import androidx.compose.runtime.setValue
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.draw.clip
import androidx.compose.ui.focus.focusRequester
import androidx.compose.ui.graphics.Brush
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.graphics.ImageBitmap
import androidx.compose.ui.graphics.SolidColor
import androidx.compose.ui.input.key.Key
import androidx.compose.ui.input.key.KeyEventType
import androidx.compose.ui.input.key.key
import androidx.compose.ui.input.key.onPreviewKeyEvent
import androidx.compose.ui.input.key.type
import androidx.compose.ui.text.TextStyle
import androidx.compose.ui.unit.Dp
import androidx.compose.ui.unit.dp
import com.pokedaisy.app.companion.i18n.tr
import com.pokedaisy.app.companion.ui.SettingRow
import com.pokedaisy.app.companion.ui.filterRows

/**
 * SETTINGS in one of Ropeaway's looks, as the desktop draws it (linux/settings_view.c): the bar on top, the page's
 * title, the groups down the left as pills and the picked group's settings in a card on the right (label, NEW, value,
 * a chevron for a page). L / R jump a group. A page with no groups (or a phone) shows one pane of rows. Search filters
 * every group's rows, as the pixel page's box did.
 */
@Composable
fun LookSettings(
    look: RopeLook,
    dark: Boolean,
    title: String,
    rows: List<SettingRow>,
    logo: ImageBitmap?,
    /** The library's tab: "Games" beside "Settings" in the bar; else a "Back" pill. */
    tab: Boolean,
    onBack: () -> Unit,
    modifier: Modifier = Modifier,
    search: Boolean = true,
    footer: String? = null,
    /** Titles over rows that have [SettingRow.columns] (HOTKEYS: "Controller", "Keyboard"), as written. */
    columnTitles: List<String>? = null,
) {
    BoxWithConstraints(modifier.fillMaxSize()) {
        val phone = maxWidth < 600.dp
        val screenW = maxWidth
        val t = when {
            phone -> rememberLookTheme(look, dark, maxWidth * 2.1f, maxWidth * 2.1f)
            maxHeight > maxWidth -> rememberLookTheme(look, dark, maxWidth * 1.35f, maxWidth * 1.35f)
            else -> rememberLookTheme(look, dark, maxWidth, maxHeight)
        }
        val c = t.c
        var query by rememberSaveable { mutableStateOf("") }
        var searching by rememberSaveable { mutableStateOf(false) }
        val groups = rows.indices.filter { rows[it].header }
        var group by rememberSaveable(title) { mutableIntStateOf(0) }
        if (group >= groups.size) group = 0
        val two = groups.size >= 2 && query.isBlank()
        val shown: List<SettingRow> = when {
            query.isNotBlank() -> filterRows(rows, query)
            two -> {
                val from = groups[group] + 1
                val to = groups.getOrNull(group + 1) ?: rows.size
                rows.subList(from, to)
            }
            else -> rows
        }
        Box(
            Modifier.fillMaxSize().background(Brush.verticalGradient(listOf(c.page, c.pageLow)))
                .onPreviewKeyEvent { e ->
                    if (e.type != KeyEventType.KeyDown || !two) return@onPreviewKeyEvent false
                    when (e.key) {
                        Key.ButtonL1 -> { group = (group - 1 + groups.size) % groups.size; true }
                        Key.ButtonR1 -> { group = (group + 1) % groups.size; true }
                        else -> false
                    }
                },
        ) {
            Column(Modifier.fillMaxSize()) {
                SettingsBar(t, logo, tab, onBack, if (search) ({ searching = !searching; if (!searching) query = "" }) else null, searching)
                val body: @Composable () -> Unit = {
                    Column(Modifier.fillMaxSize().padding(horizontal = t.em * 1.2f)) {
                        Spacer(Modifier.height(t.em * 0.9f))
                        LookText(t, sentenceCase(tr(title)), 1.55f, color = pageInk(c), bold = true)
                        Spacer(Modifier.height(t.em * 0.5f))
                        if (searching) {
                            SearchBox(t, query) { query = it }
                            Spacer(Modifier.height(t.em * 0.6f))
                        }
                        if (two && phone) {
                            // A phone: the groups as a row of pills above the card.
                            LazyRow(horizontalArrangement = Arrangement.spacedBy(t.em * 0.3f)) {
                                itemsIndexed(groups) { i, g -> GroupPill(t, label(rows[g]), i == group, Modifier) { group = i } }
                            }
                            Spacer(Modifier.height(t.em * 0.6f))
                        }
                        Row(Modifier.weight(1f).fillMaxWidth()) {
                            if (two && !phone) {
                                val gw = (screenW * 0.3f).coerceIn(t.em * 11f, t.em * 17f)
                                LazyColumn(Modifier.width(gw).fillMaxHeight(), verticalArrangement = Arrangement.spacedBy(t.em * 0.25f)) {
                                    itemsIndexed(groups) { i, g -> GroupPill(t, label(rows[g]), i == group, Modifier.fillMaxWidth()) { group = i } }
                                }
                                Spacer(Modifier.width(t.em * 0.9f))
                            }
                            val oneWide = !two && !phone && screenW > t.em * 48f
                            Box(Modifier.weight(1f).fillMaxHeight(), contentAlignment = Alignment.TopCenter) {
                                LookCard(
                                    t, Modifier.fillMaxHeight().then(if (oneWide) Modifier.widthIn(max = t.em * 46f) else Modifier.fillMaxWidth())
                                        .padding(bottom = t.em * 0.2f),
                                    fill = c.panel ?: c.card, shadow = c.panel == null,
                                ) {
                                    RowsCard(t, if (two) label(rows[groups[group]]) else null, shown, query, columnTitles)
                                }
                            }
                        }
                        Foot(t, footer, two)
                    }
                }
                if (c.panel != null) { // HANDHELD: the shell round an LCD panel
                    LookCard(t, Modifier.fillMaxSize().padding(t.em * 0.6f), fill = c.panel, radius = t.em * 0.4f, shadow = false) { body() }
                } else body()
            }
        }
    }
}

private fun label(r: SettingRow) = sentenceCase(tr(r.label))

/** [SettingRow.columns]' width and the gap between them, in em (the desktop's settings_view.c gives about the same). */
private const val COLUMN_W = 8.5f
private const val COLUMN_GAP = 0.6f

@Composable
private fun SettingsBar(t: LookTheme, logo: ImageBitmap?, tab: Boolean, onBack: () -> Unit, onSearch: (() -> Unit)?, searching: Boolean) {
    val c = t.c
    Column {
        Row(
            Modifier.fillMaxWidth().height(t.em * 2.7f).background(c.bar).padding(horizontal = t.em * 1.2f),
            verticalAlignment = Alignment.CenterVertically,
        ) {
            logo?.let {
                Image(it, null, Modifier.size(t.em * 1.9f), alpha = if (c.dimArt) 0.82f else 1f)
                Spacer(Modifier.width(t.em * 0.45f))
            }
            LookText(t, "Ropeaway", 1.2f, color = c.onBar, bold = true)
            Spacer(Modifier.weight(1f))
            if (onSearch != null) {
                BarPill(t, "Search", searching, onSearch)
                Spacer(Modifier.width(t.em * 0.3f))
            }
            if (tab) {
                BarPill(t, "Games", false, onBack)
                Spacer(Modifier.width(t.em * 0.3f))
                BarPill(t, "Settings", true) {}
            } else BarPill(t, "Back", false, onBack)
        }
        if (c.barEdge) Box(Modifier.fillMaxWidth().height(maxOf(1f, t.em.value * c.edgeW).dp).background(c.edge))
    }
}

@Composable
private fun BarPill(t: LookTheme, text: String, on: Boolean, onClick: () -> Unit) {
    val c = t.c
    val h = t.em * 1.75f
    val src = remember { MutableInteractionSource() }
    val focused by src.collectIsFocusedAsState()
    val shape = RoundedCornerShape(if (c.look == RopeLook.HANDHELD) t.em * 0.3f else h / 2)
    val fill = if (on) (if (c.look == RopeLook.NIGHT) c.accent else c.sel) else Color.Transparent
    val ink = if (on) (if (c.look == RopeLook.NIGHT) c.onAccent else c.onSel) else c.onBar
    Box(
        Modifier.height(h)
            .then(if (focused) Modifier.border(t.em * 0.2f, c.accent, shape) else Modifier)
            .clip(shape).background(fill)
            .then(if (on && c.look == RopeLook.STICKER) Modifier.border(maxOf(1f, t.em.value * c.edgeW).dp, c.edge, shape) else Modifier)
            .clickable(interactionSource = src, indication = null, onClick = onClick)
            .padding(horizontal = t.em * 0.9f),
        contentAlignment = Alignment.Center,
    ) { LookText(t, text, 0.85f, color = ink, bold = true, alpha = if (on) 1f else 0.85f) }
}

@Composable
private fun GroupPill(t: LookTheme, text: String, on: Boolean, modifier: Modifier, onClick: () -> Unit) {
    val c = t.c
    val h = t.em * 2.05f
    val src = remember { MutableInteractionSource() }
    val focused by src.collectIsFocusedAsState()
    val shape = RoundedCornerShape(if (c.look == RopeLook.HANDHELD) t.em * 0.3f else h / 2)
    val fill = when {
        on -> if (c.look == RopeLook.NIGHT) c.accent else c.sel
        else -> Color.Transparent
    }
    val ink = if (on) (if (c.look == RopeLook.NIGHT) c.onAccent else c.onSel) else pageInk(c)
    Box(
        modifier.height(h)
            .then(if (focused) Modifier.border(t.em * 0.2f, c.accent, shape) else Modifier)
            .clip(shape).background(fill)
            .then(if (on && c.look == RopeLook.STICKER) Modifier.border(maxOf(1f, t.em.value * c.edgeW).dp, c.edge, shape) else Modifier)
            .clickable(interactionSource = src, indication = null, onClick = onClick)
            .padding(horizontal = t.em * 0.9f),
        contentAlignment = Alignment.CenterStart,
    ) { LookText(t, text, 0.92f, color = ink, bold = true, alpha = if (on) 1f else 0.8f) }
}

@Composable
private fun SearchBox(t: LookTheme, query: String, onChange: (String) -> Unit) {
    val c = t.c
    val shape = RoundedCornerShape(if (c.look == RopeLook.HANDHELD) t.em * 0.3f else t.em)
    val focus = remember { androidx.compose.ui.focus.FocusRequester() }
    LaunchedEffect(Unit) { runCatching { focus.requestFocus() } }
    Box(
        Modifier.fillMaxWidth().height(t.em * 2.1f).clip(shape).background(c.card)
            .border(maxOf(1f, t.em.value * c.edgeW).dp, c.edge, shape).padding(horizontal = t.em * 0.9f),
        contentAlignment = Alignment.CenterStart,
    ) {
        if (query.isEmpty()) LookText(t, sentenceCase(tr("SEARCH SETTINGS (e.g. KEY BINDINGS)")), 0.9f, color = c.muted)
        BasicTextField(
            query, onChange, singleLine = true,
            textStyle = TextStyle(color = c.ink, fontFamily = t.font, fontSize = with(androidx.compose.ui.platform.LocalDensity.current) { (t.em * 0.9f * c.look.fontScale).toSp() }),
            cursorBrush = SolidColor(c.accent),
            modifier = Modifier.fillMaxWidth().focusRequester(focus),
        )
    }
}

@Composable
private fun RowsCard(t: LookTheme, heading: String?, rows: List<SettingRow>, query: String, columnTitles: List<String>? = null) {
    val c = t.c
    val state = rememberLazyListState()
    LaunchedEffect(heading, query) { state.scrollToItem(0) }
    LazyColumn(
        Modifier.fillMaxSize(),
        state = state,
        contentPadding = PaddingValues(t.em * 0.7f),
    ) {
        val cols = columnTitles?.takeIf { titles -> rows.any { it.columns?.size == titles.size } }
        if (heading != null || cols != null) item(key = "heading") {
            // The group's title, and beside it the columns' titles over their columns (as the desktop's HOTKEYS).
            Row(Modifier.fillMaxWidth().padding(start = t.em * 0.8f, end = t.em * 0.8f, bottom = t.em * 0.3f), verticalAlignment = Alignment.Bottom) {
                LookText(t, heading ?: "", 1.2f, Modifier.weight(1f), bold = true)
                cols?.forEachIndexed { i, title ->
                    if (i > 0) Spacer(Modifier.width(t.em * COLUMN_GAP))
                    LookText(t, title, 0.78f, Modifier.width(t.em * COLUMN_W).padding(bottom = t.em * 0.12f), bold = true, alpha = 0.67f)
                }
            }
        }
        if (rows.isEmpty()) item(key = "none") {
            LookText(t, tr("NOTHING MATCHES \"{0}\"", query.trim()), 0.9f, Modifier.padding(t.em * 0.8f), color = c.muted, maxLines = 2)
        }
        itemsIndexed(rows) { _, r ->
            if (r.header) {
                LookText(
                    t, label(r), 0.8f, Modifier.padding(start = t.em * 0.8f, top = t.em * 0.9f, bottom = t.em * 0.2f),
                    bold = true, alpha = 0.67f,
                )
            } else LookRow(t, r)
        }
    }
}

/** One setting's row: label (NEW), its line under it, value, a chevron for a page. [selected] keeps the pick's fill on. */
@Composable
internal fun LookRow(t: LookTheme, r: SettingRow, modifier: Modifier = Modifier, selected: Boolean = false, rawValue: Boolean = false) {
    val c = t.c
    val src = remember { MutableInteractionSource() }
    val focused by src.collectIsFocusedAsState()
    val rad = if (c.look == RopeLook.HANDHELD) t.em * 0.25f else t.em * 0.55f
    val shape = RoundedCornerShape(rad)
    val fill = if (c.look == RopeLook.NIGHT) lerp(c.card, c.accent, 0.28f) else c.sel
    val lit = focused || selected
    val onFill = lit && c.look != RopeLook.NIGHT
    val ink = if (onFill) c.onSel else c.ink
    val sub = if (onFill) c.onSel else if (c.look == RopeLook.STICKER) c.ink.copy(alpha = 0.72f) else c.muted
    val h = if (r.subtitle != null) t.em * 2.9f else t.em * 2.35f
    Box(Modifier.fillMaxWidth().padding(vertical = t.em * 0.12f)) {
        Row(
            modifier.fillMaxWidth().heightIn(min = h - t.em * 0.24f)
                .then(if (focused) Modifier.border(t.em * 0.18f, c.accent, RoundedCornerShape(rad + t.em * 0.18f)).padding(t.em * 0.22f) else Modifier)
                .clip(shape).background(if (lit) fill else Color.Transparent)
                .clickable(interactionSource = src, indication = null, enabled = r.enabled || r.opensPage, onClick = r.onClick)
                .padding(horizontal = t.em * 0.8f, vertical = t.em * 0.2f),
            verticalAlignment = Alignment.CenterVertically,
        ) {
            Column(Modifier.weight(1f)) {
                Row(verticalAlignment = Alignment.CenterVertically) {
                    r.labelIcon?.let { Box(Modifier.size(t.em * 1.1f)) { it() }; Spacer(Modifier.width(t.em * 0.35f)) }
                    LookText(t, label(r), 0.95f, Modifier.weight(1f, fill = false), color = ink, bold = true, alpha = if (r.enabled) 1f else 0.6f)
                    if (r.labelBadge != null) {
                        Spacer(Modifier.width(t.em * 0.45f))
                        NewTag(t)
                    }
                }
                r.subtitle?.let { LookText(t, tr(it), 0.72f, color = sub, alpha = 0.85f) }
            }
            if (r.columns != null) r.columns.forEachIndexed { i, v ->
                Spacer(Modifier.width(t.em * if (i == 0) 0.8f else COLUMN_GAP))
                val none = v == sentenceCase(tr("NONE"))
                LookText(
                    t, v, 0.88f, Modifier.width(t.em * COLUMN_W), color = if (r.enabled && !none) ink else sub,
                    alpha = if (!r.enabled) 0.6f else if (none) 0.55f else 0.88f,
                )
            } else r.value?.let { v ->
                Spacer(Modifier.width(t.em * 0.8f))
                LookText(t, if (rawValue) v else sentenceCase(tr(v)), 0.88f, Modifier.widthIn(max = t.em * 14f), color = if (r.enabled) ink else sub, alpha = if (r.enabled) 0.88f else 0.6f)
            }
            r.badge?.let {
                Spacer(Modifier.width(t.em * 0.4f))
                LookText(t, sentenceCase(tr(it)), 0.7f, color = c.accent, bold = true)
            }
            if (r.opensPage) {
                Spacer(Modifier.width(t.em * 0.5f))
                LookText(t, ">", 0.95f, color = sub, bold = true, alpha = 0.8f)
            }
        }
    }
}

@Composable
private fun NewTag(t: LookTheme) {
    val c = t.c
    val shape = RoundedCornerShape(t.em * 0.6f)
    Box(
        Modifier.height(t.em * 1.2f).clip(shape).background(c.accent)
            .then(if (c.look == RopeLook.STICKER) Modifier.border(maxOf(1f, t.em.value * c.edgeW).dp, c.edge, shape) else Modifier)
            .padding(horizontal = t.em * 0.45f),
        contentAlignment = Alignment.Center,
    ) { LookText(t, "New", 0.65f, color = c.onAccent, bold = true) }
}

@Composable
private fun Foot(t: LookTheme, hint: String?, two: Boolean) {
    val c = t.c
    Row(Modifier.fillMaxWidth().height(t.em * 1.9f), verticalAlignment = Alignment.CenterVertically) {
        val ink = pageInk(c)
        LookText(t, hint?.let { sentenceCase(tr(it)) } ?: "", 0.75f, Modifier.weight(1f), color = ink, alpha = 0.67f)
        LookText(t, if (two) "A Choose · B Back · L / R Group" else "A Choose · B Back", 0.75f, color = ink, alpha = 0.67f)
    }
}

/** A pick-list in the look (the pixel OPTION list's place): a card of the options over a dimmed page. */
@Composable
fun LookPicker(
    look: RopeLook,
    dark: Boolean,
    title: String,
    options: List<String>,
    current: String,
    onPick: (String) -> Unit,
    onDismiss: () -> Unit,
    badge: (String) -> String? = { null },
) {
    BoxWithConstraints(Modifier.fillMaxSize()) {
        val phone = maxWidth < 600.dp
        val screenH = maxHeight
        val t = if (phone) rememberLookTheme(look, dark, maxWidth * 2.1f, maxWidth * 2.1f) else rememberLookTheme(look, dark, maxWidth, maxHeight)
        val c = t.c
        Box(
            Modifier.fillMaxSize().background(Color.Black.copy(alpha = 0.45f))
                .clickable(interactionSource = remember { MutableInteractionSource() }, indication = null, onClick = onDismiss),
            contentAlignment = Alignment.Center,
        ) {
            LookCard(t, Modifier.widthIn(max = t.em * 26f).fillMaxWidth(if (phone) 0.92f else 0.6f).heightIn(max = screenH * 0.85f), fill = c.panel ?: c.card) {
                Column(Modifier.padding(t.em * 0.7f)) {
                    LookText(t, sentenceCase(tr(title)), 1.2f, Modifier.padding(start = t.em * 0.8f, bottom = t.em * 0.4f), bold = true)
                    val start = options.indexOf(current).coerceAtLeast(0)
                    val state = rememberLazyListState(start)
                    val first = remember { androidx.compose.ui.focus.FocusRequester() }
                    LaunchedEffect(Unit) { runCatching { first.requestFocus() } }
                    LazyColumn(state = state, modifier = Modifier.weight(1f, fill = false)) {
                        itemsIndexed(options) { i, o ->
                            val on = o == current
                            LookRow(
                                t,
                                SettingRow(o, if (on) "✓" else null, badge = badge(o)) { onPick(o) },
                                if (i == start) Modifier.focusRequester(first) else Modifier,
                            )
                        }
                    }
                    Spacer(Modifier.height(t.em * 0.4f))
                    LookButton(t, "Cancel", primary = false, Modifier.padding(start = t.em * 0.6f), onClick = onDismiss)
                }
            }
        }
    }
}

private fun lerp(a: Color, b: Color, f: Float) = Color(
    a.red + (b.red - a.red) * f, a.green + (b.green - a.green) * f, a.blue + (b.blue - a.blue) * f, 1f,
)

/**
 * HOTKEYS' wait for a binding in the look (the desktop's card, linux/main.c hk_capture): what to do, the keys pressed
 * so far ([live], empty = none yet), CLEAR and CANCEL. Every key is the binding's (KeyCapture takes them), so these are
 * tapped; nothing pressed for 6 seconds cancels, as on the desktop.
 */
@Composable
fun LookKeyCapture(
    look: RopeLook,
    dark: Boolean,
    title: String,
    live: String,
    onClear: (() -> Unit)?,
    onCancel: () -> Unit,
    /** What the row asked for: the controller's buttons (true), the keyboard's keys (false). */
    pad: Boolean = true,
) {
    LaunchedEffect(live) { if (live.isEmpty()) { kotlinx.coroutines.delay(6000); onCancel() } }
    BoxWithConstraints(Modifier.fillMaxSize()) {
        val phone = maxWidth < 600.dp
        val t = if (phone) rememberLookTheme(look, dark, maxWidth * 2.1f, maxWidth * 2.1f) else rememberLookTheme(look, dark, maxWidth, maxHeight)
        val c = t.c
        Box(
            Modifier.fillMaxSize().background(Color.Black.copy(alpha = 0.45f))
                .clickable(interactionSource = remember { MutableInteractionSource() }, indication = null, onClick = {}),
            contentAlignment = Alignment.Center,
        ) {
            LookCard(t, Modifier.widthIn(max = t.em * 26f).fillMaxWidth(if (phone) 0.92f else 0.6f), fill = c.panel ?: c.card) {
                Column(Modifier.padding(t.em * 1.1f)) {
                    LookText(t, sentenceCase(tr(title)), 1.2f, bold = true)
                    Spacer(Modifier.height(t.em * 0.5f))
                    LookText(t, tr(if (pad) "Press the controller buttons" else "Press the keys"), 0.85f, alpha = 0.67f)
                    LookText(t, tr("Hold several together for a combo, then let go"), 0.85f, alpha = 0.67f, maxLines = 2)
                    Spacer(Modifier.height(t.em * 0.7f))
                    LookText(t, live.ifEmpty { tr("Waiting...") }, 1.3f, bold = live.isNotEmpty(), alpha = if (live.isEmpty()) 0.5f else 1f)
                    Spacer(Modifier.height(t.em * 0.7f))
                    LookText(t, tr("Nothing in 6 seconds: nothing changes"), 0.75f, alpha = 0.67f)
                    Spacer(Modifier.height(t.em * 0.8f))
                    Row(horizontalArrangement = Arrangement.spacedBy(t.em * 0.6f)) {
                        if (onClear != null) LookButton(t, sentenceCase(tr("CLEAR")), primary = false, onClick = onClear)
                        LookButton(t, sentenceCase(tr("CANCEL")), primary = true, onClick = onCancel)
                    }
                }
            }
        }
    }
}
