# Struct `CKeyEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/text.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`GxtChar`](../types_typedefs/GxtChar.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CKeyArray`](CKeyArray.md) |
| `return_type` | [`BinarySearch`](../types_funcdefs/BinarySearch.md) |
| `param_type` | [`BinarySearch`](../types_funcdefs/BinarySearch.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pData | GxtChar * | 8 |  |  |
| 0x8 | TextHashKey | UInt32 | 4 |  |  |
