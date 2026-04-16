# Struct `IKChain_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/IKChain.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `IKChain_c::IKChain_c` |

Related class-like documentation: [`IKChain_c`](IKChain_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ListItem_c`](ListItem_c.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`BoneNode_c`](BoneNode_c.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | ← | [`CTaskSimpleIKChain`](CTaskSimpleIKChain.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetBlend` | `0x320520` | No | [`function doc`](../functions/IKChain_c_SetBlend_0x320520.md) |
| `UpdateTarget` | `0x327710` | No | [`function doc`](../functions/IKChain_c_UpdateTarget_0x327710.md) |
| `ClampLimits` | `0x32da40` | No | [`function doc`](../functions/IKChain_c_ClampLimits_0x32da40.md) |
| `UpdateEntity` | `0x32f7c0` | No | [`function doc`](../functions/IKChain_c_UpdateEntity_0x32f7c0.md) |
| `UpdateOffset` | `0x330cc0` | No | [`function doc`](../functions/IKChain_c_UpdateOffset_0x330cc0.md) |
| `IKChain_c` | `0x6d247c` | No | [`function doc`](../functions/IKChain_c_IKChain_c_0x6d247c.md) |
| `~IKChain_c` | `0x6d2480` | No | [`function doc`](../functions/IKChain_c_dtor_IKChain_c_0x6d2480.md) |
| `Init` | `0x6d2484` | No | [`function doc`](../functions/IKChain_c_Init_0x6d2484.md) |
| `SetupBones` | `0x6d25f8` | No | [`function doc`](../functions/IKChain_c_SetupBones_0x6d25f8.md) |
| `Exit` | `0x6d27e0` | No | [`function doc`](../functions/IKChain_c_Exit_0x6d27e0.md) |
| `Update` | `0x6d284c` | No | [`function doc`](../functions/IKChain_c_Update_0x6d284c.md) |
| `MoveBonesToTarget` | `0x6d28ec` | No | [`function doc`](../functions/IKChain_c_MoveBonesToTarget_0x6d28ec.md) |
| `SetBlend` | `0x6d2c28` | No | [`function doc`](../functions/IKChain_c_SetBlend_0x6d2c28.md) |
| `SetOffsetBoneTag` | `0x6d2c30` | No | [`function doc`](../functions/IKChain_c_SetOffsetBoneTag_0x6d2c30.md) |
| `SetOffsetPos` | `0x6d2c38` | No | [`function doc`](../functions/IKChain_c_SetOffsetPos_0x6d2c38.md) |
| `ClampLimits` | `0x6d2c44` | No | [`function doc`](../functions/IKChain_c_ClampLimits_0x6d2c44.md) |
| `GetBoneNodeFromTag` | `0x6d2c90` | No | [`function doc`](../functions/IKChain_c_GetBoneNodeFromTag_0x6d2c90.md) |
| `GetLimits` | `0x6d2cd4` | No | [`function doc`](../functions/IKChain_c_GetLimits_0x6d2cd4.md) |
| `SetLimits` | `0x6d2d18` | No | [`function doc`](../functions/IKChain_c_SetLimits_0x6d2d18.md) |
| `GetBoneSpeed` | `0x6d2d68` | No | [`function doc`](../functions/IKChain_c_GetBoneSpeed_0x6d2d68.md) |
| `SetBoneSpeed` | `0x6d2dac` | No | [`function doc`](../functions/IKChain_c_SetBoneSpeed_0x6d2dac.md) |
| `GetPriority` | `0x6d2df0` | No | [`function doc`](../functions/IKChain_c_GetPriority_0x6d2df0.md) |
| `UpdateEntity` | `0x6d2df8` | No | [`function doc`](../functions/IKChain_c_UpdateEntity_0x6d2df8.md) |
| `UpdateOffset` | `0x6d2e14` | No | [`function doc`](../functions/IKChain_c_UpdateOffset_0x6d2e14.md) |
| `UpdateTarget` | `0x6d2e24` | No | [`function doc`](../functions/IKChain_c_UpdateTarget_0x6d2e24.md) |
| `IsFacingTarget` | `0x6d2e2c` | No | [`function doc`](../functions/IKChain_c_IsFacingTarget_0x6d2e2c.md) |
| `IsAtTarget` | `0x6d2f0c` | No | [`function doc`](../functions/IKChain_c_IsAtTarget_0x6d2f0c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`BoneNode_c`](BoneNode_c.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `param_type` | [`IKChain_c`](IKChain_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskSimpleIKChain`](CTaskSimpleIKChain.md) |
| `return_type` | [`AddIKChain`](../types_funcdefs/AddIKChain.md) |
| `param_type` | [`ClampLimits`](../types_funcdefs/ClampLimits.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`GetBoneNodeFromTag`](../types_funcdefs/GetBoneNodeFromTag.md) |
| `param_type` | [`GetBoneSpeed`](../types_funcdefs/GetBoneSpeed.md) |
| `return_type` | [`GetIKChain`](../types_funcdefs/GetIKChain.md) |
| `param_type` | [`GetLimits`](../types_funcdefs/GetLimits.md) |
| `param_type` | [`GetPriority`](../types_funcdefs/GetPriority.md) |
| `param_type` | [`IKChain_c`](IKChain_c.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`IsAtTarget`](../types_funcdefs/IsAtTarget.md) |
| `param_type` | [`IsFacingTarget`](../types_funcdefs/IsFacingTarget.md) |
| `param_type` | [`MoveBonesToTarget`](../types_funcdefs/MoveBonesToTarget.md) |
| `param_type` | [`RemoveIKChain`](../types_funcdefs/RemoveIKChain.md) |
| `param_type` | [`SetBlend`](../types_funcdefs/SetBlend.md) |
| `param_type` | [`SetBoneSpeed`](../types_funcdefs/SetBoneSpeed.md) |
| `param_type` | [`SetLimits`](../types_funcdefs/SetLimits.md) |
| `param_type` | [`SetOffsetBoneTag`](../types_funcdefs/SetOffsetBoneTag.md) |
| `param_type` | [`SetOffsetPos`](../types_funcdefs/SetOffsetPos.md) |
| `param_type` | [`SetupBones`](../types_funcdefs/SetupBones.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`UpdateEntity`](../types_funcdefs/UpdateEntity.md) |
| `param_type` | [`UpdateOffset`](../types_funcdefs/UpdateOffset.md) |
| `param_type` | [`UpdateTarget`](../types_funcdefs/UpdateTarget.md) |
| `param_type` | [`~IKChain_c`](../types_funcdefs/dtor_IKChain_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | m_pPed | CPed * | 8 |  |  |
| 0x18 | m_numBoneNodes | int32 | 4 |  |  |
| 0x20 | m_ppBoneNodes | BoneNode_c * * | 8 |  |  |
| 0x28 | m_pPivotWldMat | RwMatrix * | 8 |  |  |
| 0x30 | m_blend | float | 4 |  |  |
| 0x34 | m_effectorBoneTag | int16 | 2 |  |  |
| 0x38 | m_effectorVec | RwV3d | 12 |  |  |
| 0x44 | m_pivotBoneTag | int16 | 2 |  |  |
| 0x48 | m_pEntity | CEntity * | 8 |  |  |
| 0x50 | m_offsetBoneTag | int32 | 4 |  |  |
| 0x54 | m_offsetPos | RwV3d | 12 |  |  |
| 0x60 | m_speed | float | 4 |  |  |
| 0x64 | m_targetPos | RwV3d | 12 |  |  |
| 0x70 | m_updateTarget | bool8 | 1 |  |  |
| 0x71 | m_slotId | uint8 | 1 |  |  |
| 0x72 | m_priority | int8 | 1 |  |  |

## References: `IKChain_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87e648` | — | — | INDIRECTION | Yes |
| `0x8e9190` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x31d6b0` | ListItem_c::ListItem_c | IKChain_c::IKChain_c | IKChain_c | UNCONDITIONAL_JUMP | Yes |
