# Struct `RwStandard`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/barwtyp.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwStandardFunc`](../types_typedefs/RwStandardFunc.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nStandard | RwInt32 | 4 |  |  |
| 0x8 | fpStandard | RwStandardFunc | 8 |  |  |
