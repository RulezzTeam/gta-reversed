# Struct `CNodeRoute`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Route.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CNodeRoute::CNodeRoute` |

Related class-like documentation: [`CNodeRoute`](CNodeRoute.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CTaskComplexFollowNodeRoute`](CTaskComplexFollowNodeRoute.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator_delete` | `0x31c7e0` | No | [`function doc`](../functions/CNodeRoute_operator_delete_0x31c7e0.md) |
| `operator_new` | `0x31f290` | No | [`function doc`](../functions/CNodeRoute_operator_new_0x31f290.md) |
| `operator_new` | `0x4ef6d8` | No | [`function doc`](../functions/CNodeRoute_operator_new_0x4ef6d8.md) |
| `operator_delete` | `0x4ef75c` | No | [`function doc`](../functions/CNodeRoute_operator_delete_0x4ef75c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexFollowNodeRoute`](CTaskComplexFollowNodeRoute.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`ComputeRoute`](../types_funcdefs/ComputeRoute.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_iRouteSize | int | 4 |  |  |
| 0x4 | m_routePoints | CNodeAddress[8] | 32 |  |  |
