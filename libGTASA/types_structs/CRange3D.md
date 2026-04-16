# Struct `CRange3D`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Range3D.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRange3D::CRange3D` |

Related class-like documentation: [`CRange3D`](CRange3D.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CRange3D` | `0x5f39e8` | No | [`function doc`](../functions/CRange3D_CRange3D_0x5f39e8.md) |
| `IsInRange` | `0x5f39f8` | No | [`function doc`](../functions/CRange3D_IsInRange_0x5f39f8.md) |
| `GetRandomPointInRange` | `0x5f3a50` | No | [`function doc`](../functions/CRange3D_GetRandomPointInRange_0x5f3a50.md) |
| `DebugShowRange` | `0x5f3b00` | No | [`function doc`](../functions/CRange3D_DebugShowRange_0x5f3b00.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `param_type` | [`CRange3D`](CRange3D.md) |
| `param_type` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CRange3D`](CRange3D.md) |
| `param_type` | [`DebugShowRange`](../types_funcdefs/DebugShowRange.md) |
| `param_type` | [`GetRandomPointInRange`](../types_funcdefs/GetRandomPointInRange.md) |
| `param_type` | [`IsInRange`](../types_funcdefs/IsInRange.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vecTopLeft | CVector | 12 |  |  |
| 0xc | m_vecBotRight | CVector | 12 |  |  |

## References: `CRange3D`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x879348` | — | — | INDIRECTION | Yes |
| `0x8d2fa8` | — | — | DATA | Yes |
