# Global `g_pVertex3d`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06368` |
| **Type** | `RwIm3DVertex *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** fxEmitter.cpp:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_pVertex3d
// Address:  0xb06368
// Type:     RwIm3DVertex *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fxEmitter.cpp:82


RwIm3DVertex * g_pVertex3d;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f70` | — | — | DATA | No |
| `0x5384c4` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538a68` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538ca4` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538a1c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x5376f8` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x5380f8` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x538370` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x5380ac` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x536cac` | RenderBegin | — | WRITE | No |
| `0x536cfc` | RenderAddTri | — | READ | No |
| `0x536d14` | RenderAddTri | — | READ | No |
| `0x536d6c` | RenderAddTri | — | WRITE | No |
| `0x536e0c` | RenderAddTri | — | WRITE | No |
| `0x536e90` | RenderEnd | — | WRITE | No |
