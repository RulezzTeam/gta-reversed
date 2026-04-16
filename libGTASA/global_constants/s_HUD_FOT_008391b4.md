# Global `s_HUD_FOT_008391b4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391b4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 55 44 5f 46 4f 54 00`

**Decoded Value:** `HUD_FOT`

### C-like Declaration

```c
// Global Variable: s_HUD_FOT_008391b4
// Address:  0x8391b4
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 55 44 5f 46 4f 54 00
// Decoded value:   HUD_FOT

const char* s_HUD_FOT_008391b4 = "HUD_FOT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x441300` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x441458` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x441af4` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x4608ac` | KeyboardControlsScreen::Render | KeyboardControlsScreen | PARAM | No |
| `0x460988` | KeyboardControlsScreen::Render | KeyboardControlsScreen | PARAM | No |
