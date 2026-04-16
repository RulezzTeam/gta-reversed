# Global `ms_bigVehicleLod0Dist`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2897c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:201

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bigVehicleLod0Dist
// Address:  0xe2897c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.h:201


float ms_bigVehicleLod0Dist;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a068` | — | — | DATA | No |
| `0x7fb698` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | WRITE | No |
| `0x7faa28` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fab4c` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fada4` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fad58` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faeac` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fa790` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | READ | No |
