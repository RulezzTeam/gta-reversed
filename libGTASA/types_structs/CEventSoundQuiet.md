# Struct `CEventSoundQuiet`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventSoundQuiet::CEventSoundQuiet` |
| **Vtable address** | `0x932218` |

Related class-like documentation: [`CEventSoundQuiet`](CEventSoundQuiet.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEventEditableResponse`](CEventEditableResponse.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AffectsPed` | `0x54b754` | Yes | [`function doc`](../functions/CEventSoundQuiet_AffectsPed_0x54b754.md) |
| `GetEventPriority` | `0x69f6b8` | Yes | [`function doc`](../functions/CEventSoundQuiet_GetEventPriority_0x69f6b8.md) |
| `~CEventSoundQuiet` | `0x69f6c0` | Yes | [`function doc`](../functions/CEventSoundQuiet_dtor_CEventSoundQuiet_0x69f6c0.md) |
| `~CEventSoundQuiet` | `0x69f700` | Yes | [`function doc`](../functions/CEventSoundQuiet_dtor_CEventSoundQuiet_0x69f700.md) |
| `GetEventType` | `0x69f748` | Yes | [`function doc`](../functions/CEventSoundQuiet_GetEventType_0x69f748.md) |
| `GetLifeTime` | `0x69f750` | Yes | [`function doc`](../functions/CEventSoundQuiet_GetLifeTime_0x69f750.md) |
| `GetSourceEntity` | `0x69f758` | Yes | [`function doc`](../functions/CEventSoundQuiet_GetSourceEntity_0x69f758.md) |
| `GetLocalSoundLevel` | `0x69f760` | Yes | [`function doc`](../functions/CEventSoundQuiet_GetLocalSoundLevel_0x69f760.md) |
| `CanBeInterruptedBySameEvent` | `0x69f768` | Yes | [`function doc`](../functions/CEventSoundQuiet_CanBeInterruptedBySameEvent_0x69f768.md) |
| `CloneEditable` | `0x69f770` | Yes | [`function doc`](../functions/CEventSoundQuiet_CloneEditable_0x69f770.md) |
| `0x0` | `0x0` | Yes | — |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `UpdateParameters` | `0x597534` | Yes | [`function doc`](../functions/CAEWeaponAudioEntity_UpdateParameters_0x597534.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `~CPedAttractor` | `0x6a5020` | Yes | [`function doc`](../functions/CPedAttractor_dtor_CPedAttractor_0x6a5020.md) |
| `~CPedAttractor` | `0x6a4e64` | Yes | [`function doc`](../functions/CPedAttractor_dtor_CPedAttractor_0x6a4e64.md) |
| `IsAtHeadOfQueue` | `0x6a0430` | Yes | [`function doc`](../functions/CPedAttractor_IsAtHeadOfQueue_0x6a0430.md) |
| `ComputeAttractPos` | `0x69ff9c` | Yes | [`function doc`](../functions/CPedAttractor_ComputeAttractPos_0x69ff9c.md) |
| `ComputeAttractHeading` | `0x6a008c` | Yes | [`function doc`](../functions/CPedAttractor_ComputeAttractHeading_0x6a008c.md) |
| `BroadcastDeparture` | `0x6a0480` | Yes | [`function doc`](../functions/CPedAttractor_BroadcastDeparture_0x6a0480.md) |
| `GetType` | `0x6a4e68` | Yes | [`function doc`](../functions/CPedShelterAttractor_GetType_0x6a4e68.md) |
| `~CPedShelterAttractor` | `0x6a4e70` | Yes | [`function doc`](../functions/CPedShelterAttractor_dtor_CPedShelterAttractor_0x6a4e70.md) |
| `IsAtHeadOfQueue` | `0x6a0958` | Yes | [`function doc`](../functions/CPedShelterAttractor_IsAtHeadOfQueue_0x6a0958.md) |
| `ComputeAttractPos` | `0x6a0960` | Yes | [`function doc`](../functions/CPedShelterAttractor_ComputeAttractPos_0x6a0960.md) |
| `ComputeAttractHeading` | `0x6a0b7c` | Yes | [`function doc`](../functions/CPedShelterAttractor_ComputeAttractHeading_0x6a0b7c.md) |
| `BroadcastDeparture` | `0x6a0bc0` | Yes | [`function doc`](../functions/CPedShelterAttractor_BroadcastDeparture_0x6a0bc0.md) |
| `GetType` | `0x6a4f40` | Yes | [`function doc`](../functions/CPedAtmAttractor_GetType_0x6a4f40.md) |
| `~CPedAtmAttractor` | `0x6a4f48` | Yes | [`function doc`](../functions/CPedAtmAttractor_dtor_CPedAtmAttractor_0x6a4f48.md) |
| `GetType` | `0x6a5018` | Yes | [`function doc`](../functions/CPedSeatAttractor_GetType_0x6a5018.md) |
| `~CPedSeatAttractor` | `0x6a50a4` | Yes | [`function doc`](../functions/CPedSeatAttractor_dtor_CPedSeatAttractor_0x6a50a4.md) |
| `GetType` | `0x6a5174` | Yes | [`function doc`](../functions/CPedStopAttractor_GetType_0x6a5174.md) |
| `~CPedStopAttractor` | `0x6a517c` | Yes | [`function doc`](../functions/CPedStopAttractor_dtor_CPedStopAttractor_0x6a517c.md) |
| `GetType` | `0x6a524c` | Yes | [`function doc`](../functions/CPedPizzaAttractor_GetType_0x6a524c.md) |
| `~CPedPizzaAttractor` | `0x6a5254` | Yes | [`function doc`](../functions/CPedPizzaAttractor_dtor_CPedPizzaAttractor_0x6a5254.md) |
| `GetHeadOfQueueWaitTime` | `0x6a5324` | Yes | [`function doc`](../functions/CPedPizzaAttractor_GetHeadOfQueueWaitTime_0x6a5324.md) |
| `GetType` | `0x6a5330` | Yes | [`function doc`](../functions/CPedTriggerScriptAttractor_GetType_0x6a5330.md) |
| `~CPedTriggerScriptAttractor` | `0x6a5338` | Yes | [`function doc`](../functions/CPedTriggerScriptAttractor_dtor_CPedTriggerScriptAttractor_0x6a5338.md) |
| `GetType` | `0x6a5408` | Yes | [`function doc`](../functions/CPedLookAtAttractor_GetType_0x6a5408.md) |
| `~CPedLookAtAttractor` | `0x6a5410` | Yes | [`function doc`](../functions/CPedLookAtAttractor_dtor_CPedLookAtAttractor_0x6a5410.md) |
| `GetType` | `0x6a54e0` | Yes | [`function doc`](../functions/CPedScriptedAttractor_GetType_0x6a54e0.md) |
| `~CPedScriptedAttractor` | `0x6a54e8` | Yes | [`function doc`](../functions/CPedScriptedAttractor_dtor_CPedScriptedAttractor_0x6a54e8.md) |
| `GetType` | `0x6a55b8` | Yes | [`function doc`](../functions/CPedParkAttractor_GetType_0x6a55b8.md) |
| `~CPedParkAttractor` | `0x6a55c0` | Yes | [`function doc`](../functions/CPedParkAttractor_dtor_CPedParkAttractor_0x6a55c0.md) |
| `GetType` | `0x6a5690` | Yes | [`function doc`](../functions/CPedStepAttractor_GetType_0x6a5690.md) |
| `~CPedStepAttractor` | `0x6a5698` | Yes | [`function doc`](../functions/CPedStepAttractor_dtor_CPedStepAttractor_0x6a5698.md) |
| `~CEventCreatePartnerTask` | `0x6b40f8` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_dtor_CEventCreatePartnerTask_0x6b40f8.md) |
| `~CEventCreatePartnerTask` | `0x6b4138` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_dtor_CEventCreatePartnerTask_0x6b4138.md) |
| `GetEventType` | `0x6b4180` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_GetEventType_0x6b4180.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEventEditableResponse`](CEventEditableResponse.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |
| `param_type` | [`CanBeInterruptedBySameEvent`](../types_funcdefs/CanBeInterruptedBySameEvent.md) |
| `param_type` | [`CloneEditable`](../types_funcdefs/CloneEditable.md) |
| `param_type` | [`GetEventPriority`](../types_funcdefs/GetEventPriority.md) |
| `param_type` | [`GetEventType`](../types_funcdefs/GetEventType.md) |
| `param_type` | [`GetLifeTime`](../types_funcdefs/GetLifeTime.md) |
| `param_type` | [`GetLocalSoundLevel`](../types_funcdefs/GetLocalSoundLevel.md) |
| `param_type` | [`GetSourceEntity`](../types_funcdefs/GetSourceEntity.md) |
| `param_type` | [`~CEventSoundQuiet`](../types_funcdefs/dtor_CEventSoundQuiet.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEventEditableResponse | CEventEditableResponse | 24 |  |  |
| 0x18 | m_pEntityMakingSound | CEntity * | 8 |  |  |
| 0x20 | m_Volume | float | 4 |  |  |
| 0x24 | m_iTimeHeard | int | 4 |  |  |
| 0x28 | m_vTargetPosAtHeardTime | CVector | 12 |  |  |

## References: `CEventSoundQuiet`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e070` | — | — | DATA | Yes |
