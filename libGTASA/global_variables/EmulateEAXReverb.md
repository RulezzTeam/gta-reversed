# Global `EmulateEAXReverb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b45fc` |
| **Type** | `ALboolean` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** alcReverb.c:173

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: EmulateEAXReverb
// Address:  0x9b45fc
// Type:     ALboolean
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alcReverb.c:173


uchar EmulateEAXReverb;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c128` | — | — | DATA | No |
| `0x3fe170` | alc_initconfig | — | WRITE | No |
| `0x404400` | ReverbUpdate | — | READ | No |
