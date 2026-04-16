# Struct `NVHHDDSImage`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_hhdds.h` |
| **Size** | 1968 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NvS32`](../types_typedefs/NvS32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`LoadTextureFromDDSData`](../types_funcdefs/LoadTextureFromDDSData.md) |
| `return_type` | [`NVCompressToDXT`](../types_funcdefs/NVCompressToDXT.md) |
| `param_type` | [`NVCompressToDXT`](../types_funcdefs/NVCompressToDXT.md) |
| `param_type` | [`NvCreateTextureFromHHDDSImage`](../types_funcdefs/NvCreateTextureFromHHDDSImage.md) |
| `return_type` | [`NVHHDDSAlloc`](../types_funcdefs/NVHHDDSAlloc.md) |
| `param_type` | [`NVHHDDSAllocData`](../types_funcdefs/NVHHDDSAllocData.md) |
| `param_type` | [`NVHHDDSFree`](../types_funcdefs/NVHHDDSFree.md) |
| `return_type` | [`NVHHDDSLoad`](../types_funcdefs/NVHHDDSLoad.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | width | NvS32 | 4 |  |  |
| 0x4 | height | NvS32 | 4 |  |  |
| 0x8 | components | NvS32 | 4 |  |  |
| 0xc | componentFormat | NvS32 | 4 |  |  |
| 0x10 | bytesPerPixel | NvS32 | 4 |  |  |
| 0x14 | compressed | NvS32 | 4 |  |  |
| 0x18 | numMipmaps | NvS32 | 4 |  |  |
| 0x1c | cubemap | NvS32 | 4 |  |  |
| 0x20 | format | NvS32 | 4 |  |  |
| 0x24 | alpha | NvS32 | 4 |  |  |
| 0x28 | dataBlock | void * | 8 |  |  |
| 0x30 | data | void *[96] | 768 |  |  |
| 0x330 | size | NvS32[96] | 384 |  |  |
| 0x4b0 | mipwidth | NvS32[96] | 384 |  |  |
| 0x630 | mipheight | NvS32[96] | 384 |  |  |
