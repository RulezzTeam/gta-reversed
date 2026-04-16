# Global `s_FrameRate:_%.1f_00850384`

| Property | Value |
| -------- | ----- |
| **Address** | `0x850384` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 72 61 6d 65 52 61 74 65 3a 20 25 2e 31 66 00`

**Decoded Value:** `FrameRate: %.1f`

### C-like Declaration

```c
// Global Variable: s_FrameRate:_%.1f_00850384
// Address:  0x850384
// Type:     string
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 72 61 6d 65 52 61 74 65 3a 20 25 2e 31 66 00
// Decoded value:   FrameRate: %.1f

const char* s_FrameRate:_%.1f_00850384 = "FrameRate: %.1f";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d8d1c` | TemporaryFPSVisualization | — | PARAM | No |
