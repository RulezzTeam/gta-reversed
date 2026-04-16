# Struct `BoneNode_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BoneNode.h` |
| **Size** | 192 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `BoneNode_c::BoneNode_c` |

Related class-like documentation: [`BoneNode_c`](BoneNode_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ListItem_c`](ListItem_c.md) |  |
| `composes` | → | [`List_c`](List_c.md) |  |
| `composes` | ← | [`IKChain_c`](IKChain_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Limit` | `0x31a290` | No | [`function doc`](../functions/BoneNode_c_Limit_0x31a290.md) |
| `ClampLimitsDefault` | `0x31b0b0` | No | [`function doc`](../functions/BoneNode_c_ClampLimitsDefault_0x31b0b0.md) |
| `GetSpeed` | `0x31b690` | No | [`function doc`](../functions/BoneNode_c_GetSpeed_0x31b690.md) |
| `SetSpeed` | `0x31ed70` | No | [`function doc`](../functions/BoneNode_c_SetSpeed_0x31ed70.md) |
| `Init` | `0x321340` | No | [`function doc`](../functions/BoneNode_c_Init_0x321340.md) |
| `CalcWldMat` | `0x321ba0` | No | [`function doc`](../functions/BoneNode_c_CalcWldMat_0x321ba0.md) |
| `AddChild` | `0x323080` | No | [`function doc`](../functions/BoneNode_c_AddChild_0x323080.md) |
| `BlendKeyframe` | `0x329610` | No | [`function doc`](../functions/BoneNode_c_BlendKeyframe_0x329610.md) |
| `ClampLimitsCurrent` | `0x32a510` | No | [`function doc`](../functions/BoneNode_c_ClampLimitsCurrent_0x32a510.md) |
| `GetLimits` | `0x32edb0` | No | [`function doc`](../functions/BoneNode_c_GetLimits_0x32edb0.md) |
| `SetLimits` | `0x330f90` | No | [`function doc`](../functions/BoneNode_c_SetLimits_0x330f90.md) |
| `GetIdFromBoneTag` | `0x331000` | No | [`function doc`](../functions/BoneNode_c_GetIdFromBoneTag_0x331000.md) |
| `BoneNode_c` | `0x6d1990` | No | [`function doc`](../functions/BoneNode_c_BoneNode_c_0x6d1990.md) |
| `~BoneNode_c` | `0x6d19b4` | No | [`function doc`](../functions/BoneNode_c_dtor_BoneNode_c_0x6d19b4.md) |
| `Init` | `0x6d19dc` | No | [`function doc`](../functions/BoneNode_c_Init_0x6d19dc.md) |
| `InitLimits` | `0x6d1aa4` | No | [`function doc`](../functions/BoneNode_c_InitLimits_0x6d1aa4.md) |
| `AddChild` | `0x6d1b1c` | No | [`function doc`](../functions/BoneNode_c_AddChild_0x6d1b1c.md) |
| `GetIdFromBoneTag` | `0x6d1b2c` | No | [`function doc`](../functions/BoneNode_c_GetIdFromBoneTag_0x6d1b2c.md) |
| `ClampLimitsDefault` | `0x6d1b64` | No | [`function doc`](../functions/BoneNode_c_ClampLimitsDefault_0x6d1b64.md) |
| `ClampLimitsCurrent` | `0x6d1b68` | No | [`function doc`](../functions/BoneNode_c_ClampLimitsCurrent_0x6d1b68.md) |
| `QuatToEuler` | `0x6d1b6c` | No | [`function doc`](../functions/BoneNode_c_QuatToEuler_0x6d1b6c.md) |
| `GetLimits` | `0x6d1ccc` | No | [`function doc`](../functions/BoneNode_c_GetLimits_0x6d1ccc.md) |
| `SetLimits` | `0x6d1d18` | No | [`function doc`](../functions/BoneNode_c_SetLimits_0x6d1d18.md) |
| `Limit` | `0x6d1d54` | No | [`function doc`](../functions/BoneNode_c_Limit_0x6d1d54.md) |
| `EulerToQuat` | `0x6d1f70` | No | [`function doc`](../functions/BoneNode_c_EulerToQuat_0x6d1f70.md) |
| `GetSpeed` | `0x6d2080` | No | [`function doc`](../functions/BoneNode_c_GetSpeed_0x6d2080.md) |
| `SetSpeed` | `0x6d2088` | No | [`function doc`](../functions/BoneNode_c_SetSpeed_0x6d2088.md) |
| `CalcWldMat` | `0x6d2090` | No | [`function doc`](../functions/BoneNode_c_CalcWldMat_0x6d2090.md) |
| `BlendKeyframe` | `0x6d219c` | No | [`function doc`](../functions/BoneNode_c_BlendKeyframe_0x6d219c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`RpHAnimBlendInterpFrame`](RpHAnimBlendInterpFrame.md) |
| `struct_field` | [`RtQuat`](RtQuat.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`BoneNode_c`](BoneNode_c.md) |
| `struct_field` | [`List_c`](List_c.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `param_type` | [`BoneNode_c`](BoneNode_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`BoneNode_c`](BoneNode_c.md) |
| `struct_field` | [`IKChain_c`](IKChain_c.md) |
| `param_type` | [`AddChild`](../types_funcdefs/AddChild.md) |
| `param_type` | [`BlendKeyframe`](../types_funcdefs/BlendKeyframe.md) |
| `param_type` | [`BoneNode_c`](BoneNode_c.md) |
| `param_type` | [`CalcWldMat`](../types_funcdefs/CalcWldMat.md) |
| `param_type` | [`ClampLimitsCurrent`](../types_funcdefs/ClampLimitsCurrent.md) |
| `param_type` | [`ClampLimitsDefault`](../types_funcdefs/ClampLimitsDefault.md) |
| `return_type` | [`GetBoneNode`](../types_funcdefs/GetBoneNode.md) |
| `return_type` | [`GetBoneNodeFromTag`](../types_funcdefs/GetBoneNodeFromTag.md) |
| `param_type` | [`GetLimits`](../types_funcdefs/GetLimits.md) |
| `param_type` | [`GetSpeed`](../types_funcdefs/GetSpeed.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`InitLimits`](../types_funcdefs/InitLimits.md) |
| `param_type` | [`Limit`](../types_funcdefs/Limit.md) |
| `param_type` | [`ReturnBoneNode`](../types_funcdefs/ReturnBoneNode.md) |
| `param_type` | [`SetLimits`](../types_funcdefs/SetLimits.md) |
| `param_type` | [`SetSpeed`](../types_funcdefs/SetSpeed.md) |
| `param_type` | [`~BoneNode_c`](../types_funcdefs/dtor_BoneNode_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | m_boneTag | int32 | 4 |  |  |
| 0x18 | m_pAnimKeyFrame | RpHAnimBlendInterpFrame * | 8 |  |  |
| 0x20 | m_keyFrameQuat | RtQuat | 16 |  |  |
| 0x30 | m_keyFrameTrans | RwV3d | 12 |  |  |
| 0x40 | m_parent | BoneNode_c * | 8 |  |  |
| 0x48 | m_childList | List_c | 24 |  |  |
| 0x60 | m_wldMat | RwMatrix | 64 |  |  |
| 0xa0 | m_minLimit | RwV3d | 12 |  |  |
| 0xac | m_maxLimit | RwV3d | 12 |  |  |
| 0xb8 | m_speed | float | 4 |  |  |

## References: `BoneNode_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87e580` | — | — | INDIRECTION | Yes |
| `0x8e8e80` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | BoneNode_c::BoneNode_c | BoneNode_c | WRITE | Yes |
