# Struct `RpHAnimInterpFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rphanim.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpHAnimKeyFrame`](RpHAnimKeyFrame.md) |
| `struct_field` | [`RtQuat`](RtQuat.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | keyFrame1 | RpHAnimKeyFrame * | 8 |  |  |
| 0x8 | keyFrame2 | RpHAnimKeyFrame * | 8 |  |  |
| 0x10 | q | RtQuat | 16 |  |  |
| 0x20 | t | RwV3d | 12 |  |  |
