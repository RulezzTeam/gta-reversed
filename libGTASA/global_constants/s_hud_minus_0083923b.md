# Global `s_hud_minus_0083923b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83923b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 6d 69 6e 75 73 00`

**Decoded Value:** `hud_minus`

### C-like Declaration

```c
// Global Variable: s_hud_minus_0083923b
// Address:  0x83923b
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 6d 69 6e 75 73 00
// Decoded value:   hud_minus

const char* s_hud_minus_0083923b = "hud_minus";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x44083c` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x46ccb8` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
