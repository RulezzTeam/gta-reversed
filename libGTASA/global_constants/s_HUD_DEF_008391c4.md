# Global `s_HUD_DEF_008391c4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391c4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 55 44 5f 44 45 46 00`

**Decoded Value:** `HUD_DEF`

### C-like Declaration

```c
// Global Variable: s_HUD_DEF_008391c4
// Address:  0x8391c4
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 55 44 5f 44 45 46 00
// Decoded value:   HUD_DEF

const char* s_HUD_DEF_008391c4 = "HUD_DEF";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4413a0` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x4414e8` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x460924` | KeyboardControlsScreen::Render | KeyboardControlsScreen | PARAM | No |
| `0x460a18` | KeyboardControlsScreen::Render | KeyboardControlsScreen | PARAM | No |
