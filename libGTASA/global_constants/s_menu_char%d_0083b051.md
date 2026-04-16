# Global `s_menu_char%d_0083b051`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b051` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 65 6e 75 5f 63 68 61 72 25 64 00`

**Decoded Value:** `menu_char%d`

### C-like Declaration

```c
// Global Variable: s_menu_char%d_0083b051
// Address:  0x83b051
// Type:     string
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 65 6e 75 5f 63 68 61 72 25 64 00
// Decoded value:   menu_char%d

const char* s_menu_char%d_0083b051 = "menu_char%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45b1c4` | CharSelectScreen::CharSelectScreen | CharSelectScreen | PARAM | No |
| `0x45b214` | CharSelectScreen::CharSelectScreen | CharSelectScreen | PARAM | No |
| `0x45b5d0` | CharSelectScreen::Update | CharSelectScreen | PARAM | No |
