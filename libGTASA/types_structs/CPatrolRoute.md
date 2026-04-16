# Struct `CPatrolRoute`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Route.h` |
| **Size** | 420 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPatrolRoute::CPatrolRoute` |

Related class-like documentation: [`CPatrolRoute`](CPatrolRoute.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CTaskComplexFollowPatrolRoute`](CTaskComplexFollowPatrolRoute.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator_delete` | `0x319630` | No | [`function doc`](../functions/CPatrolRoute_operator_delete_0x319630.md) |
| `operator_new` | `0x326a80` | No | [`function doc`](../functions/CPatrolRoute_operator_new_0x326a80.md) |
| `Reverse` | `0x32a8e0` | No | [`function doc`](../functions/CPatrolRoute_Reverse_0x32a8e0.md) |
| `operator_new` | `0x4ef604` | No | [`function doc`](../functions/CPatrolRoute_operator_new_0x4ef604.md) |
| `operator_delete` | `0x4ef688` | No | [`function doc`](../functions/CPatrolRoute_operator_delete_0x4ef688.md) |
| `~CPatrolRoute` | `0x73e154` | No | [`function doc`](../functions/CPatrolRoute_dtor_CPatrolRoute_0x73e154.md) |
| `Reverse` | `0x73e158` | No | [`function doc`](../functions/CPatrolRoute_Reverse_0x73e158.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexFollowPatrolRoute`](CTaskComplexFollowPatrolRoute.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`CTaskComplexFollowPatrolRoute`](CTaskComplexFollowPatrolRoute.md) |
| `param_type` | [`Reverse`](../types_funcdefs/Reverse.md) |
| `param_type` | [`SetRoute`](../types_funcdefs/SetRoute.md) |
| `param_type` | [`~CPatrolRoute`](../types_funcdefs/dtor_CPatrolRoute.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_iRouteSize | int | 4 |  |  |
| 0x4 | m_anims | CAnimNameDescriptor[8] | 320 |  |  |
| 0x144 | m_routePoints | CVector[8] | 96 |  |  |
