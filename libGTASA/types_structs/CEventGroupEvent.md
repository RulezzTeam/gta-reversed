# Struct `CEventGroupEvent`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventGroupEvent::CEventGroupEvent` |
| **Vtable address** | `0x92d248` |

Related class-like documentation: [`CEventGroupEvent`](CEventGroupEvent.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEvent`](CEvent.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CPedGroupIntelligence`](CPedGroupIntelligence.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `BaseEventTakesPriorityOverBaseEvent` | `0x3198e0` | No | [`function doc`](../functions/CEventGroupEvent_BaseEventTakesPriorityOverBaseEvent_0x3198e0.md) |
| `CEventGroupEvent` | `0x329410` | No | [`function doc`](../functions/CEventGroupEvent_CEventGroupEvent_0x329410.md) |
| `~CEventGroupEvent` | `0x32d150` | No | [`function doc`](../functions/CEventGroupEvent_dtor_CEventGroupEvent_0x32d150.md) |
| `CEventGroupEvent` | `0x546604` | No | [`function doc`](../functions/CEventGroupEvent_CEventGroupEvent_0x546604.md) |
| `~CEventGroupEvent` | `0x54663c` | Yes | [`function doc`](../functions/CEventGroupEvent_dtor_CEventGroupEvent_0x54663c.md) |
| `~CEventGroupEvent` | `0x546694` | Yes | [`function doc`](../functions/CEventGroupEvent_dtor_CEventGroupEvent_0x546694.md) |
| `AffectsPed` | `0x546730` | Yes | [`function doc`](../functions/CEventGroupEvent_AffectsPed_0x546730.md) |
| `AffectsPedGroup` | `0x546738` | Yes | [`function doc`](../functions/CEventGroupEvent_AffectsPedGroup_0x546738.md) |
| `BaseEventTakesPriorityOverBaseEvent` | `0x546748` | No | [`function doc`](../functions/CEventGroupEvent_BaseEventTakesPriorityOverBaseEvent_0x546748.md) |
| `GetEventType` | `0x54cfc0` | Yes | [`function doc`](../functions/CEventGroupEvent_GetEventType_0x54cfc0.md) |
| `GetEventPriority` | `0x54cfc8` | Yes | [`function doc`](../functions/CEventGroupEvent_GetEventPriority_0x54cfc8.md) |
| `GetLifeTime` | `0x54cfd0` | Yes | [`function doc`](../functions/CEventGroupEvent_GetLifeTime_0x54cfd0.md) |
| `Clone` | `0x54cfd8` | Yes | [`function doc`](../functions/CEventGroupEvent_Clone_0x54cfd8.md) |
| `GetLocalSoundLevel` | `0x54d0b8` | Yes | [`function doc`](../functions/CEventGroupEvent_GetLocalSoundLevel_0x54d0b8.md) |
| `0x0` | `0x0` | Yes | — |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `~CEventPotentialGetRunOver` | `0x54685c` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_dtor_CEventPotentialGetRunOver_0x54685c.md) |
| `~CEventPotentialGetRunOver` | `0x546884` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_dtor_CEventPotentialGetRunOver_0x546884.md) |
| `GetEventType` | `0x54d0c4` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_GetEventType_0x54d0c4.md) |
| `GetEventPriority` | `0x54d0cc` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_GetEventPriority_0x54d0cc.md) |
| `GetLifeTime` | `0x54d0d4` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_GetLifeTime_0x54d0d4.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPed` | `0x54690c` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_AffectsPed_0x54690c.md) |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `GetSourceEntity` | `0x54d0dc` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_GetSourceEntity_0x54d0dc.md) |
| `GetLocalSoundLevel` | `0x54d0f4` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_GetLocalSoundLevel_0x54d0f4.md) |
| `CloneEditable` | `0x54d100` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_CloneEditable_0x54d100.md) |
| `~CEventPotentialWalkIntoVehicle` | `0x5469a4` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoVehicle_dtor_CEventPotentialWalkIntoVehicle_0x5469a4.md) |
| `~CEventPotentialWalkIntoVehicle` | `0x5469cc` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoVehicle_dtor_CEventPotentialWalkIntoVehicle_0x5469cc.md) |
| `GetEventType` | `0x54d1d0` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoVehicle_GetEventType_0x54d1d0.md) |
| `GetEventPriority` | `0x54d1d8` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoVehicle_GetEventPriority_0x54d1d8.md) |
| `GetLifeTime` | `0x54d1e0` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoVehicle_GetLifeTime_0x54d1e0.md) |
| `AffectsPed` | `0x546a54` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoVehicle_AffectsPed_0x546a54.md) |
| `TakesPriorityOver` | `0x546c2c` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoVehicle_TakesPriorityOver_0x546c2c.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `CloneEditable` | `0x54d1e8` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoVehicle_CloneEditable_0x54d1e8.md) |
| `~CEventPotentialWalkIntoObject` | `0x546c74` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoObject_dtor_CEventPotentialWalkIntoObject_0x546c74.md) |
| `~CEventPotentialWalkIntoObject` | `0x546c9c` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoObject_dtor_CEventPotentialWalkIntoObject_0x546c9c.md) |
| `GetEventType` | `0x54d2c4` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoObject_GetEventType_0x54d2c4.md) |
| `GetEventPriority` | `0x54d2cc` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoObject_GetEventPriority_0x54d2cc.md) |
| `GetLifeTime` | `0x54d2d4` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoObject_GetLifeTime_0x54d2d4.md) |
| `AffectsPed` | `0x546d24` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoObject_AffectsPed_0x546d24.md) |
| `TakesPriorityOver` | `0x546e54` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoObject_TakesPriorityOver_0x546e54.md) |
| `CloneEditable` | `0x54d2dc` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoObject_CloneEditable_0x54d2dc.md) |
| `~CEventPotentialWalkIntoPed` | `0x546ea4` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_dtor_CEventPotentialWalkIntoPed_0x546ea4.md) |
| `~CEventPotentialWalkIntoPed` | `0x546ecc` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_dtor_CEventPotentialWalkIntoPed_0x546ecc.md) |
| `GetEventType` | `0x54d3b8` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_GetEventType_0x54d3b8.md) |
| `GetEventPriority` | `0x54d3c0` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_GetEventPriority_0x54d3c0.md) |
| `GetLifeTime` | `0x54d3c8` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_GetLifeTime_0x54d3c8.md) |
| `AffectsPed` | `0x546f54` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_AffectsPed_0x546f54.md) |
| `GetSourceEntity` | `0x54d3d0` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_GetSourceEntity_0x54d3d0.md) |
| `TakesPriorityOver` | `0x5470cc` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_TakesPriorityOver_0x5470cc.md) |
| `CloneEditable` | `0x54d3d8` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoPed_CloneEditable_0x54d3d8.md) |
| `~CEventVehicleHitAndRun` | `0x547180` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_dtor_CEventVehicleHitAndRun_0x547180.md) |
| `~CEventVehicleHitAndRun` | `0x5471d4` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_dtor_CEventVehicleHitAndRun_0x5471d4.md) |
| `GetEventType` | `0x54d4c0` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_GetEventType_0x54d4c0.md) |
| `GetEventPriority` | `0x54d4c8` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_GetEventPriority_0x54d4c8.md) |
| `GetLifeTime` | `0x54d4d0` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_GetLifeTime_0x54d4d0.md) |
| `Clone` | `0x54d4d8` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_Clone_0x54d4d8.md) |
| `AffectsPed` | `0x54d5b0` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_AffectsPed_0x54d5b0.md) |
| `IsCriminalEvent` | `0x54d5b8` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_IsCriminalEvent_0x54d5b8.md) |
| `ReportCriminalEvent` | `0x54d5e8` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_ReportCriminalEvent_0x54d5e8.md) |
| `GetLocalSoundLevel` | `0x54d664` | Yes | [`function doc`](../functions/CEventVehicleHitAndRun_GetLocalSoundLevel_0x54d664.md) |
| `~CEventPedEnteredMyVehicle` | `0x5472cc` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_dtor_CEventPedEnteredMyVehicle_0x5472cc.md) |
| `~CEventPedEnteredMyVehicle` | `0x547320` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_dtor_CEventPedEnteredMyVehicle_0x547320.md) |
| `GetEventType` | `0x54d670` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_GetEventType_0x54d670.md) |
| `GetEventPriority` | `0x54d678` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_GetEventPriority_0x54d678.md) |
| `GetLifeTime` | `0x54d680` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_GetLifeTime_0x54d680.md) |
| `AffectsPed` | `0x5473b8` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_AffectsPed_0x5473b8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEvent`](CEvent.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`CEventGroupEvent`](CEventGroupEvent.md) |
| `param_type` | [`CPed`](CPed.md) |
| `param_type` | [`CEvent`](CEvent.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedGroupIntelligence`](CPedGroupIntelligence.md) |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |
| `param_type` | [`AffectsPedGroup`](../types_funcdefs/AffectsPedGroup.md) |
| `param_type` | [`BaseEventTakesPriorityOverBaseEvent`](../types_funcdefs/BaseEventTakesPriorityOverBaseEvent.md) |
| `param_type` | [`CEventGroupEvent`](CEventGroupEvent.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ComputeEventResponseTasks`](../types_funcdefs/ComputeEventResponseTasks.md) |
| `param_type` | [`GetEventPriority`](../types_funcdefs/GetEventPriority.md) |
| `param_type` | [`GetEventType`](../types_funcdefs/GetEventType.md) |
| `param_type` | [`GetLifeTime`](../types_funcdefs/GetLifeTime.md) |
| `param_type` | [`GetLocalSoundLevel`](../types_funcdefs/GetLocalSoundLevel.md) |
| `param_type` | [`~CEventGroupEvent`](../types_funcdefs/dtor_CEventGroupEvent.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEvent | CEvent | 16 |  |  |
| 0x10 | m_pDistressedPed | CPed * | 8 |  |  |
| 0x18 | m_pEvent | CEvent * | 8 |  |  |

## References: `CEventGroupEvent`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x945ab8` | — | — | DATA | Yes |
| `0x32941c` | CEventGroupEvent::CEventGroupEvent | CEventGroupEvent | COMPUTED_CALL | Yes |
| `0x874370` | — | — | INDIRECTION | Yes |
| `0x8bf428` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d610` | — | — | DATA | Yes |
