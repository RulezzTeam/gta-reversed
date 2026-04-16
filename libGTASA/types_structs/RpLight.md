# Struct `RpLight`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/balight.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwObjectHasFrame`](RwObjectHasFrame.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwRGBAReal`](RwRGBAReal.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CRealTimeShadow`](CRealTimeShadow.md) |
| `struct_field` | [`RpLightTie`](RpLightTie.md) |
| `return_type` | [`_func_RpLight_ptr_RpLight_ptr_void_ptr`](../types_funcdefs/func_RpLight_ptr_RpLight_ptr_void_ptr.md) |
| `param_type` | [`_func_RpLight_ptr_RpLight_ptr_void_ptr`](../types_funcdefs/func_RpLight_ptr_RpLight_ptr_void_ptr.md) |
| `param_type` | [`_rwOpenGLLightsLocalLightEnable`](../types_funcdefs/rwOpenGLLightsLocalLightEnable.md) |
| `param_type` | [`RpClumpAddLight`](../types_funcdefs/RpClumpAddLight.md) |
| `param_type` | [`RpClumpRemoveLight`](../types_funcdefs/RpClumpRemoveLight.md) |
| `return_type` | [`RpLightCreate`](../types_funcdefs/RpLightCreate.md) |
| `param_type` | [`RpLightDestroy`](../types_funcdefs/RpLightDestroy.md) |
| `return_type` | [`RpLightForAllWorldSectors`](../types_funcdefs/RpLightForAllWorldSectors.md) |
| `param_type` | [`RpLightForAllWorldSectors`](../types_funcdefs/RpLightForAllWorldSectors.md) |
| `param_type` | [`RpLightGetClump`](../types_funcdefs/RpLightGetClump.md) |
| `param_type` | [`RpLightGetConeAngle`](../types_funcdefs/RpLightGetConeAngle.md) |
| `param_type` | [`RpLightGetWorld`](../types_funcdefs/RpLightGetWorld.md) |
| `return_type` | [`RpLightSetColor`](../types_funcdefs/RpLightSetColor.md) |
| `param_type` | [`RpLightSetColor`](../types_funcdefs/RpLightSetColor.md) |
| `return_type` | [`RpLightSetConeAngle`](../types_funcdefs/RpLightSetConeAngle.md) |
| `param_type` | [`RpLightSetConeAngle`](../types_funcdefs/RpLightSetConeAngle.md) |
| `return_type` | [`RpLightSetRadius`](../types_funcdefs/RpLightSetRadius.md) |
| `param_type` | [`RpLightSetRadius`](../types_funcdefs/RpLightSetRadius.md) |
| `param_type` | [`RpLightStreamGetSize`](../types_funcdefs/RpLightStreamGetSize.md) |
| `return_type` | [`RpLightStreamRead`](../types_funcdefs/RpLightStreamRead.md) |
| `return_type` | [`RpLightStreamWrite`](../types_funcdefs/RpLightStreamWrite.md) |
| `param_type` | [`RpLightStreamWrite`](../types_funcdefs/RpLightStreamWrite.md) |
| `param_type` | [`RpLightValidatePlugins`](../types_funcdefs/RpLightValidatePlugins.md) |
| `param_type` | [`RpWorldAddLight`](../types_funcdefs/RpWorldAddLight.md) |
| `param_type` | [`RpWorldRemoveLight`](../types_funcdefs/RpWorldRemoveLight.md) |
| `param_type` | [`SetLight`](../types_funcdefs/SetLight.md) |
| `return_type` | [`WorldAddClumpLight`](../types_funcdefs/WorldAddClumpLight.md) |
| `param_type` | [`WorldAddClumpLight`](../types_funcdefs/WorldAddClumpLight.md) |
| `return_type` | [`WorldRemoveClumpLight`](../types_funcdefs/WorldRemoveClumpLight.md) |
| `param_type` | [`WorldRemoveClumpLight`](../types_funcdefs/WorldRemoveClumpLight.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | object | RwObjectHasFrame | 40 |  |  |
| 0x28 | radius | RwReal | 4 |  |  |
| 0x2c | color | RwRGBAReal | 16 |  |  |
| 0x3c | minusCosAngle | RwReal | 4 |  |  |
| 0x40 | WorldSectorsInLight | RwLinkList | 16 |  |  |
| 0x50 | inWorld | RwLLLink | 16 |  |  |
| 0x60 | lightFrame | RwUInt16 | 2 |  |  |
| 0x62 | isMainLight | RwUInt8 | 1 |  |  |
| 0x63 | pad | RwUInt8 | 1 |  |  |
