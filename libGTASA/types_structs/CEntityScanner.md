# Struct `CEntityScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 152 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEntityScanner::CEntityScanner` |
| **Vtable address** | `0x932888` |

Related class-like documentation: [`CEntityScanner`](CEntityScanner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | ← | [`CPedScanner`](CPedScanner.md) |  |
| `composes` | ← | [`CObjectScanner`](CObjectScanner.md) |  |
| `composes` | ← | [`CVehicleScanner`](CVehicleScanner.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CEntityScanner` | `0x6b5d2c` | No | [`function doc`](../functions/CEntityScanner_CEntityScanner_0x6b5d2c.md) |
| `Clear` | `0x6b5d70` | No | [`function doc`](../functions/CEntityScanner_Clear_0x6b5d70.md) |
| `ScanForEntitiesInRange` | `0x6b5dd4` | Yes | [`function doc`](../functions/CEntityScanner_ScanForEntitiesInRange_0x6b5dd4.md) |
| `~CEntityScanner` | `0x6bc800` | No | [`function doc`](../functions/CEntityScanner_dtor_CEntityScanner_0x6bc800.md) |
| `0x0` | `0x0` | Yes | — |
| `~CEventAcquaintancePed` | `0x54c2e0` | Yes | [`function doc`](../functions/CEventAcquaintancePed_dtor_CEventAcquaintancePed_0x54c2e0.md) |
| `~CEventAcquaintancePedRespect` | `0x6bf320` | Yes | [`function doc`](../functions/CEventAcquaintancePedRespect_dtor_CEventAcquaintancePedRespect_0x6bf320.md) |
| `GetEventType` | `0x6bf344` | Yes | [`function doc`](../functions/CEventAcquaintancePedRespect_GetEventType_0x6bf344.md) |
| `GetEventPriority` | `0x6bf2e8` | Yes | [`function doc`](../functions/CEventAcquaintancePedRespect_GetEventPriority_0x6bf2e8.md) |
| `GetLifeTime` | `0x4c1154` | Yes | [`function doc`](../functions/CEventAcquaintancePed_GetLifeTime_0x4c1154.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPed` | `0x548334` | Yes | [`function doc`](../functions/CEventAcquaintancePed_AffectsPed_0x548334.md) |
| `AffectsPedGroup` | `0x548224` | Yes | [`function doc`](../functions/CEventAcquaintancePed_AffectsPedGroup_0x548224.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `GetSourceEntity` | `0x4c11b0` | Yes | [`function doc`](../functions/CEventAcquaintancePed_GetSourceEntity_0x4c11b0.md) |
| `TakesPriorityOver` | `0x548164` | Yes | [`function doc`](../functions/CEventAcquaintancePed_TakesPriorityOver_0x548164.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `CanBeInterruptedBySameEvent` | `0x4c11c8` | Yes | [`function doc`](../functions/CEventAcquaintancePed_CanBeInterruptedBySameEvent_0x4c11c8.md) |
| `CloneEditable` | `0x6bf34c` | Yes | [`function doc`](../functions/CEventAcquaintancePedRespect_CloneEditable_0x6bf34c.md) |
| `~CEventAcquaintancePedLike` | `0x6bf390` | Yes | [`function doc`](../functions/CEventAcquaintancePedLike_dtor_CEventAcquaintancePedLike_0x6bf390.md) |
| `GetEventType` | `0x6bf3b4` | Yes | [`function doc`](../functions/CEventAcquaintancePedLike_GetEventType_0x6bf3b4.md) |
| `GetEventPriority` | `0x6bf2f0` | Yes | [`function doc`](../functions/CEventAcquaintancePedLike_GetEventPriority_0x6bf2f0.md) |
| `CloneEditable` | `0x6bf3bc` | Yes | [`function doc`](../functions/CEventAcquaintancePedLike_CloneEditable_0x6bf3bc.md) |
| `~CEventAcquaintancePedDislike` | `0x6bf400` | Yes | [`function doc`](../functions/CEventAcquaintancePedDislike_dtor_CEventAcquaintancePedDislike_0x6bf400.md) |
| `GetEventType` | `0x6bf424` | Yes | [`function doc`](../functions/CEventAcquaintancePedDislike_GetEventType_0x6bf424.md) |
| `GetEventPriority` | `0x6bf2f8` | Yes | [`function doc`](../functions/CEventAcquaintancePedDislike_GetEventPriority_0x6bf2f8.md) |
| `CloneEditable` | `0x6bf42c` | Yes | [`function doc`](../functions/CEventAcquaintancePedDislike_CloneEditable_0x6bf42c.md) |
| `~CEventAcquaintancePedHateBadlyLit` | `0x6bf470` | Yes | [`function doc`](../functions/CEventAcquaintancePedHateBadlyLit_dtor_CEventAcquaintancePedHateBadlyLit_0x6bf470.md) |
| `GetEventType` | `0x6bf494` | Yes | [`function doc`](../functions/CEventAcquaintancePedHateBadlyLit_GetEventType_0x6bf494.md) |
| `GetEventPriority` | `0x6bf2e0` | Yes | [`function doc`](../functions/CEventAcquaintancePedHateBadlyLit_GetEventPriority_0x6bf2e0.md) |
| `AffectsPed` | `0x548398` | Yes | [`function doc`](../functions/CEventAcquaintancePedHateBadlyLit_AffectsPed_0x548398.md) |
| `CanBeInterruptedBySameEvent` | `0x6bf49c` | Yes | [`function doc`](../functions/CEventAcquaintancePedHateBadlyLit_CanBeInterruptedBySameEvent_0x6bf49c.md) |
| `CloneEditable` | `0x6bf4a4` | Yes | [`function doc`](../functions/CEventAcquaintancePedHateBadlyLit_CloneEditable_0x6bf4a4.md) |
| `~CEvent` | `0x54c380` | Yes | [`function doc`](../functions/CEvent_dtor_CEvent_0x54c380.md) |
| `~CEventHealthLow` | `0x6bf54c` | Yes | [`function doc`](../functions/CEventHealthLow_dtor_CEventHealthLow_0x6bf54c.md) |
| `GetEventType` | `0x6bf570` | Yes | [`function doc`](../functions/CEventHealthLow_GetEventType_0x6bf570.md) |
| `GetEventPriority` | `0x6bf310` | Yes | [`function doc`](../functions/CEventHealthLow_GetEventPriority_0x6bf310.md) |
| `GetLifeTime` | `0x6bf578` | Yes | [`function doc`](../functions/CEventHealthLow_GetLifeTime_0x6bf578.md) |
| `AffectsPed` | `0x549fc0` | Yes | [`function doc`](../functions/CEventHealthLow_AffectsPed_0x549fc0.md) |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `CloneEditable` | `0x6bf580` | Yes | [`function doc`](../functions/CEventHealthLow_CloneEditable_0x6bf580.md) |
| `~CEventHealthReallyLow` | `0x6bf5bc` | Yes | [`function doc`](../functions/CEventHealthReallyLow_dtor_CEventHealthReallyLow_0x6bf5bc.md) |
| `GetEventType` | `0x6bf5e0` | Yes | [`function doc`](../functions/CEventHealthReallyLow_GetEventType_0x6bf5e0.md) |
| `GetEventPriority` | `0x6bf300` | Yes | [`function doc`](../functions/CEventHealthReallyLow_GetEventPriority_0x6bf300.md) |
| `GetLifeTime` | `0x6bf5e8` | Yes | [`function doc`](../functions/CEventHealthReallyLow_GetLifeTime_0x6bf5e8.md) |
| `AffectsPed` | `0x549fc8` | Yes | [`function doc`](../functions/CEventHealthReallyLow_AffectsPed_0x549fc8.md) |
| `CloneEditable` | `0x6bf5f0` | Yes | [`function doc`](../functions/CEventHealthReallyLow_CloneEditable_0x6bf5f0.md) |
| `~CEventLowAngerAtPlayer` | `0x6bf62c` | Yes | [`function doc`](../functions/CEventLowAngerAtPlayer_dtor_CEventLowAngerAtPlayer_0x6bf62c.md) |
| `GetEventType` | `0x6bf650` | Yes | [`function doc`](../functions/CEventLowAngerAtPlayer_GetEventType_0x6bf650.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`CTickCounter`](CTickCounter.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `param_type` | [`CEntityScanner`](CEntityScanner.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CObjectScanner`](CObjectScanner.md) |
| `struct_field` | [`CPedScanner`](CPedScanner.md) |
| `struct_field` | [`CVehicleScanner`](CVehicleScanner.md) |
| `param_type` | [`CEntityScanner`](CEntityScanner.md) |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |
| `param_type` | [`ScanForEntitiesInRange`](../types_funcdefs/ScanForEntitiesInRange.md) |
| `param_type` | [`~CEntityScanner`](../types_funcdefs/dtor_CEntityScanner.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CEntityScanner | _func_int * * | 8 |  |  |
| 0x8 | m_timer | CTickCounter | 8 |  |  |
| 0x10 | m_entities | CEntity *[16] | 128 |  |  |
| 0x90 | m_pClosestEntity | CEntity * | 8 |  |  |

## References: `CEntityScanner`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87d8b0` | — | — | INDIRECTION | Yes |
| `0x8e5a90` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be00` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntityScanner::CEntityScanner | CEntityScanner | WRITE | Yes |
