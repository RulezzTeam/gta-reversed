# Global `g_pMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06360` |
| **Type** | `RwMatrix *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** fxEmitter.cpp:81

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_pMatrix
// Address:  0xb06360
// Type:     RwMatrix *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fxEmitter.cpp:81


RwMatrix * g_pMatrix;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac70` | — | — | DATA | No |
| `0x5384b4` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538a40` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538c60` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x5389e0` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x5376e8` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x5380d0` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x53832c` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x538070` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x536c68` | RenderBegin | — | WRITE | No |
| `0x536de0` | RenderAddTri | — | READ | No |
| `0x536e54` | RenderEnd | — | READ | No |
