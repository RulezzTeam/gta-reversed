# Struct `CAcquaintance`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedType.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAcquaintance::CAcquaintance` |

Related class-like documentation: [`CAcquaintance`](CAcquaintance.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPedType`](CPedType.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetAcquaintances` | `0x31c0c0` | No | [`function doc`](../functions/CAcquaintance_SetAcquaintances_0x31c0c0.md) |
| `GetAcquaintances` | `0x323d20` | No | [`function doc`](../functions/CAcquaintance_GetAcquaintances_0x323d20.md) |
| `ClearAsAcquaintance` | `0x324810` | No | [`function doc`](../functions/CAcquaintance_ClearAsAcquaintance_0x324810.md) |
| `ClearAcquaintances` | `0x32a190` | No | [`function doc`](../functions/CAcquaintance_ClearAcquaintances_0x32a190.md) |
| `SetAsAcquaintance` | `0x331300` | No | [`function doc`](../functions/CAcquaintance_SetAsAcquaintance_0x331300.md) |
| `SetAcquaintances` | `0x6c0788` | No | [`function doc`](../functions/CAcquaintance_SetAcquaintances_0x6c0788.md) |
| `GetAcquaintances` | `0x6c0940` | No | [`function doc`](../functions/CAcquaintance_GetAcquaintances_0x6c0940.md) |
| `SetAsAcquaintance` | `0x6c0948` | No | [`function doc`](../functions/CAcquaintance_SetAsAcquaintance_0x6c0948.md) |
| `ClearAsAcquaintance` | `0x6c09f0` | No | [`function doc`](../functions/CAcquaintance_ClearAsAcquaintance_0x6c09f0.md) |
| `ClearAcquaintances` | `0x6c0a0c` | No | [`function doc`](../functions/CAcquaintance_ClearAcquaintances_0x6c0a0c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CPedType`](CPedType.md) |
| `param_type` | [`ClearAcquaintances`](../types_funcdefs/ClearAcquaintances.md) |
| `param_type` | [`ClearAsAcquaintance`](../types_funcdefs/ClearAsAcquaintance.md) |
| `param_type` | [`GetAcquaintances`](../types_funcdefs/GetAcquaintances.md) |
| `return_type` | [`GetPedTypeAcquaintances`](../types_funcdefs/GetPedTypeAcquaintances.md) |
| `param_type` | [`SetAcquaintances`](../types_funcdefs/SetAcquaintances.md) |
| `param_type` | [`SetAsAcquaintance`](../types_funcdefs/SetAsAcquaintance.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nAcquaintances | uint32[5] | 20 |  |  |
