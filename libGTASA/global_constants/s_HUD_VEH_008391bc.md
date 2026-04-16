# Global `s_HUD_VEH_008391bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391bc` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 55 44 5f 56 45 48 00`

**Decoded Value:** `HUD_VEH`

### C-like Declaration

```c
// Global Variable: s_HUD_VEH_008391bc
// Address:  0x8391bc
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 55 44 5f 56 45 48 00
// Decoded value:   HUD_VEH

const char* s_HUD_VEH_008391bc = "HUD_VEH";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x441350` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x4414a0` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x4608e8` | KeyboardControlsScreen::Render | KeyboardControlsScreen | PARAM | No |
| `0x4609d0` | KeyboardControlsScreen::Render | KeyboardControlsScreen | PARAM | No |
