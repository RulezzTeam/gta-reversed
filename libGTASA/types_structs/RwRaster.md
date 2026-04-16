# Struct `RwRaster`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baraster.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwRaster`](RwRaster.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |
| `struct_field` | [`TextureDatabaseEntry`](TextureDatabaseEntry.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CMenuManager`](CMenuManager.md) |
| `struct_field` | [`imf`](imf.md) |
| `struct_field` | [`RwCamera`](RwCamera.md) |
| `struct_field` | [`rwOGlRenderState`](rwOGlRenderState.md) |
| `struct_field` | [`RwRaster`](RwRaster.md) |
| `struct_field` | [`rwRasterGlobals`](rwRasterGlobals.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`RxRenderStateVector`](RxRenderStateVector.md) |
| `typedef_base` | [`RtCharset`](../types_typedefs/RtCharset.md) |
| `return_type` | [`_func_RwRaster_ptr_RwRaster_ptr_RwImage_ptr`](../types_funcdefs/func_RwRaster_ptr_RwRaster_ptr_RwImage_ptr.md) |
| `param_type` | [`_func_RwRaster_ptr_RwRaster_ptr_RwImage_ptr`](../types_funcdefs/func_RwRaster_ptr_RwRaster_ptr_RwImage_ptr.md) |
| `param_type` | [`_rwGLHandleBlend`](../types_funcdefs/rwGLHandleBlend.md) |
| `param_type` | [`CopyCameraRasterScanlineToTexture`](../types_funcdefs/CopyCameraRasterScanlineToTexture.md) |
| `return_type` | [`CreateRaster`](../types_funcdefs/CreateRaster.md) |
| `param_type` | [`CreateTextureData`](../types_funcdefs/CreateTextureData.md) |
| `return_type` | [`DrawOutlineBorder`](../types_funcdefs/DrawOutlineBorder.md) |
| `param_type` | [`DrawQuad`](../types_funcdefs/DrawQuad.md) |
| `param_type` | [`GetMipSize`](../types_funcdefs/GetMipSize.md) |
| `param_type` | [`GetRQFormatForRaster`](../types_funcdefs/GetRQFormatForRaster.md) |
| `return_type` | [`GetRwRenderRaster`](../types_funcdefs/GetRwRenderRaster.md) |
| `param_type` | [`HandleTextureEnhancements`](../types_funcdefs/HandleTextureEnhancements.md) |
| `param_type` | [`JPegDecompressToRaster`](../types_funcdefs/JPegDecompressToRaster.md) |
| `param_type` | [`JPegDecompressToVramFromBuffer`](../types_funcdefs/JPegDecompressToVramFromBuffer.md) |
| `return_type` | [`MakeGradientRaster`](../types_funcdefs/MakeGradientRaster.md) |
| `param_type` | [`OpenGLLockAndCopyRasters`](../types_funcdefs/OpenGLLockAndCopyRasters.md) |
| `param_type` | [`OpenGLRasterRenderFunc`](../types_funcdefs/OpenGLRasterRenderFunc.md) |
| `param_type` | [`OverlayRender`](../types_funcdefs/OverlayRender.md) |
| `param_type` | [`OverlayRenderFx`](../types_funcdefs/OverlayRenderFx.md) |
| `return_type` | [`RasterBlur`](../types_funcdefs/RasterBlur.md) |
| `param_type` | [`RasterBlur`](../types_funcdefs/RasterBlur.md) |
| `return_type` | [`RasterCreatePostEffects`](../types_funcdefs/RasterCreatePostEffects.md) |
| `return_type` | [`RasterGradient`](../types_funcdefs/RasterGradient.md) |
| `param_type` | [`RasterGradient`](../types_funcdefs/RasterGradient.md) |
| `return_type` | [`RasterResample`](../types_funcdefs/RasterResample.md) |
| `param_type` | [`RasterResample`](../types_funcdefs/RasterResample.md) |
| `return_type` | [`ReadTextureDataRaster`](../types_funcdefs/ReadTextureDataRaster.md) |
| `param_type` | [`RenderBegin`](../types_funcdefs/RenderBegin.md) |
| `param_type` | [`RwImageSetFromRaster`](../types_funcdefs/RwImageSetFromRaster.md) |
| `return_type` | [`RwRasterCreate`](../types_funcdefs/RwRasterCreate.md) |
| `param_type` | [`RwRasterDestroy`](../types_funcdefs/RwRasterDestroy.md) |
| `return_type` | [`RwRasterGetCurrentContext`](../types_funcdefs/RwRasterGetCurrentContext.md) |
| `param_type` | [`RwRasterGetNumLevels`](../types_funcdefs/RwRasterGetNumLevels.md) |
| `return_type` | [`RwRasterGetOffset`](../types_funcdefs/RwRasterGetOffset.md) |
| `param_type` | [`RwRasterGetOffset`](../types_funcdefs/RwRasterGetOffset.md) |
| `param_type` | [`RwRasterLock`](../types_funcdefs/RwRasterLock.md) |
| `param_type` | [`RwRasterLockPalette`](../types_funcdefs/RwRasterLockPalette.md) |
| `return_type` | [`RwRasterPopContext`](../types_funcdefs/RwRasterPopContext.md) |
| `return_type` | [`RwRasterPushContext`](../types_funcdefs/RwRasterPushContext.md) |
| `param_type` | [`RwRasterPushContext`](../types_funcdefs/RwRasterPushContext.md) |
| `return_type` | [`RwRasterRead`](../types_funcdefs/RwRasterRead.md) |
| `return_type` | [`RwRasterReadMaskedRaster`](../types_funcdefs/RwRasterReadMaskedRaster.md) |
| `return_type` | [`RwRasterRender`](../types_funcdefs/RwRasterRender.md) |
| `param_type` | [`RwRasterRender`](../types_funcdefs/RwRasterRender.md) |
| `return_type` | [`RwRasterRenderFast`](../types_funcdefs/RwRasterRenderFast.md) |
| `param_type` | [`RwRasterRenderFast`](../types_funcdefs/RwRasterRenderFast.md) |
| `return_type` | [`RwRasterRenderScaled`](../types_funcdefs/RwRasterRenderScaled.md) |
| `param_type` | [`RwRasterRenderScaled`](../types_funcdefs/RwRasterRenderScaled.md) |
| `return_type` | [`RwRasterSetFromImage`](../types_funcdefs/RwRasterSetFromImage.md) |
| `param_type` | [`RwRasterSetFromImage`](../types_funcdefs/RwRasterSetFromImage.md) |
| `return_type` | [`RwRasterShowRaster`](../types_funcdefs/RwRasterShowRaster.md) |
| `param_type` | [`RwRasterShowRaster`](../types_funcdefs/RwRasterShowRaster.md) |
| `return_type` | [`RwRasterSubRaster`](../types_funcdefs/RwRasterSubRaster.md) |
| `param_type` | [`RwRasterSubRaster`](../types_funcdefs/RwRasterSubRaster.md) |
| `return_type` | [`RwRasterUnlock`](../types_funcdefs/RwRasterUnlock.md) |
| `param_type` | [`RwRasterUnlock`](../types_funcdefs/RwRasterUnlock.md) |
| `return_type` | [`RwRasterUnlockPalette`](../types_funcdefs/RwRasterUnlockPalette.md) |
| `param_type` | [`RwRasterUnlockPalette`](../types_funcdefs/RwRasterUnlockPalette.md) |
| `param_type` | [`RwRasterValidatePlugins`](../types_funcdefs/RwRasterValidatePlugins.md) |
| `param_type` | [`RwRGBAGetRasterPixel`](../types_funcdefs/RwRGBAGetRasterPixel.md) |
| `param_type` | [`RwTextureCreate`](../types_funcdefs/RwTextureCreate.md) |
| `param_type` | [`RwTextureRasterGenerateMipmaps`](../types_funcdefs/RwTextureRasterGenerateMipmaps.md) |
| `param_type` | [`RwTextureSetRaster`](../types_funcdefs/RwTextureSetRaster.md) |
| `param_type` | [`SetFilterMainColour`](../types_funcdefs/SetFilterMainColour.md) |
| `return_type` | [`ShadowRasterRender`](../types_funcdefs/ShadowRasterRender.md) |
| `return_type` | [`TextureRasterDefaultBuildMipmaps`](../types_funcdefs/TextureRasterDefaultBuildMipmaps.md) |
| `param_type` | [`TextureRasterDefaultBuildMipmaps`](../types_funcdefs/TextureRasterDefaultBuildMipmaps.md) |
| `param_type` | [`WriteRaster`](../types_funcdefs/WriteRaster.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | parent | RwRaster * | 8 |  |  |
| 0x8 | cpPixels | RwUInt8 * | 8 |  |  |
| 0x10 | palette | RwUInt8 * | 8 |  |  |
| 0x18 | width | RwInt32 | 4 |  |  |
| 0x1c | height | RwInt32 | 4 |  |  |
| 0x20 | depth | RwInt32 | 4 |  |  |
| 0x24 | stride | RwInt32 | 4 |  |  |
| 0x28 | nOffsetX | RwInt16 | 2 |  |  |
| 0x2a | nOffsetY | RwInt16 | 2 |  |  |
| 0x2c | cType | RwUInt8 | 1 |  |  |
| 0x2d | cFlags | RwUInt8 | 1 |  |  |
| 0x2e | cFormat | RwUInt8 | 1 |  |  |
| 0x30 | originalWidth | RwInt32 | 4 |  |  |
| 0x34 | originalHeight | RwInt32 | 4 |  |  |
| 0x38 | dbEntry | TextureDatabaseEntry * | 8 |  |  |
| 0x40 | privateFlags | RwUInt16 | 2 |  |  |
