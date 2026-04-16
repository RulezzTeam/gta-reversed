# Global `g_rwFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06370` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** fxEmitter.cpp:83

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_rwFlags
// Address:  0xb06370
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fxEmitter.cpp:83


dword g_rwFlags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e558` | — | — | DATA | No |
| `0x5384b8` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538a50` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | No |
| `0x538c6c` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x5389ec` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | READ | No |
| `0x5376ec` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x5380e0` | FxEmitterBP_c::Render | FxEmitterBP_c | WRITE | No |
| `0x538338` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x53807c` | FxEmitterBP_c::Render | FxEmitterBP_c | READ | No |
| `0x536c80` | RenderBegin | — | WRITE | No |
| `0x536de4` | RenderAddTri | — | READ | No |
| `0x536e58` | RenderEnd | — | READ | No |
