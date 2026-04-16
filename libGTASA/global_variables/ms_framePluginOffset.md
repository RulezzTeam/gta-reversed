# Global `ms_framePluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f628` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:191

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ms_framePluginOffset
// Address:  0x98f628
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  VisibilityPlugins.h:191

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword ms_framePluginOffset = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bdb8` | — | — | DATA | No |
| `0x7fb8d8` | CVisibilityPlugins::VehicleVisibilityCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fb950` | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | READ | No |
| `0x7fb514` | CVisibilityPlugins::RenderWeaponCB | CVisibilityPlugins | READ | No |
| `0x7fb598` | CVisibilityPlugins::GetClumpModelInfo | CVisibilityPlugins | READ | No |
| `0x7fb778` | CVisibilityPlugins::GetFrameHierarchyId | CVisibilityPlugins | READ | No |
| `0x7fb764` | CVisibilityPlugins::SetFrameHierarchyId | CVisibilityPlugins | READ | No |
| `0x7fb868` | CVisibilityPlugins::VehicleVisibilityCB | CVisibilityPlugins | READ | No |
| `0x7fb79c` | CVisibilityPlugins::FrustumSphereCB | CVisibilityPlugins | READ | No |
| `0x7f94fc` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | WRITE | No |
| `0x7f9408` | CVisibilityPlugins::FrameConstructor | CVisibilityPlugins | READ | No |
| `0x7f941c` | CVisibilityPlugins::FrameCopyConstructor | CVisibilityPlugins | READ | No |
