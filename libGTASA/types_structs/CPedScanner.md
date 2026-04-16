# Struct `CPedScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 152 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedScanner::CPedScanner` |
| **Vtable address** | `0x9330d0` |

Related class-like documentation: [`CPedScanner`](CPedScanner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntityScanner`](CEntityScanner.md) |  |
| `composes` | ← | [`CPedIntelligence`](CPedIntelligence.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetClosestPedInRange` | `0x321690` | No | [`function doc`](../functions/CPedScanner_GetClosestPedInRange_0x321690.md) |
| `ScanForPedsInRange` | `0x6b6608` | No | [`function doc`](../functions/CPedScanner_ScanForPedsInRange_0x6b6608.md) |
| `GetClosestPedInRange` | `0x6b664c` | No | [`function doc`](../functions/CPedScanner_GetClosestPedInRange_0x6b664c.md) |
| `0x0` | `0x0` | Yes | — |
| `ScanForEntitiesInRange` | `0x6b5dd4` | Yes | [`function doc`](../functions/CEntityScanner_ScanForEntitiesInRange_0x6b5dd4.md) |
| `~CPlayerPed` | `0x6c0efc` | Yes | [`function doc`](../functions/CPlayerPed_dtor_CPlayerPed_0x6c0efc.md) |
| `~CPlayerPed` | `0x6c0fb0` | Yes | [`function doc`](../functions/CPlayerPed_dtor_CPlayerPed_0x6c0fb0.md) |
| `Add` | `0x5e0608` | Yes | [`function doc`](../functions/CPhysical_Add_0x5e0608.md) |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `Remove` | `0x5e07ec` | Yes | [`function doc`](../functions/CPhysical_Remove_0x5e07ec.md) |
| `SetIsStatic` | `0x43ad14` | Yes | [`function doc`](../functions/CEntity_SetIsStatic_0x43ad14.md) |
| `SetModelIndex` | `0x695998` | Yes | [`function doc`](../functions/CPed_SetModelIndex_0x695998.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x5cb298` | Yes | [`function doc`](../functions/CEntity_CreateRwObject_0x5cb298.md) |
| `DeleteRwObject` | `0x695bb4` | Yes | [`function doc`](../functions/CPed_DeleteRwObject_0x695bb4.md) |
| `GetBoundRect` | `0x5e05bc` | Yes | [`function doc`](../functions/CPhysical_GetBoundRect_0x5e05bc.md) |
| `ProcessControl` | `0x6c2088` | Yes | [`function doc`](../functions/CPlayerPed_ProcessControl_0x6c2088.md) |
| `ProcessCollision` | `0x5e2668` | Yes | [`function doc`](../functions/CPhysical_ProcessCollision_0x5e2668.md) |
| `ProcessShift` | `0x5e4a34` | Yes | [`function doc`](../functions/CPhysical_ProcessShift_0x5e4a34.md) |
| `TestCollision` | `0x5e532c` | Yes | [`function doc`](../functions/CPhysical_TestCollision_0x5e532c.md) |
| `Teleport` | `0x69dd90` | Yes | [`function doc`](../functions/CPed_Teleport_0x69dd90.md) |
| `SpecialEntityPreCollisionStuff` | `0x69d75c` | Yes | [`function doc`](../functions/CPed_SpecialEntityPreCollisionStuff_0x69d75c.md) |
| `SpecialEntityCalcCollisionSteps` | `0x69d97c` | Yes | [`function doc`](../functions/CPed_SpecialEntityCalcCollisionSteps_0x69d97c.md) |
| `PreRender` | `0x69c240` | Yes | [`function doc`](../functions/CPed_PreRender_0x69c240.md) |
| `Render` | `0x69d3b8` | Yes | [`function doc`](../functions/CPed_Render_0x69d3b8.md) |
| `SetupLighting` | `0x5f5b14` | Yes | [`function doc`](../functions/CPed_SetupLighting_0x5f5b14.md) |
| `RemoveLighting` | `0x5f5bec` | Yes | [`function doc`](../functions/CPed_RemoveLighting_0x5f5bec.md) |
| `FlagToDestroyWhenNextProcessed` | `0x69e484` | Yes | [`function doc`](../functions/CPed_FlagToDestroyWhenNextProcessed_0x69e484.md) |
| `ProcessEntityCollision` | `0x6996dc` | Yes | [`function doc`](../functions/CPed_ProcessEntityCollision_0x6996dc.md) |
| `SetMoveAnim` | `0x6c9c18` | Yes | [`function doc`](../functions/CPlayerPed_SetMoveAnim_0x6c9c18.md) |
| `Save` | `0x677390` | Yes | [`function doc`](../functions/CPlayerPed_Save_0x677390.md) |
| `Load` | `0x6774b8` | Yes | [`function doc`](../functions/CPlayerPed_Load_0x6774b8.md) |
| `~CEventNewGangMember` | `0x6c99f4` | Yes | [`function doc`](../functions/CEventNewGangMember_dtor_CEventNewGangMember_0x6c99f4.md) |
| `~CEventNewGangMember` | `0x6c9a34` | Yes | [`function doc`](../functions/CEventNewGangMember_dtor_CEventNewGangMember_0x6c9a34.md) |
| `GetEventType` | `0x6c9a7c` | Yes | [`function doc`](../functions/CEventNewGangMember_GetEventType_0x6c9a7c.md) |
| `GetEventPriority` | `0x6c999c` | Yes | [`function doc`](../functions/CEventNewGangMember_GetEventPriority_0x6c999c.md) |
| `GetLifeTime` | `0x6c9a84` | Yes | [`function doc`](../functions/CEventNewGangMember_GetLifeTime_0x6c9a84.md) |
| `Clone` | `0x6c9a8c` | Yes | [`function doc`](../functions/CEventNewGangMember_Clone_0x6c9a8c.md) |
| `AffectsPed` | `0x6c9ae4` | Yes | [`function doc`](../functions/CEventNewGangMember_AffectsPed_0x6c9ae4.md) |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `~CEventDontJoinPlayerGroup` | `0x6c99b4` | Yes | [`function doc`](../functions/CEventDontJoinPlayerGroup_dtor_CEventDontJoinPlayerGroup_0x6c99b4.md) |
| `~CEventDontJoinPlayerGroup` | `0x6c9aec` | Yes | [`function doc`](../functions/CEventDontJoinPlayerGroup_dtor_CEventDontJoinPlayerGroup_0x6c9aec.md) |
| `GetEventType` | `0x6c9b34` | Yes | [`function doc`](../functions/CEventDontJoinPlayerGroup_GetEventType_0x6c9b34.md) |
| `GetEventPriority` | `0x6c99a4` | Yes | [`function doc`](../functions/CEventDontJoinPlayerGroup_GetEventPriority_0x6c99a4.md) |
| `GetLifeTime` | `0x6c9b3c` | Yes | [`function doc`](../functions/CEventDontJoinPlayerGroup_GetLifeTime_0x6c9b3c.md) |
| `Clone` | `0x6c9b44` | Yes | [`function doc`](../functions/CEventDontJoinPlayerGroup_Clone_0x6c9b44.md) |
| `AffectsPed` | `0x6c9b9c` | Yes | [`function doc`](../functions/CEventDontJoinPlayerGroup_AffectsPed_0x6c9b9c.md) |
| `~CEventPlayerCommandToGroup` | `0x54c358` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_dtor_CEventPlayerCommandToGroup_0x54c358.md) |
| `~CEventPlayerCommandToGroupGather` | `0x6c9ba4` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroupGather_dtor_CEventPlayerCommandToGroupGather_0x6c9ba4.md) |
| `GetEventType` | `0x6c9bc8` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroupGather_GetEventType_0x6c9bc8.md) |
| `GetEventPriority` | `0x6c99ac` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroupGather_GetEventPriority_0x6c99ac.md) |
| `GetLifeTime` | `0x54c6e8` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_GetLifeTime_0x54c6e8.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPed` | `0x54c6f0` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_AffectsPed_0x54c6f0.md) |
| `AffectsPedGroup` | `0x54bda8` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_AffectsPedGroup_0x54bda8.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `GetSourceEntity` | `0x54c6f8` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_GetSourceEntity_0x54c6f8.md) |
| `TakesPriorityOver` | `0x54becc` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_TakesPriorityOver_0x54becc.md) |
| `CloneEditable` | `0x6c9bd0` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroupGather_CloneEditable_0x6c9bd0.md) |
| `0xd9b348` | `0xd9b348` | Yes | — |
| `0xd9b358` | `0xd9b358` | Yes | — |
| `0xd9b368` | `0xd9b368` | Yes | — |
| `0xd9b344` | `0xd9b344` | Yes | — |
| `0xd9b354` | `0xd9b354` | Yes | — |
| `0xd9b364` | `0xd9b364` | Yes | — |
| `~CTask` | `0x6d7348` | Yes | [`function doc`](../functions/CTask_dtor_CTask_0x6d7348.md) |
| `~CTask` | `0x6d734c` | Yes | [`function doc`](../functions/CTask_dtor_CTask_0x6d734c.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `Serialize` | `0x682960` | Yes | [`function doc`](../functions/CTask_Serialize_0x682960.md) |
| `~CTaskSimple` | `0x6d74fc` | Yes | [`function doc`](../functions/CTaskSimple_dtor_CTaskSimple_0x6d74fc.md) |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `SetPedPosition` | `0x4ccf4c` | Yes | [`function doc`](../functions/CTaskSimple_SetPedPosition_0x4ccf4c.md) |
| `~CTaskComplex` | `0x6d7518` | Yes | [`function doc`](../functions/CTaskComplex_dtor_CTaskComplex_0x6d7518.md) |
| `~CTaskComplex` | `0x6d755c` | Yes | [`function doc`](../functions/CTaskComplex_dtor_CTaskComplex_0x6d755c.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntityScanner`](CEntityScanner.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`GetClosestPedInRange`](../types_funcdefs/GetClosestPedInRange.md) |
| `param_type` | [`ScanForPedsInRange`](../types_funcdefs/ScanForPedsInRange.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEntityScanner | CEntityScanner | 152 |  |  |

## References: `CPedScanner`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d450` | — | — | DATA | Yes |
