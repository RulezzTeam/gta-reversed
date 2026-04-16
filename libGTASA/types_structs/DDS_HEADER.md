# Struct `_DDS_HEADER`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_hhdds_internal.h` |
| **Size** | 124 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NvU32`](../types_typedefs/NvU32.md) |
| `struct_field` | [`DDS_PIXELFORMAT`](../types_typedefs/DDS_PIXELFORMAT.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`DDS_HEADER`](../types_typedefs/DDS_HEADER.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dwSize | NvU32 | 4 |  |  |
| 0x4 | dwFlags | NvU32 | 4 |  |  |
| 0x8 | dwHeight | NvU32 | 4 |  |  |
| 0xc | dwWidth | NvU32 | 4 |  |  |
| 0x10 | dwPitchOrLinearSize | NvU32 | 4 |  |  |
| 0x14 | dwDepth | NvU32 | 4 |  |  |
| 0x18 | dwMipMapCount | NvU32 | 4 |  |  |
| 0x1c | dwReserved1 | NvU32[11] | 44 |  |  |
| 0x48 | ddspf | DDS_PIXELFORMAT | 32 |  |  |
| 0x68 | dwCaps1 | NvU32 | 4 |  |  |
| 0x6c | dwCaps2 | NvU32 | 4 |  |  |
| 0x70 | dwReserved2 | NvU32[3] | 12 |  |  |
