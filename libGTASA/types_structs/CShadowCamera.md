# Struct `CShadowCamera`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RealTimeShadow.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CShadowCamera::CShadowCamera` |

Related class-like documentation: [`CShadowCamera`](CShadowCamera.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CRealTimeShadowManager`](CRealTimeShadowManager.md) |  |
| `composes` | ← | [`CRealTimeShadow`](CRealTimeShadow.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CShadowCamera` | `0x7db11c` | No | [`function doc`](../functions/CShadowCamera_CShadowCamera_0x7db11c.md) |
| `~CShadowCamera` | `0x7db124` | No | [`function doc`](../functions/CShadowCamera_dtor_CShadowCamera_0x7db124.md) |
| `Destroy` | `0x7db128` | No | [`function doc`](../functions/CShadowCamera_Destroy_0x7db128.md) |
| `Create` | `0x7db1a4` | No | [`function doc`](../functions/CShadowCamera_Create_0x7db1a4.md) |
| `ReInitRasters` | `0x7db25c` | No | [`function doc`](../functions/CShadowCamera_ReInitRasters_0x7db25c.md) |
| `SetFrustum` | `0x7db2b4` | No | [`function doc`](../functions/CShadowCamera_SetFrustum_0x7db2b4.md) |
| `SetLight` | `0x7db31c` | No | [`function doc`](../functions/CShadowCamera_SetLight_0x7db31c.md) |
| `SetCenter` | `0x7db388` | No | [`function doc`](../functions/CShadowCamera_SetCenter_0x7db388.md) |
| `Update` | `0x7db428` | No | [`function doc`](../functions/CShadowCamera_Update_0x7db428.md) |
| `InvertRaster` | `0x7db6f8` | No | [`function doc`](../functions/CShadowCamera_InvertRaster_0x7db6f8.md) |
| `DrawOutlineBorder` | `0x7db81c` | No | [`function doc`](../functions/CShadowCamera_DrawOutlineBorder_0x7db81c.md) |
| `Update` | `0x7dba20` | No | [`function doc`](../functions/CShadowCamera_Update_0x7dba20.md) |
| `MakeGradientRaster` | `0x7dbad8` | No | [`function doc`](../functions/CShadowCamera_MakeGradientRaster_0x7dbad8.md) |
| `GetRwRenderRaster` | `0x7dbc78` | No | [`function doc`](../functions/CShadowCamera_GetRwRenderRaster_0x7dbc78.md) |
| `ApplyAlphaMapToRaster` | `0x7dbc84` | No | [`function doc`](../functions/CShadowCamera_ApplyAlphaMapToRaster_0x7dbc84.md) |
| `ShadowRasterRender` | `0x7dbd0c` | No | [`function doc`](../functions/CShadowCamera_ShadowRasterRender_0x7dbd0c.md) |
| `GetRwRenderTexture` | `0x7dbeec` | No | [`function doc`](../functions/CShadowCamera_GetRwRenderTexture_0x7dbeec.md) |
| `RasterResample` | `0x7dbef4` | No | [`function doc`](../functions/CShadowCamera_RasterResample_0x7dbef4.md) |
| `RasterBlur` | `0x7dc03c` | No | [`function doc`](../functions/CShadowCamera_RasterBlur_0x7dc03c.md) |
| `RasterGradient` | `0x7dc04c` | No | [`function doc`](../functions/CShadowCamera_RasterGradient_0x7dc04c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwCamera`](RwCamera.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `param_type` | [`CShadowCamera`](CShadowCamera.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CRealTimeShadow`](CRealTimeShadow.md) |
| `struct_field` | [`CRealTimeShadowManager`](CRealTimeShadowManager.md) |
| `param_type` | [`ApplyAlphaMapToRaster`](../types_funcdefs/ApplyAlphaMapToRaster.md) |
| `param_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`CShadowCamera`](CShadowCamera.md) |
| `param_type` | [`Destroy`](../types_funcdefs/Destroy.md) |
| `param_type` | [`DrawOutlineBorder`](../types_funcdefs/DrawOutlineBorder.md) |
| `param_type` | [`GetRwRenderRaster`](../types_funcdefs/GetRwRenderRaster.md) |
| `param_type` | [`GetRwRenderTexture`](../types_funcdefs/GetRwRenderTexture.md) |
| `return_type` | [`GetShadowCamera`](../types_funcdefs/GetShadowCamera.md) |
| `param_type` | [`InvertRaster`](../types_funcdefs/InvertRaster.md) |
| `param_type` | [`MakeGradientRaster`](../types_funcdefs/MakeGradientRaster.md) |
| `param_type` | [`RasterBlur`](../types_funcdefs/RasterBlur.md) |
| `param_type` | [`RasterGradient`](../types_funcdefs/RasterGradient.md) |
| `param_type` | [`RasterResample`](../types_funcdefs/RasterResample.md) |
| `param_type` | [`ReInitRasters`](../types_funcdefs/ReInitRasters.md) |
| `param_type` | [`SetCenter`](../types_funcdefs/SetCenter.md) |
| `param_type` | [`SetFrustum`](../types_funcdefs/SetFrustum.md) |
| `param_type` | [`SetLight`](../types_funcdefs/SetLight.md) |
| `param_type` | [`ShadowRasterRender`](../types_funcdefs/ShadowRasterRender.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`Update.conflict`](../types_funcdefs/Update.conflict.md) |
| `param_type` | [`~CShadowCamera`](../types_funcdefs/dtor_CShadowCamera.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pShadowCamera | RwCamera * | 8 |  |  |
| 0x8 | m_pShadowTexture | RwTexture * | 8 |  |  |

## References: `CShadowCamera`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x886850` | — | — | INDIRECTION | Yes |
| `0x90b248` | — | — | DATA | Yes |
