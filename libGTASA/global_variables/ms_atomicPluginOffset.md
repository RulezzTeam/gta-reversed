# Global `ms_atomicPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f624` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:190

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ms_atomicPluginOffset
// Address:  0x98f624
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  VisibilityPlugins.h:190

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword ms_atomicPluginOffset = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 37 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f80` | — | — | DATA | No |
| `0x7fb0b8` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb164` | CVisibilityPlugins::RenderVehicleHiDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb1e0` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb20c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | READ | No |
| `0x7faa48` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7faa84` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fab68` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7faba0` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fadc4` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fae00` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fae44` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faec8` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faf00` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fa224` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa3f8` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa434` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa518` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa550` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7f9c74` | CVisibilityPlugins::GetModelInfoIndex | CVisibilityPlugins | READ | No |
| `0x7f9c60` | CVisibilityPlugins::SetModelInfoIndex | CVisibilityPlugins | READ | No |
| `0x7f9d00` | setClumpForAllAtomicsFlagCB | — | READ | No |
| `0x7f9cd0` | CVisibilityPlugins::SetAtomicFlag | CVisibilityPlugins | READ | No |
| `0x7f9cb8` | CVisibilityPlugins::SetAtomicId | CVisibilityPlugins | READ | No |
| `0x7f9c88` | CVisibilityPlugins::GetModelInfo | CVisibilityPlugins | READ | No |
| `0x7f9d70` | CVisibilityPlugins::GetAtomicId | CVisibilityPlugins | READ | No |
| `0x7f9d50` | clearClumpForAllAtomicsFlagCB | — | READ | No |
| `0x7f9d20` | CVisibilityPlugins::ClearAtomicFlag | CVisibilityPlugins | READ | No |
| `0x7f9d88` | CVisibilityPlugins::SetUserValue | CVisibilityPlugins | READ | No |
| `0x7f9da0` | CVisibilityPlugins::GetUserValue | CVisibilityPlugins | READ | No |
| `0x7f93d8` | CVisibilityPlugins::AtomicCopyConstructor | CVisibilityPlugins | READ | No |
| `0x7f93e4` | CVisibilityPlugins::AtomicCopyConstructor | CVisibilityPlugins | READ | No |
| `0x7f93b8` | CVisibilityPlugins::AtomicConstructor | CVisibilityPlugins | READ | No |
| `0x7f93c0` | CVisibilityPlugins::AtomicConstructor | CVisibilityPlugins | READ | No |
| `0x7f94cc` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | WRITE | No |
| `0x7f9518` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | READ | No |
