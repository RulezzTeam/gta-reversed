# Struct `alphablock`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/DXTTextureSwizzler.cpp` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`u1`](../types_typedefs/u1.md) |
| `struct_field` | [`u16`](../types_typedefs/u16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`DXT5block`](DXT5block.md) |
| `struct_field` | [`DXT5block.conflict`](DXT5block.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | alpha0 | u1 | 1 |  |  |
| 0x1 | alpha1 | u1 | 1 |  |  |
| 0x2 | a | u1[6] | 6 |  |  |
