# Struct `CRange2D`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Range2D.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRange2D::CRange2D` |

Related class-like documentation: [`CRange2D`](CRange2D.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CRange2D` | `0x5f3918` | No | [`function doc`](../functions/CRange2D_CRange2D_0x5f3918.md) |
| `~CRange2D` | `0x5f3924` | No | [`function doc`](../functions/CRange2D_dtor_CRange2D_0x5f3924.md) |
| `IsInRange` | `0x5f3928` | No | [`function doc`](../functions/CRange2D_IsInRange_0x5f3928.md) |
| `GetRandomPointInRange` | `0x5f3968` | No | [`function doc`](../functions/CRange2D_GetRandomPointInRange_0x5f3968.md) |
| `DebugShowRange` | `0x5f39e4` | No | [`function doc`](../functions/CRange2D_DebugShowRange_0x5f39e4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector2D`](CVector2D.md) |
| `param_type` | [`CRange2D`](CRange2D.md) |
| `param_type` | [`CVector2D`](CVector2D.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CRange2D`](CRange2D.md) |
| `param_type` | [`DebugShowRange`](../types_funcdefs/DebugShowRange.md) |
| `param_type` | [`GetRandomPointInRange`](../types_funcdefs/GetRandomPointInRange.md) |
| `param_type` | [`IsInRange`](../types_funcdefs/IsInRange.md) |
| `param_type` | [`~CRange2D`](../types_funcdefs/dtor_CRange2D.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vec2DTopLeft | CVector2D | 8 |  |  |
| 0x8 | m_vec2DBotRight | CVector2D | 8 |  |  |

## References: `CRange2D`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x879320` | — | — | INDIRECTION | Yes |
| `0x8d2f20` | — | — | DATA | Yes |
