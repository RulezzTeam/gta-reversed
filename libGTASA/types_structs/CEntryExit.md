# Struct `CEntryExit`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/entryexits.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEntryExit::CEntryExit` |

Related class-like documentation: [`CEntryExit`](CEntryExit.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CTaskComplexUseEntryExit`](CTaskComplexUseEntryExit.md) |  |
| `composes` | ← | [`InteriorGroup_c`](InteriorGroup_c.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |
| `composes` | ← | [`InteriorManager_c`](InteriorManager_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetPositionRelativeToOutsideWorld` | `0x3312f0` | No | [`function doc`](../functions/CEntryExit_GetPositionRelativeToOutsideWorld_0x3312f0.md) |
| `TransitionFinished` | `0x4ca600` | No | [`function doc`](../functions/CEntryExit_TransitionFinished_0x4ca600.md) |
| `IsInArea` | `0x4caed8` | No | [`function doc`](../functions/CEntryExit_IsInArea_0x4caed8.md) |
| `TransitionStarted` | `0x4cb040` | No | [`function doc`](../functions/CEntryExit_TransitionStarted_0x4cb040.md) |
| `GetPositionRelativeToOutsideWorld` | `0x4cc180` | No | [`function doc`](../functions/CEntryExit_GetPositionRelativeToOutsideWorld_0x4cc180.md) |
| `GetEntryExitToDisplayNameOf` | `0x4cc2fc` | No | [`function doc`](../functions/CEntryExit_GetEntryExitToDisplayNameOf_0x4cc2fc.md) |
| `RequestObjectsInFrustum` | `0x4cc368` | No | [`function doc`](../functions/CEntryExit_RequestObjectsInFrustum_0x4cc368.md) |
| `RequestAmbientPeds` | `0x4cc46c` | No | [`function doc`](../functions/CEntryExit_RequestAmbientPeds_0x4cc46c.md) |
| `GenerateAmbientPeds` | `0x4cc58c` | No | [`function doc`](../functions/CEntryExit_GenerateAmbientPeds_0x4cc58c.md) |
| `FindValidTeleportPoint` | `0x4cc6e8` | No | [`function doc`](../functions/CEntryExit_FindValidTeleportPoint_0x4cc6e8.md) |
| `WarpGangWithPlayer` | `0x4cc900` | No | [`function doc`](../functions/CEntryExit_WarpGangWithPlayer_0x4cc900.md) |
| `ProcessStealableObjects` | `0x4ccc68` | No | [`function doc`](../functions/CEntryExit_ProcessStealableObjects_0x4ccc68.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`CEntryExit`](CEntryExit.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEntryExit`](CEntryExit.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CTaskComplexUseEntryExit`](CTaskComplexUseEntryExit.md) |
| `struct_field` | [`InteriorGroup_c`](InteriorGroup_c.md) |
| `struct_field` | [`InteriorManager_c`](InteriorManager_c.md) |
| `struct_field` | [`sRadarTrace`](sRadarTrace.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`AddEntryExitToStack`](../types_funcdefs/AddEntryExitToStack.md) |
| `param_type` | [`FindNearestDoor`](../types_funcdefs/FindNearestDoor.md) |
| `param_type` | [`FindValidTeleportPoint`](../types_funcdefs/FindValidTeleportPoint.md) |
| `param_type` | [`GenerateAmbientPeds`](../types_funcdefs/GenerateAmbientPeds.md) |
| `return_type` | [`GetEntryExitPtr`](../types_funcdefs/GetEntryExitPtr.md) |
| `return_type` | [`GetEntryExitToDisplayNameOf`](../types_funcdefs/GetEntryExitToDisplayNameOf.md) |
| `param_type` | [`GetEntryExitToDisplayNameOf`](../types_funcdefs/GetEntryExitToDisplayNameOf.md) |
| `param_type` | [`GetPositionRelativeToOutsideWorld`](../types_funcdefs/GetPositionRelativeToOutsideWorld.md) |
| `param_type` | [`GotoEntryExit`](../types_funcdefs/GotoEntryExit.md) |
| `param_type` | [`IsInArea`](../types_funcdefs/IsInArea.md) |
| `param_type` | [`LinkEntryExit`](../types_funcdefs/LinkEntryExit.md) |
| `param_type` | [`ProcessStealableObjects`](../types_funcdefs/ProcessStealableObjects.md) |
| `param_type` | [`RequestAmbientPeds`](../types_funcdefs/RequestAmbientPeds.md) |
| `param_type` | [`RequestObjectsInFrustum`](../types_funcdefs/RequestObjectsInFrustum.md) |
| `param_type` | [`SetBlipEntryExit`](../types_funcdefs/SetBlipEntryExit.md) |
| `param_type` | [`SetEntryExitPtr`](../types_funcdefs/SetEntryExitPtr.md) |
| `param_type` | [`TransitionFinished`](../types_funcdefs/TransitionFinished.md) |
| `param_type` | [`TransitionStarted`](../types_funcdefs/TransitionStarted.md) |
| `param_type` | [`WarpGangWithPlayer`](../types_funcdefs/WarpGangWithPlayer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | cTitle | char[8] | 8 |  |  |
| 0x8 | rect | CRect | 16 |  |  |
| 0x18 | pz | float | 4 |  |  |
| 0x1c | prot | float | 4 |  |  |
| 0x20 | spawnx | float | 4 |  |  |
| 0x24 | spawny | float | 4 |  |  |
| 0x28 | spawnz | float | 4 |  |  |
| 0x2c | spawnrot | float | 4 |  |  |
| 0x30 | flags | uint16 | 2 |  |  |
| 0x32 | areacode | uint8 | 1 |  |  |
| 0x33 | extracol | uint8 | 1 |  |  |
| 0x34 | openTime | uint8 | 1 |  |  |
| 0x35 | shutTime | uint8 | 1 |  |  |
| 0x36 | NumRandomPedsToCreate | int8 | 1 |  |  |
| 0x38 | pLink | CEntryExit * | 8 |  |  |
