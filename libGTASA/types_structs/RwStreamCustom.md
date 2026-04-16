# Struct `RwStreamCustom`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bastream.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`rwCustomStreamFnClose`](../types_typedefs/rwCustomStreamFnClose.md) |
| `struct_field` | [`rwCustomStreamFnRead`](../types_typedefs/rwCustomStreamFnRead.md) |
| `struct_field` | [`rwCustomStreamFnWrite`](../types_typedefs/rwCustomStreamFnWrite.md) |
| `struct_field` | [`rwCustomStreamFnSkip`](../types_typedefs/rwCustomStreamFnSkip.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`RwStreamUnion`](../types_unions/RwStreamUnion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sfnclose | rwCustomStreamFnClose | 8 |  |  |
| 0x8 | sfnread | rwCustomStreamFnRead | 8 |  |  |
| 0x10 | sfnwrite | rwCustomStreamFnWrite | 8 |  |  |
| 0x18 | sfnskip | rwCustomStreamFnSkip | 8 |  |  |
| 0x20 | data | void * | 8 |  |  |
