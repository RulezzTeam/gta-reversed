# Struct `RtAnimInterpFrameHeader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtanim.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RtAnimKeyFrameHeader`](RtAnimKeyFrameHeader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | keyFrame1 | RtAnimKeyFrameHeader * | 8 |  |  |
| 0x8 | keyFrame2 | RtAnimKeyFrameHeader * | 8 |  |  |
