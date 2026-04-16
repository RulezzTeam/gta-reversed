# Struct `RwImage`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baimage.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_imageReadData`](imageReadData.md) |
| `return_type` | [`_func_RwImage_ptr_RwChar_ptr`](../types_funcdefs/func_RwImage_ptr_RwChar_ptr.md) |
| `return_type` | [`_func_RwImage_ptr_RwImage_ptr_RwChar_ptr`](../types_funcdefs/func_RwImage_ptr_RwImage_ptr_RwChar_ptr.md) |
| `param_type` | [`_func_RwImage_ptr_RwImage_ptr_RwChar_ptr`](../types_funcdefs/func_RwImage_ptr_RwImage_ptr_RwChar_ptr.md) |
| `return_type` | [`_func_RwImage_ptr_RwImage_ptr_RwInt32_RwInt32_void_ptr`](../types_funcdefs/func_RwImage_ptr_RwImage_ptr_RwInt32_RwInt32_void_ptr.md) |
| `param_type` | [`_func_RwImage_ptr_RwImage_ptr_RwInt32_RwInt32_void_ptr`](../types_funcdefs/func_RwImage_ptr_RwImage_ptr_RwInt32_RwInt32_void_ptr.md) |
| `param_type` | [`_func_RwRaster_ptr_RwRaster_ptr_RwImage_ptr`](../types_funcdefs/func_RwRaster_ptr_RwRaster_ptr_RwImage_ptr.md) |
| `param_type` | [`_func_void_RwRGBA_ptr_RwUInt8_ptr_RwImage_ptr_RwInt32`](../types_funcdefs/func_void_RwRGBA_ptr_RwUInt8_ptr_RwImage_ptr_RwInt32.md) |
| `param_type` | [`_rwImageFindAlphaType`](../types_funcdefs/rwImageFindAlphaType.md) |
| `return_type` | [`_rwImageSetFromRaster1555`](../types_funcdefs/rwImageSetFromRaster1555.md) |
| `param_type` | [`_rwImageSetFromRaster1555`](../types_funcdefs/rwImageSetFromRaster1555.md) |
| `return_type` | [`_rwImageSetFromRaster4444`](../types_funcdefs/rwImageSetFromRaster4444.md) |
| `param_type` | [`_rwImageSetFromRaster4444`](../types_funcdefs/rwImageSetFromRaster4444.md) |
| `return_type` | [`_rwImageSetFromRaster565`](../types_funcdefs/rwImageSetFromRaster565.md) |
| `param_type` | [`_rwImageSetFromRaster565`](../types_funcdefs/rwImageSetFromRaster565.md) |
| `return_type` | [`_rwImageSetFromRaster888`](../types_funcdefs/rwImageSetFromRaster888.md) |
| `param_type` | [`_rwImageSetFromRaster888`](../types_funcdefs/rwImageSetFromRaster888.md) |
| `return_type` | [`_rwImageSetFromRaster8888`](../types_funcdefs/rwImageSetFromRaster8888.md) |
| `param_type` | [`_rwImageSetFromRaster8888`](../types_funcdefs/rwImageSetFromRaster8888.md) |
| `param_type` | [`_rwMipmapRasterSetFromImage1555`](../types_funcdefs/rwMipmapRasterSetFromImage1555.md) |
| `param_type` | [`_rwMipmapRasterSetFromImage4444`](../types_funcdefs/rwMipmapRasterSetFromImage4444.md) |
| `param_type` | [`_rwMipmapRasterSetFromImage565`](../types_funcdefs/rwMipmapRasterSetFromImage565.md) |
| `param_type` | [`_rwMipmapRasterSetFromImage888`](../types_funcdefs/rwMipmapRasterSetFromImage888.md) |
| `param_type` | [`_rwMipmapRasterSetFromImage8888`](../types_funcdefs/rwMipmapRasterSetFromImage8888.md) |
| `param_type` | [`_rwPalQuantAddImage`](../types_funcdefs/rwPalQuantAddImage.md) |
| `param_type` | [`_rwPalQuantMatchImage`](../types_funcdefs/rwPalQuantMatchImage.md) |
| `param_type` | [`_rwRasterSetFromImage1555`](../types_funcdefs/rwRasterSetFromImage1555.md) |
| `param_type` | [`_rwRasterSetFromImage4444`](../types_funcdefs/rwRasterSetFromImage4444.md) |
| `param_type` | [`_rwRasterSetFromImage565`](../types_funcdefs/rwRasterSetFromImage565.md) |
| `param_type` | [`_rwRasterSetFromImage888`](../types_funcdefs/rwRasterSetFromImage888.md) |
| `param_type` | [`_rwRasterSetFromImage8888`](../types_funcdefs/rwRasterSetFromImage8888.md) |
| `param_type` | [`_rwRGBAFromImage32`](../types_funcdefs/rwRGBAFromImage32.md) |
| `param_type` | [`_rwRGBAFromImage8`](../types_funcdefs/rwRGBAFromImage8.md) |
| `param_type` | [`BMPImageSetSpan`](../types_funcdefs/BMPImageSetSpan.md) |
| `param_type` | [`ImageResampleGetSpan`](../types_funcdefs/ImageResampleGetSpan.md) |
| `param_type` | [`PalettizeImage`](../types_funcdefs/PalettizeImage.md) |
| `param_type` | [`PalettizeMipmaps`](../types_funcdefs/PalettizeMipmaps.md) |
| `return_type` | [`psGrabScreen`](../types_funcdefs/psGrabScreen.md) |
| `return_type` | [`RsGrabScreen`](../types_funcdefs/RsGrabScreen.md) |
| `return_type` | [`RtBMPImageRead`](../types_funcdefs/RtBMPImageRead.md) |
| `return_type` | [`RtBMPImageWrite`](../types_funcdefs/RtBMPImageWrite.md) |
| `param_type` | [`RtBMPImageWrite`](../types_funcdefs/RtBMPImageWrite.md) |
| `return_type` | [`RtPNGImageRead`](../types_funcdefs/RtPNGImageRead.md) |
| `return_type` | [`RtPNGImageWrite`](../types_funcdefs/RtPNGImageWrite.md) |
| `param_type` | [`RtPNGImageWrite`](../types_funcdefs/RtPNGImageWrite.md) |
| `return_type` | [`RtTileDefaultArchive`](../types_funcdefs/RtTileDefaultArchive.md) |
| `param_type` | [`RtTileDefaultArchive`](../types_funcdefs/RtTileDefaultArchive.md) |
| `return_type` | [`RwImageAllocatePixels`](../types_funcdefs/RwImageAllocatePixels.md) |
| `param_type` | [`RwImageAllocatePixels`](../types_funcdefs/RwImageAllocatePixels.md) |
| `return_type` | [`RwImageApplyMask`](../types_funcdefs/RwImageApplyMask.md) |
| `param_type` | [`RwImageApplyMask`](../types_funcdefs/RwImageApplyMask.md) |
| `return_type` | [`RwImageCopy`](../types_funcdefs/RwImageCopy.md) |
| `param_type` | [`RwImageCopy`](../types_funcdefs/RwImageCopy.md) |
| `return_type` | [`RwImageCreate`](../types_funcdefs/RwImageCreate.md) |
| `return_type` | [`RwImageCreateResample`](../types_funcdefs/RwImageCreateResample.md) |
| `param_type` | [`RwImageCreateResample`](../types_funcdefs/RwImageCreateResample.md) |
| `param_type` | [`RwImageDestroy`](../types_funcdefs/RwImageDestroy.md) |
| `return_type` | [`RwImageFindRasterFormat`](../types_funcdefs/RwImageFindRasterFormat.md) |
| `param_type` | [`RwImageFindRasterFormat`](../types_funcdefs/RwImageFindRasterFormat.md) |
| `return_type` | [`RwImageFreePixels`](../types_funcdefs/RwImageFreePixels.md) |
| `param_type` | [`RwImageFreePixels`](../types_funcdefs/RwImageFreePixels.md) |
| `return_type` | [`RwImageGammaCorrect`](../types_funcdefs/RwImageGammaCorrect.md) |
| `param_type` | [`RwImageGammaCorrect`](../types_funcdefs/RwImageGammaCorrect.md) |
| `return_type` | [`RwImageMakeMask`](../types_funcdefs/RwImageMakeMask.md) |
| `param_type` | [`RwImageMakeMask`](../types_funcdefs/RwImageMakeMask.md) |
| `return_type` | [`RwImageRead`](../types_funcdefs/RwImageRead.md) |
| `return_type` | [`RwImageReadMaskedImage`](../types_funcdefs/RwImageReadMaskedImage.md) |
| `return_type` | [`RwImageResample`](../types_funcdefs/RwImageResample.md) |
| `param_type` | [`RwImageResample`](../types_funcdefs/RwImageResample.md) |
| `return_type` | [`RwImageResize`](../types_funcdefs/RwImageResize.md) |
| `param_type` | [`RwImageResize`](../types_funcdefs/RwImageResize.md) |
| `return_type` | [`RwImageSetFromRaster`](../types_funcdefs/RwImageSetFromRaster.md) |
| `param_type` | [`RwImageSetFromRaster`](../types_funcdefs/RwImageSetFromRaster.md) |
| `param_type` | [`RwImageStreamGetSize`](../types_funcdefs/RwImageStreamGetSize.md) |
| `return_type` | [`RwImageStreamRead`](../types_funcdefs/RwImageStreamRead.md) |
| `return_type` | [`RwImageStreamWrite`](../types_funcdefs/RwImageStreamWrite.md) |
| `param_type` | [`RwImageStreamWrite`](../types_funcdefs/RwImageStreamWrite.md) |
| `param_type` | [`RwImageValidatePlugins`](../types_funcdefs/RwImageValidatePlugins.md) |
| `return_type` | [`RwImageWrite`](../types_funcdefs/RwImageWrite.md) |
| `param_type` | [`RwImageWrite`](../types_funcdefs/RwImageWrite.md) |
| `param_type` | [`RwRasterSetFromImage`](../types_funcdefs/RwRasterSetFromImage.md) |
| `param_type` | [`RwTextureRasterGenerateMipmaps`](../types_funcdefs/RwTextureRasterGenerateMipmaps.md) |
| `return_type` | [`TextureImageReadAndSize`](../types_funcdefs/TextureImageReadAndSize.md) |
| `param_type` | [`TextureRasterDefaultBuildMipmaps`](../types_funcdefs/TextureRasterDefaultBuildMipmaps.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | RwInt32 | 4 |  |  |
| 0x4 | width | RwInt32 | 4 |  |  |
| 0x8 | height | RwInt32 | 4 |  |  |
| 0xc | depth | RwInt32 | 4 |  |  |
| 0x10 | stride | RwInt32 | 4 |  |  |
| 0x18 | cpPixels | RwUInt8 * | 8 |  |  |
| 0x20 | palette | RwRGBA * | 8 |  |  |
