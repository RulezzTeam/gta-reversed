# Struct `RoadsignAttrFileStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2dEffect.cpp` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SwapEndianness<RoadsignAttrFileStructure>`](../types_funcdefs/SwapEndianness_RoadsignAttrFileStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | width | float | 4 |  |  |
| 0x4 | height | float | 4 |  |  |
| 0x8 | rotX | float | 4 |  |  |
| 0xc | rotY | float | 4 |  |  |
| 0x10 | rotZ | float | 4 |  |  |
| 0x14 | flags | uint16 | 2 |  |  |
| 0x16 | textTabPtr | char[64] | 64 |  |  |
