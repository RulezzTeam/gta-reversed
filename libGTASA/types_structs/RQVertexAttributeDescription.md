# Struct `RQVertexAttributeDescription`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQBuffer.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`RQVertexAttributeFormat`](../types_enums/RQVertexAttributeFormat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rpGeometryStreamBuilder`](rpGeometryStreamBuilder.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | enabled | bool | 1 |  |  |
| 0x1 | normalized | bool | 1 |  |  |
| 0x4 | count | uint | 4 |  |  |
| 0x8 | stride | uint | 4 |  |  |
| 0xc | offset | uint | 4 |  |  |
| 0x10 | format | RQVertexAttributeFormat | 4 |  |  |
