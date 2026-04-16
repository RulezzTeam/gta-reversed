# Struct `RtAnimKeyFrameHeader`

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
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RtAnimInterpFrameHeader`](RtAnimInterpFrameHeader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | prevFrame | void * | 8 |  |  |
| 0x8 | time | RwReal | 4 |  |  |
| 0xc | padding | RwUInt32 | 4 |  |  |
