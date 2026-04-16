# Struct `RpUVAnimParamKeyFrameData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rpuvanim.h` |
| **Size** | 24 bytes |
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
| `return_type` | [`RpUVAnimParamKeyFrameDataInitFromMatrix`](../types_funcdefs/RpUVAnimParamKeyFrameDataInitFromMatrix.md) |
| `param_type` | [`RpUVAnimParamKeyFrameDataInitFromMatrix`](../types_funcdefs/RpUVAnimParamKeyFrameDataInitFromMatrix.md) |
| `union_field` | [`RpUVAnimKeyFrameData`](../types_unions/RpUVAnimKeyFrameData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | theta | RwReal | 4 |  |  |
| 0x4 | s0 | RwReal | 4 |  |  |
| 0x8 | s1 | RwReal | 4 |  |  |
| 0xc | skew | RwReal | 4 |  |  |
| 0x10 | x | RwReal | 4 |  |  |
| 0x14 | y | RwReal | 4 |  |  |
