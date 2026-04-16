# Struct `RwCamera`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bacamera.h` |
| **Size** | 432 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwObjectHasFrame`](RwObjectHasFrame.md) |
| `struct_field` | [`RwCameraProjection`](../types_enums/RwCameraProjection.md) |
| `struct_field` | [`RwCameraBeginUpdateFunc`](../types_typedefs/RwCameraBeginUpdateFunc.md) |
| `struct_field` | [`RwCameraEndUpdateFunc`](../types_typedefs/RwCameraEndUpdateFunc.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`RwRaster`](RwRaster.md) |
| `struct_field` | [`RwV2d`](RwV2d.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwBBox`](RwBBox.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CCamera`](CCamera.md) |
| `struct_field` | [`CShadowCamera`](CShadowCamera.md) |
| `struct_field` | [`GlobalSceneTag`](GlobalSceneTag.md) |
| `struct_field` | [`RwRwDeviceGlobals`](RwRwDeviceGlobals.md) |
| `return_type` | [`_func_RwCamera_ptr_RwCamera_ptr`](../types_funcdefs/func_RwCamera_ptr_RwCamera_ptr.md) |
| `param_type` | [`_func_RwCamera_ptr_RwCamera_ptr`](../types_funcdefs/func_RwCamera_ptr_RwCamera_ptr.md) |
| `return_type` | [`_func_RwCamera_ptr_RwCamera_ptr_RwInt32_RwInt32_void_ptr`](../types_funcdefs/func_RwCamera_ptr_RwCamera_ptr_RwInt32_RwInt32_void_ptr.md) |
| `param_type` | [`_func_RwCamera_ptr_RwCamera_ptr_RwInt32_RwInt32_void_ptr`](../types_funcdefs/func_RwCamera_ptr_RwCamera_ptr_RwInt32_RwInt32_void_ptr.md) |
| `return_type` | [`_func_RwCamera_ptr_RwCamera_ptr_void_ptr`](../types_funcdefs/func_RwCamera_ptr_RwCamera_ptr_void_ptr.md) |
| `param_type` | [`_func_RwCamera_ptr_RwCamera_ptr_void_ptr`](../types_funcdefs/func_RwCamera_ptr_RwCamera_ptr_void_ptr.md) |
| `param_type` | [`_rwCameraValRender`](../types_funcdefs/rwCameraValRender.md) |
| `param_type` | [`_rwPipeInitForCamera`](../types_funcdefs/rwPipeInitForCamera.md) |
| `param_type` | [`CalcFrustumInfo`](../types_funcdefs/CalcFrustumInfo.md) |
| `return_type` | [`CameraBeginUpdate`](../types_funcdefs/CameraBeginUpdate.md) |
| `param_type` | [`CameraBeginUpdate`](../types_funcdefs/CameraBeginUpdate.md) |
| `return_type` | [`CameraCreate`](../types_funcdefs/CameraCreate.md) |
| `param_type` | [`CameraDestroy`](../types_funcdefs/CameraDestroy.md) |
| `return_type` | [`CameraEndUpdate`](../types_funcdefs/CameraEndUpdate.md) |
| `param_type` | [`CameraEndUpdate`](../types_funcdefs/CameraEndUpdate.md) |
| `param_type` | [`CameraSize`](../types_funcdefs/CameraSize.md) |
| `return_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`CreateImmediateModeData`](../types_funcdefs/CreateImmediateModeData.md) |
| `param_type` | [`CreateImmediateModeData.conflict`](../types_funcdefs/CreateImmediateModeData.conflict.md) |
| `param_type` | [`JPegCompressScreen`](../types_funcdefs/JPegCompressScreen.md) |
| `param_type` | [`JPegCompressScreenToBuffer`](../types_funcdefs/JPegCompressScreenToBuffer.md) |
| `param_type` | [`JPegCompressScreenToFile`](../types_funcdefs/JPegCompressScreenToFile.md) |
| `param_type` | [`MotionBlurOpen`](../types_funcdefs/MotionBlurOpen.md) |
| `param_type` | [`MotionBlurRender`](../types_funcdefs/MotionBlurRender.md) |
| `return_type` | [`NewTileRendererCB`](../types_funcdefs/NewTileRendererCB.md) |
| `param_type` | [`NewTileRendererCB`](../types_funcdefs/NewTileRendererCB.md) |
| `param_type` | [`OverlayRender`](../types_funcdefs/OverlayRender.md) |
| `param_type` | [`OverlayRenderFx`](../types_funcdefs/OverlayRenderFx.md) |
| `param_type` | [`psCameraBeginUpdate`](../types_funcdefs/psCameraBeginUpdate.md) |
| `param_type` | [`psCameraShowRaster`](../types_funcdefs/psCameraShowRaster.md) |
| `param_type` | [`psGrabScreen`](../types_funcdefs/psGrabScreen.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`RenderHeatHaze`](../types_funcdefs/RenderHeatHaze.md) |
| `param_type` | [`RpClumpAddCamera`](../types_funcdefs/RpClumpAddCamera.md) |
| `param_type` | [`RpClumpRemoveCamera`](../types_funcdefs/RpClumpRemoveCamera.md) |
| `param_type` | [`RpWorldAddCamera`](../types_funcdefs/RpWorldAddCamera.md) |
| `param_type` | [`RpWorldRemoveCamera`](../types_funcdefs/RpWorldRemoveCamera.md) |
| `param_type` | [`RsCameraBeginUpdate`](../types_funcdefs/RsCameraBeginUpdate.md) |
| `param_type` | [`RsCameraShowRaster`](../types_funcdefs/RsCameraShowRaster.md) |
| `param_type` | [`RsGrabScreen`](../types_funcdefs/RsGrabScreen.md) |
| `param_type` | [`RsSavePresetView`](../types_funcdefs/RsSavePresetView.md) |
| `param_type` | [`RsSetNextPresetView`](../types_funcdefs/RsSetNextPresetView.md) |
| `param_type` | [`RsSetPresetView`](../types_funcdefs/RsSetPresetView.md) |
| `param_type` | [`RsSetPreviousPresetView`](../types_funcdefs/RsSetPreviousPresetView.md) |
| `return_type` | [`RtTileRender`](../types_funcdefs/RtTileRender.md) |
| `param_type` | [`RtTileRender`](../types_funcdefs/RtTileRender.md) |
| `return_type` | [`RwCameraBeginUpdate`](../types_funcdefs/RwCameraBeginUpdate.md) |
| `param_type` | [`RwCameraBeginUpdate`](../types_funcdefs/RwCameraBeginUpdate.md) |
| `return_type` | [`RwCameraClear`](../types_funcdefs/RwCameraClear.md) |
| `param_type` | [`RwCameraClear`](../types_funcdefs/RwCameraClear.md) |
| `return_type` | [`RwCameraClone`](../types_funcdefs/RwCameraClone.md) |
| `param_type` | [`RwCameraClone`](../types_funcdefs/RwCameraClone.md) |
| `return_type` | [`RwCameraCreate`](../types_funcdefs/RwCameraCreate.md) |
| `param_type` | [`RwCameraDestroy`](../types_funcdefs/RwCameraDestroy.md) |
| `return_type` | [`RwCameraEndUpdate`](../types_funcdefs/RwCameraEndUpdate.md) |
| `param_type` | [`RwCameraEndUpdate`](../types_funcdefs/RwCameraEndUpdate.md) |
| `return_type` | [`RwCameraForAllClumpsInFrustum`](../types_funcdefs/RwCameraForAllClumpsInFrustum.md) |
| `param_type` | [`RwCameraForAllClumpsInFrustum`](../types_funcdefs/RwCameraForAllClumpsInFrustum.md) |
| `return_type` | [`RwCameraForAllClumpsNotInFrustum`](../types_funcdefs/RwCameraForAllClumpsNotInFrustum.md) |
| `param_type` | [`RwCameraForAllClumpsNotInFrustum`](../types_funcdefs/RwCameraForAllClumpsNotInFrustum.md) |
| `return_type` | [`RwCameraForAllSectorsInFrustum`](../types_funcdefs/RwCameraForAllSectorsInFrustum.md) |
| `param_type` | [`RwCameraForAllSectorsInFrustum`](../types_funcdefs/RwCameraForAllSectorsInFrustum.md) |
| `param_type` | [`RwCameraFrustumTestSphere`](../types_funcdefs/RwCameraFrustumTestSphere.md) |
| `param_type` | [`RwCameraGetClump`](../types_funcdefs/RwCameraGetClump.md) |
| `param_type` | [`RwCameraGetWorld`](../types_funcdefs/RwCameraGetWorld.md) |
| `return_type` | [`RwCameraSetFarClipPlane`](../types_funcdefs/RwCameraSetFarClipPlane.md) |
| `param_type` | [`RwCameraSetFarClipPlane`](../types_funcdefs/RwCameraSetFarClipPlane.md) |
| `return_type` | [`RwCameraSetNearClipPlane`](../types_funcdefs/RwCameraSetNearClipPlane.md) |
| `param_type` | [`RwCameraSetNearClipPlane`](../types_funcdefs/RwCameraSetNearClipPlane.md) |
| `return_type` | [`RwCameraSetProjection`](../types_funcdefs/RwCameraSetProjection.md) |
| `param_type` | [`RwCameraSetProjection`](../types_funcdefs/RwCameraSetProjection.md) |
| `return_type` | [`RwCameraSetViewOffset`](../types_funcdefs/RwCameraSetViewOffset.md) |
| `param_type` | [`RwCameraSetViewOffset`](../types_funcdefs/RwCameraSetViewOffset.md) |
| `return_type` | [`RwCameraSetViewWindow`](../types_funcdefs/RwCameraSetViewWindow.md) |
| `param_type` | [`RwCameraSetViewWindow`](../types_funcdefs/RwCameraSetViewWindow.md) |
| `return_type` | [`RwCameraShowRaster`](../types_funcdefs/RwCameraShowRaster.md) |
| `param_type` | [`RwCameraShowRaster`](../types_funcdefs/RwCameraShowRaster.md) |
| `param_type` | [`RwCameraStreamGetSize`](../types_funcdefs/RwCameraStreamGetSize.md) |
| `return_type` | [`RwCameraStreamRead`](../types_funcdefs/RwCameraStreamRead.md) |
| `return_type` | [`RwCameraStreamWrite`](../types_funcdefs/RwCameraStreamWrite.md) |
| `param_type` | [`RwCameraStreamWrite`](../types_funcdefs/RwCameraStreamWrite.md) |
| `param_type` | [`RwCameraValidatePlugins`](../types_funcdefs/RwCameraValidatePlugins.md) |
| `param_type` | [`RwGrabScreen`](../types_funcdefs/RwGrabScreen.md) |
| `return_type` | [`SetCenter`](../types_funcdefs/SetCenter.md) |
| `return_type` | [`SetFrustum`](../types_funcdefs/SetFrustum.md) |
| `return_type` | [`SetLight`](../types_funcdefs/SetLight.md) |
| `param_type` | [`SetRenderWareCamera`](../types_funcdefs/SetRenderWareCamera.md) |
| `param_type` | [`SetRwCamera`](../types_funcdefs/SetRwCamera.md) |
| `param_type` | [`TakeJPegPhoto`](../types_funcdefs/TakeJPegPhoto.md) |
| `return_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `return_type` | [`Update.conflict`](../types_funcdefs/Update.conflict.md) |
| `return_type` | [`WorldAddClumpCamera`](../types_funcdefs/WorldAddClumpCamera.md) |
| `param_type` | [`WorldAddClumpCamera`](../types_funcdefs/WorldAddClumpCamera.md) |
| `return_type` | [`WorldCameraBeginUpdate`](../types_funcdefs/WorldCameraBeginUpdate.md) |
| `param_type` | [`WorldCameraBeginUpdate`](../types_funcdefs/WorldCameraBeginUpdate.md) |
| `return_type` | [`WorldCameraEndUpdate`](../types_funcdefs/WorldCameraEndUpdate.md) |
| `param_type` | [`WorldCameraEndUpdate`](../types_funcdefs/WorldCameraEndUpdate.md) |
| `return_type` | [`WorldRemoveClumpCamera`](../types_funcdefs/WorldRemoveClumpCamera.md) |
| `param_type` | [`WorldRemoveClumpCamera`](../types_funcdefs/WorldRemoveClumpCamera.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObjectHasFrame | 40 |  |  |
| 0x28 | projectionType | RwCameraProjection | 4 |  |  |
| 0x30 | beginUpdate | RwCameraBeginUpdateFunc | 8 |  |  |
| 0x38 | endUpdate | RwCameraEndUpdateFunc | 8 |  |  |
| 0x40 | viewMatrix | RwMatrix | 64 |  |  |
| 0x80 | frameBuffer | RwRaster * | 8 |  |  |
| 0x88 | zBuffer | RwRaster * | 8 |  |  |
| 0x90 | viewWindow | RwV2d | 8 |  |  |
| 0x98 | recipViewWindow | RwV2d | 8 |  |  |
| 0xa0 | viewOffset | RwV2d | 8 |  |  |
| 0xa8 | nearPlane | RwReal | 4 |  |  |
| 0xac | farPlane | RwReal | 4 |  |  |
| 0xb0 | fogPlane | RwReal | 4 |  |  |
| 0xb4 | zScale | RwReal | 4 |  |  |
| 0xb8 | zShift | RwReal | 4 |  |  |
| 0xbc | renderFrame | RwUInt16 | 2 |  |  |
| 0xbe | pad | RwUInt16 | 2 |  |  |
| 0xc0 | frustumPlanes | RwFrustumPlane[6] | 120 |  |  |
| 0x138 | frustumBoundBox | RwBBox | 24 |  |  |
| 0x150 | frustumCorners | RwV3d[8] | 96 |  |  |
