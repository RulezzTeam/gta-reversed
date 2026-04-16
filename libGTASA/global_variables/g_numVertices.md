# Global `g_numVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06378` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** fxEmitter.cpp:85

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_numVertices
// Address:  0xb06378
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fxEmitter.cpp:85


int g_numVertices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e568` | — | — | DATA | No |
| `0x5384c0` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538a5c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538c98` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538a10` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x5376f4` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x5380ec` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x538364` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x5380a0` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x536ca8` | RenderBegin | — | WRITE | No |
| `0x536d44` | RenderAddTri | — | READ | No |
| `0x536d78` | RenderAddTri | — | WRITE | No |
| `0x536e08` | RenderAddTri | — | WRITE | No |
| `0x536e8c` | RenderEnd | — | WRITE | No |
