# Struct `RpUVAnimInterpFrame`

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
| `struct_field` | [`RpUVAnimKeyFrameData`](../types_unions/RpUVAnimKeyFrameData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | keyFrame1 | RpUVAnimKeyFrame * | 8 |  |  |
| 0x8 | keyFrame2 | RpUVAnimKeyFrame * | 8 |  |  |
| 0x10 | data | RpUVAnimKeyFrameData | 24 |  |  |
