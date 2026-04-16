# Global `IgnoreRenderLimit`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfd26c` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** specialfx.h:262

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IgnoreRenderLimit
// Address:  0xdfd26c
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:262


uchar IgnoreRenderLimit;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d1e8` | — | — | DATA | No |
| `0x7e7970` | C3dMarkers::ForceRender | C3dMarkers | WRITE | No |
| `0x7e58f0` | C3dMarkers::Render | C3dMarkers | READ | No |
