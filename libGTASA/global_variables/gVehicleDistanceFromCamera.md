# Global `gVehicleDistanceFromCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe289f8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.cpp:152

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gVehicleDistanceFromCamera
// Address:  0xe289f8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.cpp:152


float gVehicleDistanceFromCamera;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d060` | — | — | DATA | No |
| `0x7fb09c` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb144` | CVisibilityPlugins::RenderVehicleHiDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb1c4` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb224` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fa8cc` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa944` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | READ | No |
| `0x7faa24` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7faa74` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7faae8` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fab48` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fabcc` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fada0` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fadf0` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fad54` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faea8` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faf2c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fa208` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa3d4` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa424` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa498` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa4f8` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa57c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa78c` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa7f0` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | READ | No |
| `0x7f9e10` | CVisibilityPlugins::SetupVehicleVariables | CVisibilityPlugins | WRITE | No |
| `0x79547c` | CHeli::Render | CHeli | READ | No |
| `0x795494` | CHeli::Render | CHeli | WRITE | No |
