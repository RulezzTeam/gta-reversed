# Struct `CTimeCycleBox`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TimeCycle.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBox`](CBox.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`FindTimeCycleBox`](../types_funcdefs/FindTimeCycleBox.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bBox | CBox | 24 |  |  |
| 0x18 | m_farClip | Int16 | 2 |  |  |
| 0x1a | m_lodMult | UInt8 | 1 |  |  |
| 0x1c | m_index | Int32 | 4 |  |  |
| 0x20 | m_percentage | float | 4 |  |  |
| 0x24 | m_range | float | 4 |  |  |
