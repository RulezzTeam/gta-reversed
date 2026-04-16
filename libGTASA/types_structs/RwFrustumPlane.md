# Struct `RwFrustumPlane`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bacamera.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwPlane`](RwPlane.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | plane | RwPlane | 16 |  |  |
| 0x10 | closestX | RwUInt8 | 1 |  |  |
| 0x11 | closestY | RwUInt8 | 1 |  |  |
| 0x12 | closestZ | RwUInt8 | 1 |  |  |
| 0x13 | pad | RwUInt8 | 1 |  |  |
