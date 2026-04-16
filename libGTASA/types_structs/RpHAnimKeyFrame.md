# Struct `RpHAnimKeyFrame`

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
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RtQuat`](RtQuat.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpHAnimInterpFrame`](RpHAnimInterpFrame.md) |
| `struct_field` | [`RpHAnimKeyFrame`](RpHAnimKeyFrame.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | prevFrame | RpHAnimKeyFrame * | 8 |  |  |
| 0x8 | time | RwReal | 4 |  |  |
| 0xc | padding | RwUInt32 | 4 |  |  |
| 0x10 | q | RtQuat | 16 |  |  |
| 0x20 | t | RwV3d | 12 |  |  |
