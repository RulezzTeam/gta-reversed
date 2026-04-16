# Global `g_numTris`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06374` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** fxEmitter.cpp:84

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_numTris
// Address:  0xb06374
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fxEmitter.cpp:84


int g_numTris;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e368` | — | — | DATA | No |
| `0x5384bc` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x5389c8` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x538a4c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538c48` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x538c8c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538a04` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x5376f0` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x538058` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x5380dc` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x538314` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x538358` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x538094` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x536c9c` | RenderBegin | — | WRITE | No |
| `0x536dac` | RenderAddTri | — | READ | No |
| `0x536db8` | RenderAddTri | — | WRITE | No |
| `0x536e04` | RenderAddTri | — | WRITE | No |
| `0x536e34` | RenderEnd | — | READ | No |
| `0x536e78` | RenderEnd | — | WRITE | No |
