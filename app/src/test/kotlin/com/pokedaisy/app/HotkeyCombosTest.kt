package com.pokedaisy.app

import android.view.KeyEvent
import com.pokedaisy.app.Hotkeys.Action
import org.junit.Assert.assertEquals
import org.junit.Assert.assertTrue
import org.junit.Rule
import org.junit.Test
import org.junit.rules.TemporaryFolder

/** HOTKEYS as the desktop has them: SELECT + a button for FF FASTER / SLOWER and the zooms, R3 alone waiting for its
 *  let-go beside SELECT + R3, ADD ONE MORE keeping up to three, and the looks' groups and names. */
class HotkeyCombosTest {

    @get:Rule
    val tmp = TemporaryFolder()

    private val select = KeyEvent.KEYCODE_BUTTON_SELECT
    private val r3 = KeyEvent.KEYCODE_BUTTON_THUMBR
    private val right = KeyEvent.KEYCODE_DPAD_RIGHT

    private fun press(h: Hotkeys, vararg codes: Int): List<Action> {
        val out = ArrayList<Action>()
        for (c in codes) out += h.onKey(c, true).filter { it.pressed }.map { it.action }
        for (c in codes.reversed()) out += h.onKey(c, false).filter { it.pressed }.map { it.action }
        return out
    }

    @Test fun selectCombosFireTheirJobs() {
        val h = Hotkeys.load(tmp.newFolder())
        assertEquals(listOf(Action.FF_FASTER), press(h, select, right))
        assertEquals(listOf(Action.FF_FASTER), press(h, KeyEvent.KEYCODE_PAGE_UP))
        assertEquals(listOf(Action.ZOOM_IN), press(h, KeyEvent.KEYCODE_PERIOD))
    }

    @Test fun r3AloneWaitsForItsLetGoBesideSelectPlusR3() {
        val h = Hotkeys.load(tmp.newFolder())
        assertEquals(emptyList<Hotkeys.Event>(), h.onKey(r3, true))
        assertTrue(h.consumes(r3))
        assertEquals(listOf(Hotkeys.Event(Action.ZOOM, true), Hotkeys.Event(Action.ZOOM, false)), h.onKey(r3, false))
        // SELECT + R3: ZOOM TOGGLE only, never ZOOM too.
        assertEquals(listOf(Action.ZOOM_TOGGLE), press(h, select, r3))
    }

    @Test fun addOneMoreKeepsUpToThree() {
        val dir = tmp.newFolder()
        Hotkeys.setBindingNamed(dir, Action.MUTE, listOf("M"))
        Hotkeys.setBindingNamed(dir, Action.MUTE, listOf("BUTTON_SELECT", "BUTTON_Y"), append = true)
        Hotkeys.setBindingNamed(dir, Action.MUTE, listOf("F9"), append = true)
        Hotkeys.setBindingNamed(dir, Action.MUTE, listOf("F10"), append = true)
        assertEquals(listOf("F10", "F9", "BUTTON_SELECT+BUTTON_Y"), Hotkeys.load(dir).rawBindings[Action.MUTE])
        Hotkeys.setBindingNamed(dir, Action.MUTE, listOf("M"))
        assertEquals(listOf("M"), Hotkeys.load(dir).rawBindings[Action.MUTE])
    }

    @Test fun aColumnIsSetAndClearedOnItsOwn() {
        val dir = tmp.newFolder()
        Hotkeys.setBindingNamed(dir, Action.MUTE, listOf("BUTTON_SELECT", "BUTTON_Y"))
        Hotkeys.setBindingNamed(dir, Action.MUTE, listOf("M"), replaceKind = true)
        assertEquals(listOf("M", "BUTTON_SELECT+BUTTON_Y"), Hotkeys.load(dir).rawBindings[Action.MUTE])
        // A new key replaces the keyboard's column only.
        Hotkeys.setBindingNamed(dir, Action.MUTE, listOf("F9"), replaceKind = true)
        assertEquals(listOf("F9", "BUTTON_SELECT+BUTTON_Y"), Hotkeys.load(dir).rawBindings[Action.MUTE])
        Hotkeys.clearKind(dir, Action.MUTE, pad = true)
        assertEquals(listOf("F9"), Hotkeys.load(dir).rawBindings[Action.MUTE])
        assertTrue(Hotkeys.isPadChord("BUTTON_SELECT+DPAD_RIGHT"))
        assertTrue(!Hotkeys.isPadChord("PAGE_UP"))
    }

    @Test fun everyJobIsInOneGroup() {
        val grouped = Hotkeys.GROUPS.flatMap { it.second }
        assertEquals(Action.entries.toSet(), grouped.toSet())
        assertEquals(grouped.size, grouped.toSet().size)
    }

    @Test fun chordsReadAsTheDesktopWritesThem() {
        assertEquals("Select + Right", Hotkeys.prettyChord("BUTTON_SELECT+DPAD_RIGHT"))
        assertEquals("Select + R", Hotkeys.prettyChord("BUTTON_SELECT+BUTTON_R1"))
        assertEquals("Page Up", Hotkeys.prettyChord("PAGE_UP"))
        assertEquals("R3", Hotkeys.prettyChord("BUTTON_THUMBR"))
        assertEquals("F1", Hotkeys.prettyChord("F1"))
    }
}
