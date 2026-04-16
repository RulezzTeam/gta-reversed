# Struct `CTaskComplexBeInGroup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskBasic.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexBeInGroup::CTaskComplexBeInGroup` |
| **Vtable address** | `0x935180` |

Related class-like documentation: [`CTaskComplexBeInGroup`](CTaskComplexBeInGroup.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CTask`](CTask.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateTask` | `0x321ee0` | No | [`function doc`](../functions/CTaskComplexBeInGroup_CreateTask_0x321ee0.md) |
| `CTaskComplexBeInGroup` | `0x32eac0` | No | [`function doc`](../functions/CTaskComplexBeInGroup_CTaskComplexBeInGroup_0x32eac0.md) |
| `CreateTask` | `0x6851ec` | No | [`function doc`](../functions/CTaskComplexBeInGroup_CreateTask_0x6851ec.md) |
| `CTaskComplexBeInGroup` | `0x6f5430` | No | [`function doc`](../functions/CTaskComplexBeInGroup_CTaskComplexBeInGroup_0x6f5430.md) |
| `~CTaskComplexBeInGroup` | `0x6f5490` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_dtor_CTaskComplexBeInGroup_0x6f5490.md) |
| `~CTaskComplexBeInGroup` | `0x6f5494` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_dtor_CTaskComplexBeInGroup_0x6f5494.md) |
| `MakeAbortable` | `0x6f54b8` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_MakeAbortable_0x6f54b8.md) |
| `CreateNextSubTask` | `0x6f5570` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_CreateNextSubTask_0x6f5570.md) |
| `CreateFirstSubTask` | `0x6f5610` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_CreateFirstSubTask_0x6f5610.md) |
| `ControlSubTask` | `0x6f56b4` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_ControlSubTask_0x6f56b4.md) |
| `MonitorSecondaryGroupTask` | `0x6f56e0` | No | [`function doc`](../functions/CTaskComplexBeInGroup_MonitorSecondaryGroupTask_0x6f56e0.md) |
| `MonitorMainGroupTask` | `0x6f5848` | No | [`function doc`](../functions/CTaskComplexBeInGroup_MonitorMainGroupTask_0x6f5848.md) |
| `Clone` | `0x6fc4fc` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_Clone_0x6fc4fc.md) |
| `GetTaskType` | `0x6fc56c` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_GetTaskType_0x6fc56c.md) |
| `Serialize` | `0x6fc574` | Yes | [`function doc`](../functions/CTaskComplexBeInGroup_Serialize_0x6fc574.md) |
| `0x0` | `0x0` | Yes | — |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `~CTaskComplexUsePairedAttractor` | `0x6f5988` | Yes | [`function doc`](../functions/CTaskComplexUsePairedAttractor_dtor_CTaskComplexUsePairedAttractor_0x6f5988.md) |
| `~CTaskComplexUsePairedAttractor` | `0x6f598c` | Yes | [`function doc`](../functions/CTaskComplexUsePairedAttractor_dtor_CTaskComplexUsePairedAttractor_0x6f598c.md) |
| `Clone` | `0x6fc698` | Yes | [`function doc`](../functions/CTaskComplexUsePairedAttractor_Clone_0x6fc698.md) |
| `GetTaskType` | `0x6fc6e8` | Yes | [`function doc`](../functions/CTaskComplexUsePairedAttractor_GetTaskType_0x6fc6e8.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `Serialize` | `0x682960` | Yes | [`function doc`](../functions/CTask_Serialize_0x682960.md) |
| `CreateNextSubTask` | `0x6f5b7c` | Yes | [`function doc`](../functions/CTaskComplexUsePairedAttractor_CreateNextSubTask_0x6f5b7c.md) |
| `CreateFirstSubTask` | `0x6f5ed4` | Yes | [`function doc`](../functions/CTaskComplexUsePairedAttractor_CreateFirstSubTask_0x6f5ed4.md) |
| `ControlSubTask` | `0x6f5f3c` | Yes | [`function doc`](../functions/CTaskComplexUsePairedAttractor_ControlSubTask_0x6f5f3c.md) |
| `~CTaskComplexAttractorPartnerWait` | `0x6f60e0` | Yes | [`function doc`](../functions/CTaskComplexAttractorPartnerWait_dtor_CTaskComplexAttractorPartnerWait_0x6f60e0.md) |
| `~CTaskComplexAttractorPartnerWait` | `0x6f60e4` | Yes | [`function doc`](../functions/CTaskComplexAttractorPartnerWait_dtor_CTaskComplexAttractorPartnerWait_0x6f60e4.md) |
| `Clone` | `0x6fc6f0` | Yes | [`function doc`](../functions/CTaskComplexAttractorPartnerWait_Clone_0x6fc6f0.md) |
| `GetTaskType` | `0x6fc748` | Yes | [`function doc`](../functions/CTaskComplexAttractorPartnerWait_GetTaskType_0x6fc748.md) |
| `CreateNextSubTask` | `0x6f6108` | Yes | [`function doc`](../functions/CTaskComplexAttractorPartnerWait_CreateNextSubTask_0x6f6108.md) |
| `CreateFirstSubTask` | `0x6f6110` | Yes | [`function doc`](../functions/CTaskComplexAttractorPartnerWait_CreateFirstSubTask_0x6f6110.md) |
| `ControlSubTask` | `0x6f6198` | Yes | [`function doc`](../functions/CTaskComplexAttractorPartnerWait_ControlSubTask_0x6f6198.md) |
| `~CTaskComplexUseAttractorPartner` | `0x6f61e8` | Yes | [`function doc`](../functions/CTaskComplexUseAttractorPartner_dtor_CTaskComplexUseAttractorPartner_0x6f61e8.md) |
| `~CTaskComplexUseAttractorPartner` | `0x6f61ec` | Yes | [`function doc`](../functions/CTaskComplexUseAttractorPartner_dtor_CTaskComplexUseAttractorPartner_0x6f61ec.md) |
| `Clone` | `0x6fc750` | Yes | [`function doc`](../functions/CTaskComplexUseAttractorPartner_Clone_0x6fc750.md) |
| `GetTaskType` | `0x6fc7a8` | Yes | [`function doc`](../functions/CTaskComplexUseAttractorPartner_GetTaskType_0x6fc7a8.md) |
| `CreateNextSubTask` | `0x6f6210` | Yes | [`function doc`](../functions/CTaskComplexUseAttractorPartner_CreateNextSubTask_0x6f6210.md) |
| `CreateFirstSubTask` | `0x6f6218` | Yes | [`function doc`](../functions/CTaskComplexUseAttractorPartner_CreateFirstSubTask_0x6f6218.md) |
| `ControlSubTask` | `0x6f62a0` | Yes | [`function doc`](../functions/CTaskComplexUseAttractorPartner_ControlSubTask_0x6f62a0.md) |
| `~CTaskComplexUseScriptedAttractor` | `0x6f62e0` | Yes | [`function doc`](../functions/CTaskComplexUseScriptedAttractor_dtor_CTaskComplexUseScriptedAttractor_0x6f62e0.md) |
| `~CTaskComplexUseScriptedAttractor` | `0x6f62e4` | Yes | [`function doc`](../functions/CTaskComplexUseScriptedAttractor_dtor_CTaskComplexUseScriptedAttractor_0x6f62e4.md) |
| `Clone` | `0x6fc7b0` | Yes | [`function doc`](../functions/CTaskComplexUseScriptedAttractor_Clone_0x6fc7b0.md) |
| `GetTaskType` | `0x6fc7f8` | Yes | [`function doc`](../functions/CTaskComplexUseScriptedAttractor_GetTaskType_0x6fc7f8.md) |
| `CreateNextSubTask` | `0x6f6308` | Yes | [`function doc`](../functions/CTaskComplexUseScriptedAttractor_CreateNextSubTask_0x6f6308.md) |
| `CreateFirstSubTask` | `0x6f6310` | Yes | [`function doc`](../functions/CTaskComplexUseScriptedAttractor_CreateFirstSubTask_0x6f6310.md) |
| `ControlSubTask` | `0x6f63c0` | Yes | [`function doc`](../functions/CTaskComplexUseScriptedAttractor_ControlSubTask_0x6f63c0.md) |
| `~CTaskComplexOnFire` | `0x6f63f8` | Yes | [`function doc`](../functions/CTaskComplexOnFire_dtor_CTaskComplexOnFire_0x6f63f8.md) |
| `~CTaskComplexOnFire` | `0x6f63fc` | Yes | [`function doc`](../functions/CTaskComplexOnFire_dtor_CTaskComplexOnFire_0x6f63fc.md) |
| `Clone` | `0x6fc800` | Yes | [`function doc`](../functions/CTaskComplexOnFire_Clone_0x6fc800.md) |
| `GetTaskType` | `0x6fc83c` | Yes | [`function doc`](../functions/CTaskComplexOnFire_GetTaskType_0x6fc83c.md) |
| `Serialize` | `0x6fc844` | Yes | [`function doc`](../functions/CTaskComplexOnFire_Serialize_0x6fc844.md) |
| `CreateNextSubTask` | `0x6f6420` | Yes | [`function doc`](../functions/CTaskComplexOnFire_CreateNextSubTask_0x6f6420.md) |
| `CreateFirstSubTask` | `0x6f6508` | Yes | [`function doc`](../functions/CTaskComplexOnFire_CreateFirstSubTask_0x6f6508.md) |
| `ControlSubTask` | `0x6f6570` | Yes | [`function doc`](../functions/CTaskComplexOnFire_ControlSubTask_0x6f6570.md) |
| `~CTaskSimplePlayerOnFire` | `0x6f681c` | Yes | [`function doc`](../functions/CTaskSimplePlayerOnFire_dtor_CTaskSimplePlayerOnFire_0x6f681c.md) |
| `~CTaskSimplePlayerOnFire` | `0x6f6820` | Yes | [`function doc`](../functions/CTaskSimplePlayerOnFire_dtor_CTaskSimplePlayerOnFire_0x6f6820.md) |
| `Clone` | `0x6fc8ec` | Yes | [`function doc`](../functions/CTaskSimplePlayerOnFire_Clone_0x6fc8ec.md) |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `GetTaskType` | `0x6fc934` | Yes | [`function doc`](../functions/CTaskSimplePlayerOnFire_GetTaskType_0x6fc934.md) |
| `MakeAbortable` | `0x6fc93c` | Yes | [`function doc`](../functions/CTaskSimplePlayerOnFire_MakeAbortable_0x6fc93c.md) |
| `Serialize` | `0x6fc944` | Yes | [`function doc`](../functions/CTaskSimplePlayerOnFire_Serialize_0x6fc944.md) |
| `ProcessPed` | `0x6f6844` | Yes | [`function doc`](../functions/CTaskSimplePlayerOnFire_ProcessPed_0x6f6844.md) |
| `SetPedPosition` | `0x4ccf4c` | Yes | [`function doc`](../functions/CTaskSimple_SetPedPosition_0x4ccf4c.md) |
| `~CTaskSimpleIKManager` | `0x6f6b00` | Yes | [`function doc`](../functions/CTaskSimpleIKManager_dtor_CTaskSimpleIKManager_0x6f6b00.md) |
| `~CTaskSimpleIKManager` | `0x6f6b80` | Yes | [`function doc`](../functions/CTaskSimpleIKManager_dtor_CTaskSimpleIKManager_0x6f6b80.md) |
| `Clone` | `0x6f6c08` | Yes | [`function doc`](../functions/CTaskSimpleIKManager_Clone_0x6f6c08.md) |
| `GetTaskType` | `0x6fc9ec` | Yes | [`function doc`](../functions/CTaskSimpleIKManager_GetTaskType_0x6fc9ec.md) |
| `MakeAbortable` | `0x6f6d34` | Yes | [`function doc`](../functions/CTaskSimpleIKManager_MakeAbortable_0x6f6d34.md) |
| `ProcessPed` | `0x6f6dcc` | Yes | [`function doc`](../functions/CTaskSimpleIKManager_ProcessPed_0x6f6dcc.md) |
| `~CTaskSimpleIKChain` | `0x6f70e4` | Yes | [`function doc`](../functions/CTaskSimpleIKChain_dtor_CTaskSimpleIKChain_0x6f70e4.md) |
| `~CTaskSimpleIKChain` | `0x6f7138` | Yes | [`function doc`](../functions/CTaskSimpleIKChain_dtor_CTaskSimpleIKChain_0x6f7138.md) |
| `Clone` | `0x6f7194` | Yes | [`function doc`](../functions/CTaskSimpleIKChain_Clone_0x6f7194.md) |
| `GetTaskType` | `0x6f9ff8` | Yes | [`function doc`](../functions/CTaskSimpleIKChain_GetTaskType_0x6f9ff8.md) |
| `MakeAbortable` | `0x6f72b4` | Yes | [`function doc`](../functions/CTaskSimpleIKChain_MakeAbortable_0x6f72b4.md) |
| `ProcessPed` | `0x6f7398` | Yes | [`function doc`](../functions/CTaskSimpleIKChain_ProcessPed_0x6f7398.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CTask`](CTask.md) |
| `param_type` | [`CTaskComplexBeInGroup`](CTaskComplexBeInGroup.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CTaskComplexBeInGroup`](CTaskComplexBeInGroup.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`MonitorMainGroupTask`](../types_funcdefs/MonitorMainGroupTask.md) |
| `param_type` | [`MonitorSecondaryGroupTask`](../types_funcdefs/MonitorSecondaryGroupTask.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskComplexBeInGroup`](../types_funcdefs/dtor_CTaskComplexBeInGroup.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  |  |
| 0x18 | m_iGroupID | int | 4 |  |  |
| 0x1c | m_bIsLeader | bool | 1 |  |  |
| 0x20 | m_pPed | CPed * | 8 |  |  |
| 0x28 | m_pTaskMainGroup | CTask * | 8 |  |  |
| 0x30 | m_iTaskMainGroupType | int | 4 |  |  |
| 0x38 | m_pTaskSecondaryGroup | CTask * | 8 |  |  |
| 0x40 | m_iTaskSecondaryGroupSlot | int | 4 |  |  |

## References: `CTaskComplexBeInGroup`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x948610` | — | — | DATA | Yes |
| `0x32eacc` | CTaskComplexBeInGroup::CTaskComplexBeInGroup | CTaskComplexBeInGroup | COMPUTED_CALL | Yes |
| `0x87fb30` | — | — | INDIRECTION | Yes |
| `0x8ee7c0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94abe0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexBeInGroup::CTaskComplexBeInGroup | CTaskComplexBeInGroup | WRITE | Yes |
