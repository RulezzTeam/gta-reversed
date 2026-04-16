# Global `FadeGreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7f0d` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Draw.h:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FadeGreen
// Address:  0xdc7f0d
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Draw.h:34


uchar FadeGreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c928` | — | — | DATA | No |
| `0x5d7ff0` | DoFade | — | READ | No |
| `0x5bf270` | CCamera::SetFadeColour | CCamera | WRITE | No |
