# Struct `RwBmpHeader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtbmp.cpp` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | caDummy | RwUInt8[2] | 2 |  |  |
| 0x4 | nFileSize | RwInt32 | 4 |  |  |
| 0x8 | nResv1 | RwInt16 | 2 |  |  |
| 0xa | nResv2 | RwInt16 | 2 |  |  |
| 0xc | nOffset | RwInt32 | 4 |  |  |
| 0x10 | nHeadSize | RwInt32 | 4 |  |  |
| 0x14 | width | RwInt32 | 4 |  |  |
| 0x18 | height | RwInt32 | 4 |  |  |
| 0x1c | nPlanes | RwInt16 | 2 |  |  |
| 0x1e | nBitsPixel | RwInt16 | 2 |  |  |
| 0x20 | nCompress | RwInt32 | 4 |  |  |
| 0x24 | nSize | RwInt32 | 4 |  |  |
| 0x28 | nPixMeterX | RwInt32 | 4 |  |  |
| 0x2c | nPixMeterY | RwInt32 | 4 |  |  |
| 0x30 | nColsUsed | RwInt32 | 4 |  |  |
| 0x34 | nImportantCols | RwInt32 | 4 |  |  |
