# Struct `rwMatrixGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamatrix.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`rwMatrixMultFn`](../types_typedefs/rwMatrixMultFn.md) |
| `struct_field` | [`RwMatrixTolerance`](RwMatrixTolerance.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | matrixFreeList | RwFreeList * | 8 |  |  |
| 0x8 | matrixOptimizations | RwInt32 | 4 |  |  |
| 0x10 | multMatrix | rwMatrixMultFn | 8 |  |  |
| 0x18 | tolerance | RwMatrixTolerance | 12 |  |  |
