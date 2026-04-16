# Struct `DXT3block`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/DXTTextureSwizzler.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`DXT3alphablock`](DXT3alphablock.md) |
| `struct_field` | [`colorblock`](colorblock.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | alpha | DXT3alphablock | 8 |  |  |
| 0x8 | color | colorblock | 8 |  |  |
