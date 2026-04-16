# Struct `RpUVAnimKeyFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rpuvanim.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpUVAnimKeyFrame`](RpUVAnimKeyFrame.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RpUVAnimKeyFrameData`](../types_unions/RpUVAnimKeyFrameData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpUVAnimInterpFrame`](RpUVAnimInterpFrame.md) |
| `struct_field` | [`RpUVAnimKeyFrame`](RpUVAnimKeyFrame.md) |
| `return_type` | [`RpUVAnimKeyFrameInit`](../types_funcdefs/RpUVAnimKeyFrameInit.md) |
| `param_type` | [`RpUVAnimKeyFrameInit`](../types_funcdefs/RpUVAnimKeyFrameInit.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | prevFrame | RpUVAnimKeyFrame * | 8 |  |  |
| 0x8 | time | RwReal | 4 |  |  |
| 0xc | data | RpUVAnimKeyFrameData | 24 |  |  |
