# Struct `TextureCategory`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`unsigned short`](../types_typedefs/unsigned_short.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`TDBArray<TextureCategory>`](TDBArray_TextureCategory.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char * | 8 |  |  |
| 0x8 | onFootPriority | uint | 4 |  |  |
| 0xc | slowCarPriority | uint | 4 |  |  |
| 0x10 | fastCarPriority | uint | 4 |  |  |
| 0x14 | defaultFormat | unsigned short | 2 |  |  |
| 0x16 | defaultStreamMode | unsigned short | 2 |  |  |
