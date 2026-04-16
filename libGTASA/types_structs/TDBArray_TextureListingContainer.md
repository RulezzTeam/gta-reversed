# Struct `TDBArray<TextureListingContainer>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`TextureListingContainer`](TextureListingContainer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`LoadDataFile`](../types_funcdefs/LoadDataFile.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | TextureListingContainer * | 8 |  |  |
