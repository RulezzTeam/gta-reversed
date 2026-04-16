# Global `ms_pCameraPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28620` |
| **Type** | `RwV3d *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:195

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pCameraPosn
// Address:  0xe28620
// Type:     RwV3d *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.h:195


RwV3d * ms_pCameraPosn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aad0` | — | — | DATA | No |
| `0x7fb3f8` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | READ | No |
| `0x7fb538` | CVisibilityPlugins::RenderWeaponCB | CVisibilityPlugins | READ | No |
| `0x7fb648` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | WRITE | No |
| `0x7fb81c` | CVisibilityPlugins::VehicleVisibilityCB | CVisibilityPlugins | READ | No |
| `0x7fa90c` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa2b8` | CVisibilityPlugins::GetDotProductWithCameraVector | CVisibilityPlugins | READ | No |
| `0x7fa7cc` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | READ | No |
| `0x7f9de8` | CVisibilityPlugins::SetupVehicleVariables | CVisibilityPlugins | READ | No |
| `0x7f9e6c` | CVisibilityPlugins::GetDistanceSquaredFromCamera | CVisibilityPlugins | READ | No |
| `0x7f9ef4` | CVisibilityPlugins::RenderObjNormalAtomic | CVisibilityPlugins | READ | No |
| `0x7fc4a0` | CVisibilityPlugins::GetDistanceSquaredFromCamera | CVisibilityPlugins | READ | No |
