# Struct `ES2Resource`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2Texture.cpp` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`GLuint`](../types_typedefs/GLuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<ES2Resource>`](OSArray_ES2Resource.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | resourceSize | uint | 4 |  |  |
| 0x4 | id | GLuint | 4 |  |  |
