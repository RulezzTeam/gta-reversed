# Struct `rwVectorGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bavector.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwSplitBits`](../types_unions/RwSplitBits.md) |
| `struct_field` | [`rwVectorMultFn`](../types_typedefs/rwVectorMultFn.md) |
| `struct_field` | [`rwVectorsMultFn`](../types_typedefs/rwVectorsMultFn.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | SqrtTab | RwSplitBits * | 8 |  |  |
| 0x8 | InvSqrtTab | RwSplitBits * | 8 |  |  |
| 0x10 | multPoint | rwVectorMultFn | 8 |  |  |
| 0x18 | multPoints | rwVectorsMultFn | 8 |  |  |
| 0x20 | multVector | rwVectorMultFn | 8 |  |  |
| 0x28 | multVectors | rwVectorsMultFn | 8 |  |  |
