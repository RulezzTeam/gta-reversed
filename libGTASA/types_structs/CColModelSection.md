# Struct `CColModelSection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColModel.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBox`](CBox.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SwapEndianness<CColModelSection>`](../types_funcdefs/SwapEndianness_CColModelSection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bb | CBox | 24 |  |  |
| 0x18 | startIndex | int16 | 2 |  |  |
| 0x1a | endIndex | int16 | 2 |  |  |
