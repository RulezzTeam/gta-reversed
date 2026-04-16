# Struct `CEventVehicleHitAndRun`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventVehicleHitAndRun::CEventVehicleHitAndRun` |
| **Vtable address** | `0x92d560` |

Related class-like documentation: [`CEventVehicleHitAndRun`](CEventVehicleHitAndRun.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEvent`](CEvent.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CEventVehicleHitAndRun` | `0x32ebf0` | No | [`function doc`](../functions/CEventVehicleHitAndRun_CEventVehicleHitAndRun_0x32ebf0.md) |
| `~CEventVehicleHitAndRun` | `0x3305d0` | No | [`function doc`](../functions/CEventVehicleHitAndRun_dtor_CEventVehicleHitAndRun_0x3305d0.md) |
| `CEventVehicleHitAndRun` | `0x54712c` | No | [`function doc`](../functions/CEventVehicleHitAndRun_CEventVehicleHitAndRun_0x54712c.md) |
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
| `0x0` | `0x0` | Yes | — |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `~CEventPedEnteredMyVehicle` | `0x5472cc` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_dtor_CEventPedEnteredMyVehicle_0x5472cc.md) |
| `~CEventPedEnteredMyVehicle` | `0x547320` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_dtor_CEventPedEnteredMyVehicle_0x547320.md) |
| `GetEventType` | `0x54d670` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_GetEventType_0x54d670.md) |
| `GetEventPriority` | `0x54d678` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_GetEventPriority_0x54d678.md) |
| `GetLifeTime` | `0x54d680` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_GetLifeTime_0x54d680.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPed` | `0x5473b8` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_AffectsPed_0x5473b8.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `GetSourceEntity` | `0x54d688` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_GetSourceEntity_0x54d688.md) |
| `GetLocalSoundLevel` | `0x54d690` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_GetLocalSoundLevel_0x54d690.md) |
| `CloneEditable` | `0x54d69c` | Yes | [`function doc`](../functions/CEventPedEnteredMyVehicle_CloneEditable_0x54d69c.md) |
| `~CEvent` | `0x54c380` | Yes | [`function doc`](../functions/CEvent_dtor_CEvent_0x54c380.md) |
| `~CEventRevived` | `0x547430` | Yes | [`function doc`](../functions/CEventRevived_dtor_CEventRevived_0x547430.md) |
| `GetEventType` | `0x54d788` | Yes | [`function doc`](../functions/CEventRevived_GetEventType_0x54d788.md) |
| `GetEventPriority` | `0x54d790` | Yes | [`function doc`](../functions/CEventRevived_GetEventPriority_0x54d790.md) |
| `GetLifeTime` | `0x54d798` | Yes | [`function doc`](../functions/CEventRevived_GetLifeTime_0x54d798.md) |
| `Clone` | `0x54d7a0` | Yes | [`function doc`](../functions/CEventRevived_Clone_0x54d7a0.md) |
| `AffectsPed` | `0x547480` | Yes | [`function doc`](../functions/CEventRevived_AffectsPed_0x547480.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `~CEventChatPartner` | `0x5474f4` | Yes | [`function doc`](../functions/CEventChatPartner_dtor_CEventChatPartner_0x5474f4.md) |
| `~CEventChatPartner` | `0x54751c` | Yes | [`function doc`](../functions/CEventChatPartner_dtor_CEventChatPartner_0x54751c.md) |
| `GetEventType` | `0x54d83c` | Yes | [`function doc`](../functions/CEventChatPartner_GetEventType_0x54d83c.md) |
| `GetEventPriority` | `0x54d844` | Yes | [`function doc`](../functions/CEventChatPartner_GetEventPriority_0x54d844.md) |
| `GetLifeTime` | `0x54d84c` | Yes | [`function doc`](../functions/CEventChatPartner_GetLifeTime_0x54d84c.md) |
| `Clone` | `0x54d854` | Yes | [`function doc`](../functions/CEventChatPartner_Clone_0x54d854.md) |
| `AffectsPed` | `0x5475a4` | Yes | [`function doc`](../functions/CEventChatPartner_AffectsPed_0x5475a4.md) |
| `~CEventSexyPed` | `0x54761c` | Yes | [`function doc`](../functions/CEventSexyPed_dtor_CEventSexyPed_0x54761c.md) |
| `~CEventSexyPed` | `0x547644` | Yes | [`function doc`](../functions/CEventSexyPed_dtor_CEventSexyPed_0x547644.md) |
| `GetEventType` | `0x54d924` | Yes | [`function doc`](../functions/CEventSexyPed_GetEventType_0x54d924.md) |
| `GetEventPriority` | `0x54d92c` | Yes | [`function doc`](../functions/CEventSexyPed_GetEventPriority_0x54d92c.md) |
| `GetLifeTime` | `0x54d934` | Yes | [`function doc`](../functions/CEventSexyPed_GetLifeTime_0x54d934.md) |
| `AffectsPed` | `0x5476cc` | Yes | [`function doc`](../functions/CEventSexyPed_AffectsPed_0x5476cc.md) |
| `GetSourceEntity` | `0x54d93c` | Yes | [`function doc`](../functions/CEventSexyPed_GetSourceEntity_0x54d93c.md) |
| `CloneEditable` | `0x54d944` | Yes | [`function doc`](../functions/CEventSexyPed_CloneEditable_0x54d944.md) |
| `~CEventSexyVehicle` | `0x54784c` | Yes | [`function doc`](../functions/CEventSexyVehicle_dtor_CEventSexyVehicle_0x54784c.md) |
| `~CEventSexyVehicle` | `0x547874` | Yes | [`function doc`](../functions/CEventSexyVehicle_dtor_CEventSexyVehicle_0x547874.md) |
| `GetEventType` | `0x54da14` | Yes | [`function doc`](../functions/CEventSexyVehicle_GetEventType_0x54da14.md) |
| `GetEventPriority` | `0x54da1c` | Yes | [`function doc`](../functions/CEventSexyVehicle_GetEventPriority_0x54da1c.md) |
| `GetLifeTime` | `0x54da24` | Yes | [`function doc`](../functions/CEventSexyVehicle_GetLifeTime_0x54da24.md) |
| `Clone` | `0x54da2c` | Yes | [`function doc`](../functions/CEventSexyVehicle_Clone_0x54da2c.md) |
| `AffectsPed` | `0x5478fc` | Yes | [`function doc`](../functions/CEventSexyVehicle_AffectsPed_0x5478fc.md) |
| `~CEventPedToChase` | `0x54796c` | Yes | [`function doc`](../functions/CEventPedToChase_dtor_CEventPedToChase_0x54796c.md) |
| `~CEventPedToChase` | `0x547994` | Yes | [`function doc`](../functions/CEventPedToChase_dtor_CEventPedToChase_0x547994.md) |
| `GetEventType` | `0x54daf4` | Yes | [`function doc`](../functions/CEventPedToChase_GetEventType_0x54daf4.md) |
| `GetEventPriority` | `0x54dafc` | Yes | [`function doc`](../functions/CEventPedToChase_GetEventPriority_0x54dafc.md) |
| `GetLifeTime` | `0x54db04` | Yes | [`function doc`](../functions/CEventPedToChase_GetLifeTime_0x54db04.md) |
| `Clone` | `0x54db0c` | Yes | [`function doc`](../functions/CEventPedToChase_Clone_0x54db0c.md) |
| `AffectsPed` | `0x547a1c` | Yes | [`function doc`](../functions/CEventPedToChase_AffectsPed_0x547a1c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEvent`](CEvent.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `param_type` | [`CEventVehicleHitAndRun`](CEventVehicleHitAndRun.md) |
| `param_type` | [`CPed`](CPed.md) |
| `param_type` | [`CVehicle`](CVehicle.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |
| `param_type` | [`CEventVehicleHitAndRun`](CEventVehicleHitAndRun.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`GetEventPriority`](../types_funcdefs/GetEventPriority.md) |
| `param_type` | [`GetEventType`](../types_funcdefs/GetEventType.md) |
| `param_type` | [`GetLifeTime`](../types_funcdefs/GetLifeTime.md) |
| `param_type` | [`GetLocalSoundLevel`](../types_funcdefs/GetLocalSoundLevel.md) |
| `param_type` | [`IsCriminalEvent`](../types_funcdefs/IsCriminalEvent.md) |
| `param_type` | [`ReportCriminalEvent`](../types_funcdefs/ReportCriminalEvent.md) |
| `param_type` | [`~CEventVehicleHitAndRun`](../types_funcdefs/dtor_CEventVehicleHitAndRun.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEvent | CEvent | 16 |  |  |
| 0x10 | m_pKnockedDownPed | CPed * | 8 |  |  |
| 0x18 | m_pInflictor | CVehicle * | 8 |  |  |

## References: `CEventVehicleHitAndRun`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9486a8` | — | — | DATA | Yes |
| `0x32ebfc` | CEventVehicleHitAndRun::CEventVehicleHitAndRun | CEventVehicleHitAndRun | COMPUTED_CALL | Yes |
| `0x874438` | — | — | INDIRECTION | Yes |
| `0x8bf6f0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dda8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleHitAndRun::CEventVehicleHitAndRun | CEventVehicleHitAndRun | WRITE | Yes |
