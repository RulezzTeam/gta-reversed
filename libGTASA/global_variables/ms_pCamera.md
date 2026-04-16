# Global `ms_pCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28618` |
| **Type** | `RwCamera *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:194

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pCamera
// Address:  0xe28618
// Type:     RwCamera *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.h:194


RwCamera * ms_pCamera;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d008` | — | — | DATA | No |
| `0x7fb910` | CVisibilityPlugins::VehicleVisibilityCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fb5c8` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | WRITE | No |
| `0x7fb73c` | CVisibilityPlugins::IsAtomicVisible | CVisibilityPlugins | READ | No |
| `0x7fb8a0` | CVisibilityPlugins::VehicleVisibilityCB | CVisibilityPlugins | READ | No |
| `0x7fb7d4` | CVisibilityPlugins::FrustumSphereCB | CVisibilityPlugins | READ | No |
