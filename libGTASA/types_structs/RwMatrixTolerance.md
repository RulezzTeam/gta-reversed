# Struct `RwMatrixTolerance`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamatrix.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rwMatrixGlobals`](rwMatrixGlobals.md) |
| `param_type` | [`RwEngineGetMatrixTolerances`](../types_funcdefs/RwEngineGetMatrixTolerances.md) |
| `param_type` | [`RwEngineSetMatrixTolerances`](../types_funcdefs/RwEngineSetMatrixTolerances.md) |
| `param_type` | [`RwMatrixOptimize`](../types_funcdefs/RwMatrixOptimize.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Normal | RwReal | 4 |  |  |
| 0x4 | Orthogonal | RwReal | 4 |  |  |
| 0x8 | Identity | RwReal | 4 |  |  |
