# Struct `CWaterVertex`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WaterLevel.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CRenPar`](CRenPar.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`FixVertexOnToLine`](../types_funcdefs/FixVertexOnToLine.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_X | Int16 | 2 |  |  |
| 0x2 | m_Y | Int16 | 2 |  |  |
| 0x4 | m_P | CRenPar | 16 |  |  |
