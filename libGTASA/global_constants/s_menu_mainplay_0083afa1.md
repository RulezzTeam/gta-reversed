# Global `s_menu_mainplay_0083afa1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83afa1` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 65 6e 75 5f 6d 61 69 6e 70 6c 61 79 00`

**Decoded Value:** `menu_mainplay`

### C-like Declaration

```c
// Global Variable: s_menu_mainplay_0083afa1
// Address:  0x83afa1
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 65 6e 75 5f 6d 61 69 6e 70 6c 61 79 00
// Decoded value:   menu_mainplay

const char* s_menu_mainplay_0083afa1 = "menu_mainplay";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a3c8` | MainMenuScreen::OnStartGame | MainMenuScreen | PARAM | No |
| `0x4583d8` | MainMenuScreen::AddAllItems | MainMenuScreen | PARAM | No |
| `0x4584c4` | MainMenuScreen::AddAllItems | MainMenuScreen | PARAM | No |
