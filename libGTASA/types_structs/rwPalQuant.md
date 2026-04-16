# Struct `rwPalQuant`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/palquant.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`box`](box.md) |
| `struct_field` | [`OctNode`](../types_unions/OctNode.md) |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_rwPalQuantAddImage`](../types_funcdefs/rwPalQuantAddImage.md) |
| `param_type` | [`_rwPalQuantInit`](../types_funcdefs/rwPalQuantInit.md) |
| `param_type` | [`_rwPalQuantMatchImage`](../types_funcdefs/rwPalQuantMatchImage.md) |
| `param_type` | [`_rwPalQuantResolvePalette`](../types_funcdefs/rwPalQuantResolvePalette.md) |
| `param_type` | [`_rwPalQuantTerm`](../types_funcdefs/rwPalQuantTerm.md) |
| `param_type` | [`DeleteOctTree`](../types_funcdefs/DeleteOctTree.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Mcube | box * | 8 |  |  |
| 0x8 | Mvv | float * | 8 |  |  |
| 0x10 | root | OctNode * | 8 |  |  |
| 0x18 | cubefreelist | RwFreeList * | 8 |  |  |
