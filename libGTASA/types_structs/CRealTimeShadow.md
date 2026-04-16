# Struct `CRealTimeShadow`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RealTimeShadow.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRealTimeShadow::CRealTimeShadow` |

Related class-like documentation: [`CRealTimeShadow`](CRealTimeShadow.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPhysical`](CPhysical.md) |  |
| `composes` | → | [`CShadowCamera`](CShadowCamera.md) |  |
| `composes` | ← | [`CPhysical`](CPhysical.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetLightProperties` | `0x31cfc0` | No | [`function doc`](../functions/CRealTimeShadow_SetLightProperties_0x31cfc0.md) |
| `GetShadowRwTexture` | `0x3230e0` | No | [`function doc`](../functions/CRealTimeShadow_GetShadowRwTexture_0x3230e0.md) |
| `GetShadowCamera` | `0x32ee70` | No | [`function doc`](../functions/CRealTimeShadow_GetShadowCamera_0x32ee70.md) |
| `CRealTimeShadow` | `0x7dc18c` | No | [`function doc`](../functions/CRealTimeShadow_CRealTimeShadow_0x7dc18c.md) |
| `~CRealTimeShadow` | `0x7dc1b4` | No | [`function doc`](../functions/CRealTimeShadow_dtor_CRealTimeShadow_0x7dc1b4.md) |
| `Destroy` | `0x7dc220` | No | [`function doc`](../functions/CRealTimeShadow_Destroy_0x7dc220.md) |
| `Create` | `0x7dc28c` | No | [`function doc`](../functions/CRealTimeShadow_Create_0x7dc28c.md) |
| `SetShadowedObject` | `0x7dc400` | No | [`function doc`](../functions/CRealTimeShadow_SetShadowedObject_0x7dc400.md) |
| `SetLightProperties` | `0x7dc604` | No | [`function doc`](../functions/CRealTimeShadow_SetLightProperties_0x7dc604.md) |
| `GetShadowCamera` | `0x7dc6e8` | No | [`function doc`](../functions/CRealTimeShadow_GetShadowCamera_0x7dc6e8.md) |
| `Update` | `0x7dc6f0` | No | [`function doc`](../functions/CRealTimeShadow_Update_0x7dc6f0.md) |
| `GetShadowRwTexture` | `0x7dc900` | No | [`function doc`](../functions/CRealTimeShadow_GetShadowRwTexture_0x7dc900.md) |
| `DrawBorderAroundTexture` | `0x7dc90c` | No | [`function doc`](../functions/CRealTimeShadow_DrawBorderAroundTexture_0x7dc90c.md) |
| `Render` | `0x7dc914` | No | [`function doc`](../functions/CRealTimeShadow_Render_0x7dc914.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPhysical`](CPhysical.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`CShadowCamera`](CShadowCamera.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RpLight`](RpLight.md) |
| `struct_field` | [`RwSphere`](RwSphere.md) |
| `param_type` | [`CRealTimeShadow`](CRealTimeShadow.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPhysical`](CPhysical.md) |
| `struct_field` | [`CStoredShadow`](CStoredShadow.md) |
| `param_type` | [`CastRealTimeShadowSectorList`](../types_funcdefs/CastRealTimeShadowSectorList.md) |
| `param_type` | [`CastShadowEntityXYZ`](../types_funcdefs/CastShadowEntityXYZ.md) |
| `param_type` | [`CRealTimeShadow`](CRealTimeShadow.md) |
| `param_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`Destroy`](../types_funcdefs/Destroy.md) |
| `param_type` | [`DrawBorderAroundTexture`](../types_funcdefs/DrawBorderAroundTexture.md) |
| `return_type` | [`GetRealTimeShadow`](../types_funcdefs/GetRealTimeShadow.md) |
| `param_type` | [`GetShadowCamera`](../types_funcdefs/GetShadowCamera.md) |
| `param_type` | [`GetShadowRwTexture`](../types_funcdefs/GetShadowRwTexture.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`ReturnRealTimeShadow`](../types_funcdefs/ReturnRealTimeShadow.md) |
| `param_type` | [`SetLightProperties`](../types_funcdefs/SetLightProperties.md) |
| `param_type` | [`SetShadowedObject`](../types_funcdefs/SetShadowedObject.md) |
| `param_type` | [`StoreShadowToBeRendered.conflict`](../types_funcdefs/StoreShadowToBeRendered.conflict.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~CRealTimeShadow`](../types_funcdefs/dtor_CRealTimeShadow.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPhysical | CPhysical * | 8 |  |  |
| 0x8 | m_usedThisFrame | bool8 | 1 |  |  |
| 0x9 | m_fadeVal | int8 | 1 |  |  |
| 0x10 | m_ShadowCamera | CShadowCamera * | 8 |  |  |
| 0x18 | m_bAAResample | bool | 1 |  |  |
| 0x1c | m_nNumBlurPass | uint | 4 |  |  |
| 0x20 | m_bGradientDistDisappear | bool | 1 |  |  |
| 0x24 | m_rpObjectType | RwUInt32 | 4 |  |  |
| 0x28 | m_pDirectionalLight | RpLight * | 8 |  |  |
| 0x30 | m_ClumpBoundingSphere | RwSphere | 16 |  |  |
| 0x40 | m_ClumpWorldBoundingSphere | RwSphere | 16 |  |  |

## References: `CRealTimeShadow`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x886908` | — | — | INDIRECTION | Yes |
| `0x90b570` | — | — | DATA | Yes |
