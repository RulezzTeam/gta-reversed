# Global `s_HUD_CAN_008391d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391d4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 55 44 5f 43 41 4e 00`

**Decoded Value:** `HUD_CAN`

### C-like Declaration

```c
// Global Variable: s_HUD_CAN_008391d4
// Address:  0x8391d4
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 55 44 5f 43 41 4e 00
// Decoded value:   HUD_CAN

const char* s_HUD_CAN_008391d4 = "HUD_CAN";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4415c4` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x44167c` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
