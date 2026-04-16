# Global `s_HUD_OVR_008391dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391dc` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 55 44 5f 4f 56 52 00`

**Decoded Value:** `HUD_OVR`

### C-like Declaration

```c
// Global Variable: s_HUD_OVR_008391dc
// Address:  0x8391dc
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 55 44 5f 4f 56 52 00
// Decoded value:   HUD_OVR

const char* s_HUD_OVR_008391dc = "HUD_OVR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x441b60` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
