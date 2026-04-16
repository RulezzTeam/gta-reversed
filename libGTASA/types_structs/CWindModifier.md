# Struct `CWindModifier`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WindModifiers.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Coors | CVector | 12 |  |  |
| 0xc | Type | Int32 | 4 |  |  |
| 0x10 | Multiplier | float | 4 |  |  |
