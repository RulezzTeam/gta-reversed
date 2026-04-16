# Struct `CEventGroup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/EventGroup.h` |
| **Size** | 152 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventGroup::CEventGroup` |
| **Vtable address** | `0x92cb58` |

Related class-like documentation: [`CEventGroup`](CEventGroup.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CPedIntelligence`](CPedIntelligence.md) |  |
| `composes` | ← | [`CEventGlobalGroup`](CEventGlobalGroup.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Add` | `0x3196e0` | No | [`function doc`](../functions/CEventGroup_Add_0x3196e0.md) |
| `HasEvent` | `0x31ddc0` | No | [`function doc`](../functions/CEventGroup_HasEvent_0x31ddc0.md) |
| `Remove` | `0x31eff0` | No | [`function doc`](../functions/CEventGroup_Remove_0x31eff0.md) |
| `GetEventOfType` | `0x320af0` | No | [`function doc`](../functions/CEventGroup_GetEventOfType_0x320af0.md) |
| `~CEventGroup` | `0x321660` | No | [`function doc`](../functions/CEventGroup_dtor_CEventGroup_0x321660.md) |
| `HasEventOfType` | `0x325960` | No | [`function doc`](../functions/CEventGroup_HasEventOfType_0x325960.md) |
| `CEventGroup` | `0x327ed0` | No | [`function doc`](../functions/CEventGroup_CEventGroup_0x327ed0.md) |
| `HasScriptCommandOfTaskType` | `0x32ae00` | No | [`function doc`](../functions/CEventGroup_HasScriptCommandOfTaskType_0x32ae00.md) |
| `TickEvents` | `0x32bce0` | No | [`function doc`](../functions/CEventGroup_TickEvents_0x32bce0.md) |
| `Flush` | `0x32e930` | No | [`function doc`](../functions/CEventGroup_Flush_0x32e930.md) |
| `RemoveInvalidEvents` | `0x32ec50` | No | [`function doc`](../functions/CEventGroup_RemoveInvalidEvents_0x32ec50.md) |
| `GetHighestPriorityEvent` | `0x32edf0` | No | [`function doc`](../functions/CEventGroup_GetHighestPriorityEvent_0x32edf0.md) |
| `Reorganise` | `0x32f520` | No | [`function doc`](../functions/CEventGroup_Reorganise_0x32f520.md) |
| `CEventGroup` | `0x54078c` | No | [`function doc`](../functions/CEventGroup_CEventGroup_0x54078c.md) |
| `~CEventGroup` | `0x5407bc` | Yes | [`function doc`](../functions/CEventGroup_dtor_CEventGroup_0x5407bc.md) |
| `Flush` | `0x540830` | No | [`function doc`](../functions/CEventGroup_Flush_0x540830.md) |
| `~CEventGroup` | `0x540930` | Yes | [`function doc`](../functions/CEventGroup_dtor_CEventGroup_0x540930.md) |
| `Add` | `0x5409a4` | No | [`function doc`](../functions/CEventGroup_Add_0x5409a4.md) |
| `Remove` | `0x540bc4` | No | [`function doc`](../functions/CEventGroup_Remove_0x540bc4.md) |
| `HasEventOfType` | `0x540c10` | No | [`function doc`](../functions/CEventGroup_HasEventOfType_0x540c10.md) |
| `GetEventOfType` | `0x540ca4` | No | [`function doc`](../functions/CEventGroup_GetEventOfType_0x540ca4.md) |
| `HasEvent` | `0x540d18` | No | [`function doc`](../functions/CEventGroup_HasEvent_0x540d18.md) |
| `TickEvents` | `0x540d5c` | No | [`function doc`](../functions/CEventGroup_TickEvents_0x540d5c.md) |
| `Reorganise` | `0x540d94` | No | [`function doc`](../functions/CEventGroup_Reorganise_0x540d94.md) |
| `RemoveInvalidEvents` | `0x540e20` | No | [`function doc`](../functions/CEventGroup_RemoveInvalidEvents_0x540e20.md) |
| `GetHighestPriorityEvent` | `0x540ec4` | No | [`function doc`](../functions/CEventGroup_GetHighestPriorityEvent_0x540ec4.md) |
| `HasScriptCommandOfTaskType` | `0x540f94` | No | [`function doc`](../functions/CEventGroup_HasScriptCommandOfTaskType_0x540f94.md) |
| `0x0` | `0x0` | Yes | — |
| `~CEventGlobalGroup` | `0x5410cc` | Yes | [`function doc`](../functions/CEventGlobalGroup_dtor_CEventGlobalGroup_0x5410cc.md) |
| `~CEvent` | `0x54c380` | Yes | [`function doc`](../functions/CEvent_dtor_CEvent_0x54c380.md) |
| `~CEvent` | `0x541320` | Yes | [`function doc`](../functions/CEvent_dtor_CEvent_0x541320.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `AffectsPed` | `0x54c700` | Yes | [`function doc`](../functions/CEvent_AffectsPed_0x54c700.md) |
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
| `~CEventEditableResponse` | `0x54222c` | Yes | [`function doc`](../functions/CEventEditableResponse_dtor_CEventEditableResponse_0x54222c.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `~CEventGunShot` | `0x5428a4` | Yes | [`function doc`](../functions/CEventGunShot_dtor_CEventGunShot_0x5428a4.md) |
| `~CEventGunShot` | `0x5428cc` | Yes | [`function doc`](../functions/CEventGunShot_dtor_CEventGunShot_0x5428cc.md) |
| `GetEventType` | `0x54c708` | Yes | [`function doc`](../functions/CEventGunShot_GetEventType_0x54c708.md) |
| `GetEventPriority` | `0x54c710` | Yes | [`function doc`](../functions/CEventGunShot_GetEventPriority_0x54c710.md) |
| `GetLifeTime` | `0x54c718` | Yes | [`function doc`](../functions/CEventGunShot_GetLifeTime_0x54c718.md) |
| `AffectsPed` | `0x542a38` | Yes | [`function doc`](../functions/CEventGunShot_AffectsPed_0x542a38.md) |
| `IsCriminalEvent` | `0x542c60` | Yes | [`function doc`](../functions/CEventGunShot_IsCriminalEvent_0x542c60.md) |
| `ReportCriminalEvent` | `0x542c9c` | Yes | [`function doc`](../functions/CEventGunShot_ReportCriminalEvent_0x542c9c.md) |
| `GetSourceEntity` | `0x54c720` | Yes | [`function doc`](../functions/CEventGunShot_GetSourceEntity_0x54c720.md) |
| `TakesPriorityOver` | `0x542954` | Yes | [`function doc`](../functions/CEventGunShot_TakesPriorityOver_0x542954.md) |
| `GetLocalSoundLevel` | `0x54c728` | Yes | [`function doc`](../functions/CEventGunShot_GetLocalSoundLevel_0x54c728.md) |
| `CanBeInterruptedBySameEvent` | `0x54c744` | Yes | [`function doc`](../functions/CEventGunShot_CanBeInterruptedBySameEvent_0x54c744.md) |
| `CloneEditable` | `0x54c74c` | Yes | [`function doc`](../functions/CEventGunShot_CloneEditable_0x54c74c.md) |
| `~CEventVehicleCollision` | `0x542d04` | Yes | [`function doc`](../functions/CEventVehicleCollision_dtor_CEventVehicleCollision_0x542d04.md) |
| `~CEventVehicleCollision` | `0x542d2c` | Yes | [`function doc`](../functions/CEventVehicleCollision_dtor_CEventVehicleCollision_0x542d2c.md) |
| `GetEventType` | `0x54c838` | Yes | [`function doc`](../functions/CEventVehicleCollision_GetEventType_0x54c838.md) |
| `GetEventPriority` | `0x54c840` | Yes | [`function doc`](../functions/CEventVehicleCollision_GetEventPriority_0x54c840.md) |
| `GetLifeTime` | `0x54c848` | Yes | [`function doc`](../functions/CEventVehicleCollision_GetLifeTime_0x54c848.md) |
| `Clone` | `0x54c850` | Yes | [`function doc`](../functions/CEventVehicleCollision_Clone_0x54c850.md) |
| `AffectsPed` | `0x542dbc` | Yes | [`function doc`](../functions/CEventVehicleCollision_AffectsPed_0x542dbc.md) |
| `TakesPriorityOver` | `0x542db4` | Yes | [`function doc`](../functions/CEventVehicleCollision_TakesPriorityOver_0x542db4.md) |
| `~CEventPedCollisionWithPed` | `0x543118` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_dtor_CEventPedCollisionWithPed_0x543118.md) |
| `~CEventPedCollisionWithPed` | `0x543140` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_dtor_CEventPedCollisionWithPed_0x543140.md) |
| `GetEventType` | `0x54c95c` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_GetEventType_0x54c95c.md) |
| `GetEventPriority` | `0x54c964` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_GetEventPriority_0x54c964.md) |
| `GetLifeTime` | `0x54c96c` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_GetLifeTime_0x54c96c.md) |
| `Clone` | `0x54c974` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_Clone_0x54c974.md) |
| `AffectsPed` | `0x543228` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_AffectsPed_0x543228.md) |
| `TakesPriorityOver` | `0x5431c8` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_TakesPriorityOver_0x5431c8.md) |
| `~CEventObjectCollision` | `0x543480` | Yes | [`function doc`](../functions/CEventObjectCollision_dtor_CEventObjectCollision_0x543480.md) |
| `~CEventObjectCollision` | `0x5434a8` | Yes | [`function doc`](../functions/CEventObjectCollision_dtor_CEventObjectCollision_0x5434a8.md) |
| `GetEventType` | `0x54ca78` | Yes | [`function doc`](../functions/CEventObjectCollision_GetEventType_0x54ca78.md) |
| `GetEventPriority` | `0x54ca80` | Yes | [`function doc`](../functions/CEventObjectCollision_GetEventPriority_0x54ca80.md) |
| `GetLifeTime` | `0x54ca88` | Yes | [`function doc`](../functions/CEventObjectCollision_GetLifeTime_0x54ca88.md) |
| `Clone` | `0x54ca90` | Yes | [`function doc`](../functions/CEventObjectCollision_Clone_0x54ca90.md) |
| `AffectsPed` | `0x543530` | Yes | [`function doc`](../functions/CEventObjectCollision_AffectsPed_0x543530.md) |
| `TakesPriorityOver` | `0x5435ec` | Yes | [`function doc`](../functions/CEventObjectCollision_TakesPriorityOver_0x5435ec.md) |
| `~CEventBuildingCollision` | `0x54c308` | Yes | [`function doc`](../functions/CEventBuildingCollision_dtor_CEventBuildingCollision_0x54c308.md) |
| `~CEventBuildingCollision` | `0x543650` | Yes | [`function doc`](../functions/CEventBuildingCollision_dtor_CEventBuildingCollision_0x543650.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`CEventGroup`](CEventGroup.md) |
| `param_type` | [`CPed`](CPed.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventGlobalGroup`](CEventGlobalGroup.md) |
| `struct_field` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`CEventGroup`](CEventGroup.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`GetEventOfType`](../types_funcdefs/GetEventOfType.md) |
| `param_type` | [`GetHighestPriorityEvent`](../types_funcdefs/GetHighestPriorityEvent.md) |
| `param_type` | [`HasEvent`](../types_funcdefs/HasEvent.md) |
| `param_type` | [`HasEventOfType`](../types_funcdefs/HasEventOfType.md) |
| `param_type` | [`HasScriptCommandOfTaskType`](../types_funcdefs/HasScriptCommandOfTaskType.md) |
| `param_type` | [`Remove`](../types_funcdefs/Remove.md) |
| `param_type` | [`RemoveInvalidEvents`](../types_funcdefs/RemoveInvalidEvents.md) |
| `param_type` | [`Reorganise`](../types_funcdefs/Reorganise.md) |
| `param_type` | [`ScanForCollisionEvents`](../types_funcdefs/ScanForCollisionEvents.md) |
| `param_type` | [`ScanForVehicleThreatEvents`](../types_funcdefs/ScanForVehicleThreatEvents.md) |
| `param_type` | [`TestPedStuck`](../types_funcdefs/TestPedStuck.md) |
| `param_type` | [`TickEvents`](../types_funcdefs/TickEvents.md) |
| `param_type` | [`~CEventGroup`](../types_funcdefs/dtor_CEventGroup.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CEventGroup | _func_int * * | 8 |  |  |
| 0x8 | m_pPed | CPed * | 8 |  |  |
| 0x10 | m_iNoOfEvents | int | 4 |  |  |
| 0x18 | m_events | CEvent *[16] | 128 |  |  |

## References: `CEventGroup`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x945018` | — | — | DATA | Yes |
| `0x327edc` | CEventGroup::CEventGroup | CEventGroup | COMPUTED_CALL | Yes |
| `0x873f60` | — | — | INDIRECTION | Yes |
| `0x8be378` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c70` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CEventGroup::CEventGroup | CEventGroup | WRITE | Yes |
