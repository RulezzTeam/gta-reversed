# Global `g_pRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06358` |
| **Type** | `RwRaster *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** fxEmitter.cpp:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_pRaster
// Address:  0xb06358
// Type:     RwRaster *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fxEmitter.cpp:80


RwRaster * g_pRaster;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950dd8` | — | — | DATA | No |
| `0x5384b0` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538a34` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x5376e4` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x5380c4` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x536c90` | RenderBegin | — | WRITE | No |
| `0x536d74` | RenderAddTri | — | READ | No |
