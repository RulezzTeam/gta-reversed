# Struct `CCollisionEventScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCollisionEventScanner::CCollisionEventScanner` |

Related class-like documentation: [`CCollisionEventScanner`](CCollisionEventScanner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPedIntelligence`](CPedIntelligence.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ScanForCollisionEvents` | `0x6bb1f4` | No | [`function doc`](../functions/CCollisionEventScanner_ScanForCollisionEvents_0x6bb1f4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`ScanForCollisionEvents`](../types_funcdefs/ScanForCollisionEvents.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bAlreadyHitByCar | bool | 1 |  |  |
