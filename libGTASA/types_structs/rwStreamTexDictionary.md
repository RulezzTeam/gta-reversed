# Struct `_rwStreamTexDictionary`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babintex.cpp` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`rwStreamTexDictionary`](../types_typedefs/rwStreamTexDictionary.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numTextures | RwUInt16 | 2 |  |  |
| 0x2 | deviceId | RwUInt16 | 2 |  |  |
