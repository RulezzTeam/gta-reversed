# Global `s_menu_selector_0083ae14`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ae14` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 65 6e 75 5f 73 65 6c 65 63 74 6f 72 00`

**Decoded Value:** `menu_selector`

### C-like Declaration

```c
// Global Variable: s_menu_selector_0083ae14
// Address:  0x83ae14
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 65 6e 75 5f 73 65 6c 65 63 74 6f 72 00
// Decoded value:   menu_selector

const char* s_menu_selector_0083ae14 = "menu_selector";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4538a0` | MenuScreen::MenuScreen | MenuScreen | PARAM | No |
| `0x45b158` | CharSelectScreen::CharSelectScreen | CharSelectScreen | PARAM | No |
| `0x457e68` | FlowScreen::FlowScreen | FlowScreen | PARAM | No |
| `0x464aac` | StatsScreen::StatsScreen | StatsScreen | PARAM | No |
| `0x45c548` | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | PARAM | No |
