# Struct `DirectoryInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Directory.h/CDirectory` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CDirectory`](CDirectory.md) |
| `param_type` | [`AddItem`](../types_funcdefs/AddItem.md) |
| `return_type` | [`FindItem`](../types_funcdefs/FindItem.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | posn | uint32 | 4 |  |  |
| 0x4 | size | uint16 | 2 |  |  |
| 0x6 | realSize | uint16 | 2 |  |  |
| 0x8 | name | char[24] | 24 |  |  |
