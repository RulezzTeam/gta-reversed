# Struct `_DDS_PIXELFORMAT`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_hhdds_internal.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NvU32`](../types_typedefs/NvU32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`DDS_PIXELFORMAT`](../types_typedefs/DDS_PIXELFORMAT.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dwSize | NvU32 | 4 |  |  |
| 0x4 | dwFlags | NvU32 | 4 |  |  |
| 0x8 | dwFourCC | NvU32 | 4 |  |  |
| 0xc | dwRGBBitCount | NvU32 | 4 |  |  |
| 0x10 | dwRBitMask | NvU32 | 4 |  |  |
| 0x14 | dwGBitMask | NvU32 | 4 |  |  |
| 0x18 | dwBBitMask | NvU32 | 4 |  |  |
| 0x1c | dwABitMask | NvU32 | 4 |  |  |
