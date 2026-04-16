# Global `s_menu_mainsettings_0083af58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83af58` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 65 6e 75 5f 6d 61 69 6e 73 65 74 74 69 6e 67 73 00`

**Decoded Value:** `menu_mainsettings`

### C-like Declaration

```c
// Global Variable: s_menu_mainsettings_0083af58
// Address:  0x83af58
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 65 6e 75 5f 6d 61 69 6e 73 65 74 74 69 6e 67 73 00
// Decoded value:   menu_mainsettings

const char* s_menu_mainsettings_0083af58 = "menu_mainsettings";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a854` | SettingsScreen::SettingsScreen | SettingsScreen | PARAM | No |
| `0x458194` | MainMenuScreen::AddAllItems | MainMenuScreen | PARAM | No |
| `0x458578` | MainMenuScreen::AddAllItems | MainMenuScreen | PARAM | No |
