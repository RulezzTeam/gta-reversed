# Struct `CTaskComplexPartner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskPartner.h` |
| **Size** | 136 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexPartner::CTaskComplexPartner` |
| **Vtable address** | `0x93a7f0` |

Related class-like documentation: [`CTaskComplexPartner`](CTaskComplexPartner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CTaskComplexPartnerDeal`](CTaskComplexPartnerDeal.md) |  |
| `composes` | ← | [`CTaskComplexPartnerGreet`](CTaskComplexPartnerGreet.md) |  |
| `composes` | ← | [`CTaskComplexPartnerChat`](CTaskComplexPartnerChat.md) |  |
| `composes` | ← | [`CTaskComplexPartnerShove`](CTaskComplexPartnerShove.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~CTaskComplexPartner` | `0x323940` | No | [`function doc`](../functions/CTaskComplexPartner_dtor_CTaskComplexPartner_0x323940.md) |
| `~CTaskComplexPartner` | `0x326410` | No | [`function doc`](../functions/CTaskComplexPartner_dtor_CTaskComplexPartner_0x326410.md) |
| `CTaskComplexPartner` | `0x74f09c` | No | [`function doc`](../functions/CTaskComplexPartner_CTaskComplexPartner_0x74f09c.md) |
| `~CTaskComplexPartner` | `0x74f160` | Yes | [`function doc`](../functions/CTaskComplexPartner_dtor_CTaskComplexPartner_0x74f160.md) |
| `~CTaskComplexPartner` | `0x74f1b0` | Yes | [`function doc`](../functions/CTaskComplexPartner_dtor_CTaskComplexPartner_0x74f1b0.md) |
| `CreateNextSubTask` | `0x74f1b4` | Yes | [`function doc`](../functions/CTaskComplexPartner_CreateNextSubTask_0x74f1b4.md) |
| `IsPartnerStillValid` | `0x74f6f0` | No | [`function doc`](../functions/CTaskComplexPartner_IsPartnerStillValid_0x74f6f0.md) |
| `GetPartnerState` | `0x74f740` | No | [`function doc`](../functions/CTaskComplexPartner_GetPartnerState_0x74f740.md) |
| `SetFirstToTargetFlag` | `0x74f76c` | No | [`function doc`](../functions/CTaskComplexPartner_SetFirstToTargetFlag_0x74f76c.md) |
| `SetTargetPos` | `0x74f784` | No | [`function doc`](../functions/CTaskComplexPartner_SetTargetPos_0x74f784.md) |
| `CalcTargetPositions` | `0x74f798` | No | [`function doc`](../functions/CTaskComplexPartner_CalcTargetPositions_0x74f798.md) |
| `CreateFirstSubTask` | `0x74f940` | Yes | [`function doc`](../functions/CTaskComplexPartner_CreateFirstSubTask_0x74f940.md) |
| `ControlSubTask` | `0x74f9dc` | Yes | [`function doc`](../functions/CTaskComplexPartner_ControlSubTask_0x74f9dc.md) |
| `StreamRequiredAnims` | `0x74fb14` | Yes | [`function doc`](../functions/CTaskComplexPartner_StreamRequiredAnims_0x74fb14.md) |
| `RemoveStreamedAnims` | `0x74fb88` | Yes | [`function doc`](../functions/CTaskComplexPartner_RemoveStreamedAnims_0x74fb88.md) |
| `GetTaskType` | `0x7527d8` | Yes | [`function doc`](../functions/CTaskComplexPartner_GetTaskType_0x7527d8.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `Serialize` | `0x682960` | Yes | [`function doc`](../functions/CTask_Serialize_0x682960.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `~CTaskComplexPartnerDeal` | `0x74fc94` | Yes | [`function doc`](../functions/CTaskComplexPartnerDeal_dtor_CTaskComplexPartnerDeal_0x74fc94.md) |
| `Clone` | `0x7527e0` | Yes | [`function doc`](../functions/CTaskComplexPartnerDeal_Clone_0x7527e0.md) |
| `GetTaskType` | `0x7528a8` | Yes | [`function doc`](../functions/CTaskComplexPartnerDeal_GetTaskType_0x7528a8.md) |
| `CreateFirstSubTask` | `0x74fcec` | Yes | [`function doc`](../functions/CTaskComplexPartnerDeal_CreateFirstSubTask_0x74fcec.md) |
| `StreamRequiredAnims` | `0x74fd88` | Yes | [`function doc`](../functions/CTaskComplexPartnerDeal_StreamRequiredAnims_0x74fd88.md) |
| `GetPartnerSequence` | `0x74fe18` | Yes | [`function doc`](../functions/CTaskComplexPartnerDeal_GetPartnerSequence_0x74fe18.md) |
| `~CTaskComplexPartnerGreet` | `0x74ff9c` | Yes | [`function doc`](../functions/CTaskComplexPartnerGreet_dtor_CTaskComplexPartnerGreet_0x74ff9c.md) |
| `Clone` | `0x7528b0` | Yes | [`function doc`](../functions/CTaskComplexPartnerGreet_Clone_0x7528b0.md) |
| `GetTaskType` | `0x752980` | Yes | [`function doc`](../functions/CTaskComplexPartnerGreet_GetTaskType_0x752980.md) |
| `CreateFirstSubTask` | `0x74fff4` | Yes | [`function doc`](../functions/CTaskComplexPartnerGreet_CreateFirstSubTask_0x74fff4.md) |
| `StreamRequiredAnims` | `0x750090` | Yes | [`function doc`](../functions/CTaskComplexPartnerGreet_StreamRequiredAnims_0x750090.md) |
| `GetPartnerSequence` | `0x750120` | Yes | [`function doc`](../functions/CTaskComplexPartnerGreet_GetPartnerSequence_0x750120.md) |
| `~CTaskComplexPartnerChat` | `0x750684` | Yes | [`function doc`](../functions/CTaskComplexPartnerChat_dtor_CTaskComplexPartnerChat_0x750684.md) |
| `~CTaskComplexPartnerChat` | `0x7506f8` | Yes | [`function doc`](../functions/CTaskComplexPartnerChat_dtor_CTaskComplexPartnerChat_0x7506f8.md) |
| `Clone` | `0x752988` | Yes | [`function doc`](../functions/CTaskComplexPartnerChat_Clone_0x752988.md) |
| `GetTaskType` | `0x752a7c` | Yes | [`function doc`](../functions/CTaskComplexPartnerChat_GetTaskType_0x752a7c.md) |
| `MakeAbortable` | `0x750774` | Yes | [`function doc`](../functions/CTaskComplexPartnerChat_MakeAbortable_0x750774.md) |
| `Serialize` | `0x752a84` | Yes | [`function doc`](../functions/CTaskComplexPartnerChat_Serialize_0x752a84.md) |
| `GetPartnerSequence` | `0x7507c8` | Yes | [`function doc`](../functions/CTaskComplexPartnerChat_GetPartnerSequence_0x7507c8.md) |
| `~CTaskComplexChat` | `0x750bbc` | Yes | [`function doc`](../functions/CTaskComplexChat_dtor_CTaskComplexChat_0x750bbc.md) |
| `~CTaskComplexChat` | `0x750bfc` | Yes | [`function doc`](../functions/CTaskComplexChat_dtor_CTaskComplexChat_0x750bfc.md) |
| `Clone` | `0x750c44` | Yes | [`function doc`](../functions/CTaskComplexChat_Clone_0x750c44.md) |
| `GetTaskType` | `0x752c40` | Yes | [`function doc`](../functions/CTaskComplexChat_GetTaskType_0x752c40.md) |
| `CreateNextSubTask` | `0x750cd4` | Yes | [`function doc`](../functions/CTaskComplexChat_CreateNextSubTask_0x750cd4.md) |
| `CreateFirstSubTask` | `0x750cdc` | Yes | [`function doc`](../functions/CTaskComplexChat_CreateFirstSubTask_0x750cdc.md) |
| `ControlSubTask` | `0x750ea8` | Yes | [`function doc`](../functions/CTaskComplexChat_ControlSubTask_0x750ea8.md) |
| `~CTaskComplexPartnerShove` | `0x751078` | Yes | [`function doc`](../functions/CTaskComplexPartnerShove_dtor_CTaskComplexPartnerShove_0x751078.md) |
| `Clone` | `0x752c48` | Yes | [`function doc`](../functions/CTaskComplexPartnerShove_Clone_0x752c48.md) |
| `GetTaskType` | `0x752d00` | Yes | [`function doc`](../functions/CTaskComplexPartnerShove_GetTaskType_0x752d00.md) |
| `GetPartnerSequence` | `0x7510d0` | Yes | [`function doc`](../functions/CTaskComplexPartnerShove_GetPartnerSequence_0x7510d0.md) |
| `~CTaskComplexWalkAlongsidePed` | `0x7511dc` | Yes | [`function doc`](../functions/CTaskComplexWalkAlongsidePed_dtor_CTaskComplexWalkAlongsidePed_0x7511dc.md) |
| `~CTaskComplexWalkAlongsidePed` | `0x75121c` | Yes | [`function doc`](../functions/CTaskComplexWalkAlongsidePed_dtor_CTaskComplexWalkAlongsidePed_0x75121c.md) |
| `Clone` | `0x752d08` | Yes | [`function doc`](../functions/CTaskComplexWalkAlongsidePed_Clone_0x752d08.md) |
| `GetTaskType` | `0x752d78` | Yes | [`function doc`](../functions/CTaskComplexWalkAlongsidePed_GetTaskType_0x752d78.md) |
| `MakeAbortable` | `0x751264` | Yes | [`function doc`](../functions/CTaskComplexWalkAlongsidePed_MakeAbortable_0x751264.md) |
| `CreateNextSubTask` | `0x7513f8` | Yes | [`function doc`](../functions/CTaskComplexWalkAlongsidePed_CreateNextSubTask_0x7513f8.md) |
| `CreateFirstSubTask` | `0x751274` | Yes | [`function doc`](../functions/CTaskComplexWalkAlongsidePed_CreateFirstSubTask_0x751274.md) |
| `ControlSubTask` | `0x75146c` | Yes | [`function doc`](../functions/CTaskComplexWalkAlongsidePed_ControlSubTask_0x75146c.md) |
| `~CTaskComplexWaitForPed` | `0x7519ac` | Yes | [`function doc`](../functions/CTaskComplexWaitForPed_dtor_CTaskComplexWaitForPed_0x7519ac.md) |
| `~CTaskComplexWaitForPed` | `0x7519ec` | Yes | [`function doc`](../functions/CTaskComplexWaitForPed_dtor_CTaskComplexWaitForPed_0x7519ec.md) |
| `Clone` | `0x752d80` | Yes | [`function doc`](../functions/CTaskComplexWaitForPed_Clone_0x752d80.md) |
| `GetTaskType` | `0x752dfc` | Yes | [`function doc`](../functions/CTaskComplexWaitForPed_GetTaskType_0x752dfc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`anon_enum_32`](../types_enums/anon_enum_32.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`char16`](../types_typedefs/char16.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `param_type` | [`CTaskComplexPartner`](CTaskComplexPartner.md) |
| `param_type` | [`CPed`](CPed.md) |
| `param_type` | [`bool8`](../types_typedefs/bool8.md) |
| `param_type` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexPartnerChat`](CTaskComplexPartnerChat.md) |
| `struct_field` | [`CTaskComplexPartnerDeal`](CTaskComplexPartnerDeal.md) |
| `struct_field` | [`CTaskComplexPartnerGreet`](CTaskComplexPartnerGreet.md) |
| `struct_field` | [`CTaskComplexPartnerShove`](CTaskComplexPartnerShove.md) |
| `param_type` | [`CalcTargetPositions`](../types_funcdefs/CalcTargetPositions.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CTaskComplexPartner`](CTaskComplexPartner.md) |
| `param_type` | [`GetPartnerState`](../types_funcdefs/GetPartnerState.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`IsPartnerStillValid`](../types_funcdefs/IsPartnerStillValid.md) |
| `param_type` | [`RemoveStreamedAnims`](../types_funcdefs/RemoveStreamedAnims.md) |
| `param_type` | [`SetFirstToTargetFlag`](../types_funcdefs/SetFirstToTargetFlag.md) |
| `param_type` | [`SetTargetPos`](../types_funcdefs/SetTargetPos.md) |
| `param_type` | [`StreamRequiredAnims`](../types_funcdefs/StreamRequiredAnims.md) |
| `param_type` | [`~CTaskComplexPartner`](../types_funcdefs/dtor_CTaskComplexPartner.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  |  |
| 0x18 | PartnerType_e | anon_enum_32 | 4 |  |  |
| 0x1c | PartnerState_e | anon_enum_32 | 4 |  |  |
| 0x20 | m_idString | char[32] | 32 |  |  |
| 0x40 | m_taskType | int32 | 4 |  |  |
| 0x48 | m_pPartner | CPed * | 8 |  |  |
| 0x50 | m_meetDist | float | 4 |  |  |
| 0x54 | m_targetPos | CVector | 12 |  |  |
| 0x60 | m_targetPosOther | CVector | 12 |  |  |
| 0x6c | m_isLeader | bool8 | 1 |  |  |
| 0x6d | m_state | int8 | 1 |  |  |
| 0x6e | m_firstToTarget | int8 | 1 |  |  |
| 0x6f | m_numLoops | int8 | 1 |  |  |
| 0x70 | m_abortTask | bool8 | 1 |  |  |
| 0x71 | m_fineTune | bool8 | 1 |  |  |
| 0x72 | m_animString | char[16] | 16 |  |  |
| 0x82 | m_animsReferenced | bool8 | 1 |  |  |
| 0x84 | m_timeout | int16 | 2 |  |  |

## References: `CTaskComplexPartner`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x883950` | — | — | INDIRECTION | Yes |
| `0x8fe570` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x951fc8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexPartner::CTaskComplexPartner | CTaskComplexPartner | WRITE | Yes |
