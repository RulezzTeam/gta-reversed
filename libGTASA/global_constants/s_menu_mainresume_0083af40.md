# Global `s_menu_mainresume_0083af40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83af40` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 65 6e 75 5f 6d 61 69 6e 72 65 73 75 6d 65 00`

**Decoded Value:** `menu_mainresume`

### C-like Declaration

```c
// Global Variable: s_menu_mainresume_0083af40
// Address:  0x83af40
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 65 6e 75 5f 6d 61 69 6e 72 65 73 75 6d 65 00
// Decoded value:   menu_mainresume

const char* s_menu_mainresume_0083af40 = "menu_mainresume";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a4f8` | MainMenuScreen::OnStartGame | MainMenuScreen | PARAM | No |
| `0x458038` | MainMenuScreen::AddAllItems | MainMenuScreen | PARAM | No |
| `0x4580d8` | MainMenuScreen::AddAllItems | MainMenuScreen | PARAM | No |
