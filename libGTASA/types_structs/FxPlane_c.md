# Struct `FxPlane_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxSystem.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetDistToPlane`](../types_funcdefs/GetDistToPlane.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_normal | RwV3d | 12 |  |  |
| 0xc | m_dist | float | 4 |  |  |
