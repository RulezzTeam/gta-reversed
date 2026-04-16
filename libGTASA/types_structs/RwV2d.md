# Struct `RwV2d`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batypes.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CMouseControllerState`](CMouseControllerState.md) |
| `struct_field` | [`EmissionInfo_t`](EmissionInfo_t.md) |
| `struct_field` | [`PPTriPlant`](PPTriPlant.md) |
| `struct_field` | [`psGlobalType`](psGlobalType.md) |
| `struct_field` | [`RenderInfo_t`](RenderInfo_t.md) |
| `struct_field` | [`RwCamera`](RwCamera.md) |
| `struct_field` | [`rwStreamCamera`](rwStreamCamera.md) |
| `param_type` | [`CalcNewDelta`](../types_funcdefs/CalcNewDelta.md) |
| `param_type` | [`CalcNewDeltaVal`](../types_funcdefs/CalcNewDeltaVal.md) |
| `param_type` | [`RsMouseSetPos`](../types_funcdefs/RsMouseSetPos.md) |
| `param_type` | [`RwCameraSetViewOffset`](../types_funcdefs/RwCameraSetViewOffset.md) |
| `param_type` | [`RwCameraSetViewWindow`](../types_funcdefs/RwCameraSetViewWindow.md) |
| `param_type` | [`RwV2dLength`](../types_funcdefs/RwV2dLength.md) |
| `param_type` | [`RwV2dNormalize`](../types_funcdefs/RwV2dNormalize.md) |
| `param_type` | [`ScanWorld`](../types_funcdefs/ScanWorld.md) |
| `param_type` | [`SetEnvMapTexture`](../types_funcdefs/SetEnvMapTexture.md) |
| `param_type` | [`SetNormalMatrix`](../types_funcdefs/SetNormalMatrix.md) |
| `param_type` | [`ShadowRasterRender`](../types_funcdefs/ShadowRasterRender.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | x | RwReal | 4 |  |  |
| 0x4 | y | RwReal | 4 |  |  |
