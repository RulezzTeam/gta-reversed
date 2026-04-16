# Struct `CPointRoute`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Route.h` |
| **Size** | 100 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPointRoute::CPointRoute` |

Related class-like documentation: [`CPointRoute`](CPointRoute.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CTaskComplexWalkRoundObject`](CTaskComplexWalkRoundObject.md) |  |
| `composes` | ← | [`CTaskComplexGoToCarDoorAndStandStill`](CTaskComplexGoToCarDoorAndStandStill.md) |  |
| `composes` | ← | [`CTaskComplexWalkRoundCar`](CTaskComplexWalkRoundCar.md) |  |
| `composes` | ← | [`CTaskComplexDrivePointRoute`](CTaskComplexDrivePointRoute.md) |  |
| `composes` | ← | [`CTaskComplexFollowPedFootsteps`](CTaskComplexFollowPedFootsteps.md) |  |
| `composes` | ← | [`CTaskComplexFollowPointRoute`](CTaskComplexFollowPointRoute.md) |  |
| `composes` | ← | [`CTaskComplexWalkRoundBuildingAttempt`](CTaskComplexWalkRoundBuildingAttempt.md) |  |
| `composes` | ← | [`CTaskComplexFollowNodeRoute`](CTaskComplexFollowNodeRoute.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator_delete` | `0x321b30` | No | [`function doc`](../functions/CPointRoute_operator_delete_0x321b30.md) |
| `operator_new` | `0x325760` | No | [`function doc`](../functions/CPointRoute_operator_new_0x325760.md) |
| `operator_new` | `0x4ef530` | No | [`function doc`](../functions/CPointRoute_operator_new_0x4ef530.md) |
| `operator_delete` | `0x4ef5b4` | No | [`function doc`](../functions/CPointRoute_operator_delete_0x4ef5b4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexDrivePointRoute`](CTaskComplexDrivePointRoute.md) |
| `struct_field` | [`CTaskComplexFollowNodeRoute`](CTaskComplexFollowNodeRoute.md) |
| `struct_field` | [`CTaskComplexFollowPedFootsteps`](CTaskComplexFollowPedFootsteps.md) |
| `struct_field` | [`CTaskComplexFollowPointRoute`](CTaskComplexFollowPointRoute.md) |
| `struct_field` | [`CTaskComplexGoToCarDoorAndStandStill`](CTaskComplexGoToCarDoorAndStandStill.md) |
| `struct_field` | [`CTaskComplexWalkRoundBuildingAttempt`](CTaskComplexWalkRoundBuildingAttempt.md) |
| `struct_field` | [`CTaskComplexWalkRoundCar`](CTaskComplexWalkRoundCar.md) |
| `struct_field` | [`CTaskComplexWalkRoundObject`](CTaskComplexWalkRoundObject.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`ComputeRouteRoundEntityBoundingBox`](../types_funcdefs/ComputeRouteRoundEntityBoundingBox.md) |
| `param_type` | [`ComputeRouteRoundEntityBoundingBox.conflict`](../types_funcdefs/ComputeRouteRoundEntityBoundingBox.conflict.md) |
| `param_type` | [`CTaskComplexDrivePointRoute`](CTaskComplexDrivePointRoute.md) |
| `param_type` | [`CTaskComplexFollowPointRoute`](CTaskComplexFollowPointRoute.md) |
| `param_type` | [`GetSubTaskType`](../types_funcdefs/GetSubTaskType.md) |
| `param_type` | [`SetRoute`](../types_funcdefs/SetRoute.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_iRouteSize | int | 4 |  |  |
| 0x4 | m_routePoints | CVector[8] | 96 |  |  |
