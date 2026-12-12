package android.content.res

/** DarkMode reads the device's night flag from here: always light on the desktop (-Pdark forces it). */
class Configuration {
    val uiMode = UI_MODE_NIGHT_NO
    // A desktop has a keyboard: HOTKEYS shows its column.
    val keyboard = KEYBOARD_QWERTY

    companion object {
        const val UI_MODE_NIGHT_MASK = 0x30
        const val UI_MODE_NIGHT_NO = 0x10
        const val UI_MODE_NIGHT_YES = 0x20
        const val KEYBOARD_NOKEYS = 1
        const val KEYBOARD_QWERTY = 2
    }
}

class Resources {
    val configuration = Configuration()
}
