# Struct `RwRect`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batypes.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CameraSize`](../types_funcdefs/CameraSize.md) |
| `param_type` | [`CreateImmediateModeData`](../types_funcdefs/CreateImmediateModeData.md) |
| `param_type` | [`CreateImmediateModeData.conflict`](../types_funcdefs/CreateImmediateModeData.conflict.md) |
| `param_type` | [`OpenGLLockAndCopyRasters`](../types_funcdefs/OpenGLLockAndCopyRasters.md) |
| `param_type` | [`OpenGLRasterRenderFunc`](../types_funcdefs/OpenGLRasterRenderFunc.md) |
| `param_type` | [`RasterCreatePostEffects`](../types_funcdefs/RasterCreatePostEffects.md) |
| `param_type` | [`RwRasterClearRect`](../types_funcdefs/RwRasterClearRect.md) |
| `param_type` | [`RwRasterRenderScaled`](../types_funcdefs/RwRasterRenderScaled.md) |
| `param_type` | [`RwRasterSubRaster`](../types_funcdefs/RwRasterSubRaster.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | x | RwInt32 | 4 |  |  |
| 0x4 | y | RwInt32 | 4 |  |  |
| 0x8 | w | RwInt32 | 4 |  |  |
| 0xc | h | RwInt32 | 4 |  |  |
