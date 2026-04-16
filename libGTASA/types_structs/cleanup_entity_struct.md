# Struct `cleanup_entity_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`FindFree`](../types_funcdefs/FindFree.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Type | UInt8 | 1 |  |  |
| 0x4 | Id | Int32 | 4 |  |  |
