# Struct `CEventPedCollisionWithPed`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventPedCollisionWithPed::CEventPedCollisionWithPed` |
| **Vtable address** | `0x92ce08` |

Related class-like documentation: [`CEventPedCollisionWithPed`](CEventPedCollisionWithPed.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEvent`](CEvent.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CEventPedCollisionWithPlayer`](CEventPedCollisionWithPlayer.md) |  |
| `composes` | ← | [`CEventPlayerCollisionWithPed`](CEventPlayerCollisionWithPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CEventPedCollisionWithPed` | `0x31e520` | No | [`function doc`](../functions/CEventPedCollisionWithPed_CEventPedCollisionWithPed_0x31e520.md) |
| `CEventPedCollisionWithPed` | `0x31ec50` | No | [`function doc`](../functions/CEventPedCollisionWithPed_CEventPedCollisionWithPed_0x31ec50.md) |
| `~CEventPedCollisionWithPed` | `0x326bd0` | No | [`function doc`](../functions/CEventPedCollisionWithPed_dtor_CEventPedCollisionWithPed_0x326bd0.md) |
| `~CEventPedCollisionWithPed` | `0x32e0c0` | No | [`function doc`](../functions/CEventPedCollisionWithPed_dtor_CEventPedCollisionWithPed_0x32e0c0.md) |
| `CEventPedCollisionWithPed` | `0x5430b8` | No | [`function doc`](../functions/CEventPedCollisionWithPed_CEventPedCollisionWithPed_0x5430b8.md) |
| `~CEventPedCollisionWithPed` | `0x543118` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_dtor_CEventPedCollisionWithPed_0x543118.md) |
| `~CEventPedCollisionWithPed` | `0x543140` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_dtor_CEventPedCollisionWithPed_0x543140.md) |
| `TakesPriorityOver` | `0x5431c8` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_TakesPriorityOver_0x5431c8.md) |
| `AffectsPed` | `0x543228` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_AffectsPed_0x543228.md) |
| `GetEventType` | `0x54c95c` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_GetEventType_0x54c95c.md) |
| `GetEventPriority` | `0x54c964` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_GetEventPriority_0x54c964.md) |
| `GetLifeTime` | `0x54c96c` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_GetLifeTime_0x54c96c.md) |
| `Clone` | `0x54c974` | Yes | [`function doc`](../functions/CEventPedCollisionWithPed_Clone_0x54c974.md) |
| `0x0` | `0x0` | Yes | — |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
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
| `GetEventType` | `0x54cb8c` | Yes | [`function doc`](../functions/CEventBuildingCollision_GetEventType_0x54cb8c.md) |
| `GetEventPriority` | `0x54cb94` | Yes | [`function doc`](../functions/CEventBuildingCollision_GetEventPriority_0x54cb94.md) |
| `GetLifeTime` | `0x54c558` | Yes | [`function doc`](../functions/CEventBuildingCollision_GetLifeTime_0x54c558.md) |
| `Clone` | `0x54cb9c` | Yes | [`function doc`](../functions/CEventBuildingCollision_Clone_0x54cb9c.md) |
| `AffectsPed` | `0x543720` | Yes | [`function doc`](../functions/CEventBuildingCollision_AffectsPed_0x543720.md) |
| `TakesPriorityOver` | `0x5436d8` | Yes | [`function doc`](../functions/CEventBuildingCollision_TakesPriorityOver_0x5436d8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c560` | Yes | [`function doc`](../functions/CEventBuildingCollision_CanBeInterruptedBySameEvent_0x54c560.md) |
| `~CEventDraggedOutCar` | `0x5439fc` | Yes | [`function doc`](../functions/CEventDraggedOutCar_dtor_CEventDraggedOutCar_0x5439fc.md) |
| `~CEventDraggedOutCar` | `0x543a50` | Yes | [`function doc`](../functions/CEventDraggedOutCar_dtor_CEventDraggedOutCar_0x543a50.md) |
| `GetEventType` | `0x54cc98` | Yes | [`function doc`](../functions/CEventDraggedOutCar_GetEventType_0x54cc98.md) |
| `GetEventPriority` | `0x54cca0` | Yes | [`function doc`](../functions/CEventDraggedOutCar_GetEventPriority_0x54cca0.md) |
| `GetLifeTime` | `0x54cca8` | Yes | [`function doc`](../functions/CEventDraggedOutCar_GetLifeTime_0x54cca8.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPed` | `0x543ae8` | Yes | [`function doc`](../functions/CEventDraggedOutCar_AffectsPed_0x543ae8.md) |
| `AffectsPedGroup` | `0x543b24` | Yes | [`function doc`](../functions/CEventDraggedOutCar_AffectsPedGroup_0x543b24.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `GetSourceEntity` | `0x54ccb0` | Yes | [`function doc`](../functions/CEventDraggedOutCar_GetSourceEntity_0x54ccb0.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `GetLocalSoundLevel` | `0x54ccb8` | Yes | [`function doc`](../functions/CEventDraggedOutCar_GetLocalSoundLevel_0x54ccb8.md) |
| `CloneEditable` | `0x54ccc4` | Yes | [`function doc`](../functions/CEventDraggedOutCar_CloneEditable_0x54ccc4.md) |
| `~CEventDamage` | `0x5446c8` | Yes | [`function doc`](../functions/CEventDamage_dtor_CEventDamage_0x5446c8.md) |
| `~CEventDamage` | `0x5446f0` | Yes | [`function doc`](../functions/CEventDamage_dtor_CEventDamage_0x5446f0.md) |
| `GetEventType` | `0x54cdbc` | Yes | [`function doc`](../functions/CEventDamage_GetEventType_0x54cdbc.md) |
| `GetEventPriority` | `0x54cdc4` | Yes | [`function doc`](../functions/CEventDamage_GetEventPriority_0x54cdc4.md) |
| `GetLifeTime` | `0x54cdcc` | Yes | [`function doc`](../functions/CEventDamage_GetLifeTime_0x54cdcc.md) |
| `AffectsPed` | `0x544bac` | Yes | [`function doc`](../functions/CEventDamage_AffectsPed_0x544bac.md) |
| `AffectsPedGroup` | `0x544f60` | Yes | [`function doc`](../functions/CEventDamage_AffectsPedGroup_0x544f60.md) |
| `IsCriminalEvent` | `0x5449c8` | Yes | [`function doc`](../functions/CEventDamage_IsCriminalEvent_0x5449c8.md) |
| `ReportCriminalEvent` | `0x544a38` | Yes | [`function doc`](../functions/CEventDamage_ReportCriminalEvent_0x544a38.md) |
| `GetSourceEntity` | `0x5449a0` | Yes | [`function doc`](../functions/CEventDamage_GetSourceEntity_0x5449a0.md) |
| `TakesPriorityOver` | `0x5450dc` | Yes | [`function doc`](../functions/CEventDamage_TakesPriorityOver_0x5450dc.md) |
| `GetLocalSoundLevel` | `0x54cdd4` | Yes | [`function doc`](../functions/CEventDamage_GetLocalSoundLevel_0x54cdd4.md) |
| `DoInformVehicleOccupants` | `0x544b74` | Yes | [`function doc`](../functions/CEventDamage_DoInformVehicleOccupants_0x544b74.md) |
| `CanBeInterruptedBySameEvent` | `0x54cde0` | Yes | [`function doc`](../functions/CEventDamage_CanBeInterruptedBySameEvent_0x54cde0.md) |
| `CloneEditable` | `0x544884` | Yes | [`function doc`](../functions/CEventDamage_CloneEditable_0x544884.md) |
| `~CEvent` | `0x54c380` | Yes | [`function doc`](../functions/CEvent_dtor_CEvent_0x54c380.md) |
| `~CEventDeath` | `0x546390` | Yes | [`function doc`](../functions/CEventDeath_dtor_CEventDeath_0x546390.md) |
| `GetEventType` | `0x54cde8` | Yes | [`function doc`](../functions/CEventDeath_GetEventType_0x54cde8.md) |
| `GetEventPriority` | `0x54cdf0` | Yes | [`function doc`](../functions/CEventDeath_GetEventPriority_0x54cdf0.md) |
| `GetLifeTime` | `0x54cdf8` | Yes | [`function doc`](../functions/CEventDeath_GetLifeTime_0x54cdf8.md) |
| `Clone` | `0x54ce00` | Yes | [`function doc`](../functions/CEventDeath_Clone_0x54ce00.md) |
| `AffectsPed` | `0x546388` | Yes | [`function doc`](../functions/CEventDeath_AffectsPed_0x546388.md) |
| `~CEventDeadPed` | `0x546428` | Yes | [`function doc`](../functions/CEventDeadPed_dtor_CEventDeadPed_0x546428.md) |
| `~CEventDeadPed` | `0x546450` | Yes | [`function doc`](../functions/CEventDeadPed_dtor_CEventDeadPed_0x546450.md) |
| `GetEventType` | `0x54ceb0` | Yes | [`function doc`](../functions/CEventDeadPed_GetEventType_0x54ceb0.md) |
| `GetEventPriority` | `0x54ceb8` | Yes | [`function doc`](../functions/CEventDeadPed_GetEventPriority_0x54ceb8.md) |
| `GetLifeTime` | `0x54cec0` | Yes | [`function doc`](../functions/CEventDeadPed_GetLifeTime_0x54cec0.md) |
| `AffectsPed` | `0x5464d8` | Yes | [`function doc`](../functions/CEventDeadPed_AffectsPed_0x5464d8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEvent`](CEvent.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `param_type` | [`CEventPedCollisionWithPed`](CEventPedCollisionWithPed.md) |
| `param_type` | [`uint16`](../types_typedefs/uint16.md) |
| `param_type` | [`CPed`](CPed.md) |
| `param_type` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventPedCollisionWithPlayer`](CEventPedCollisionWithPlayer.md) |
| `struct_field` | [`CEventPlayerCollisionWithPed`](CEventPlayerCollisionWithPed.md) |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |
| `param_type` | [`CEventPedCollisionWithPed`](CEventPedCollisionWithPed.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`GetEventPriority`](../types_funcdefs/GetEventPriority.md) |
| `param_type` | [`GetEventType`](../types_funcdefs/GetEventType.md) |
| `param_type` | [`GetLifeTime`](../types_funcdefs/GetLifeTime.md) |
| `param_type` | [`TakesPriorityOver`](../types_funcdefs/TakesPriorityOver.md) |
| `param_type` | [`~CEventPedCollisionWithPed`](../types_funcdefs/dtor_CEventPedCollisionWithPed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEvent | CEvent | 14 |  |  |
| 0xe | m_iPieceType | uint16 | 2 |  |  |
| 0x10 | m_fImpulseMagnitude | float | 4 |  |  |
| 0x14 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x18 | m_pOtherPed | CPed * | 8 |  |  |
| 0x20 | m_vNormal | CVector | 12 |  |  |
| 0x2c | m_vPos | CVector | 12 |  |  |
| 0x38 | m_iPedMoveState | int16 | 2 |  |  |
| 0x3a | m_iOtherPedMoveState | int16 | 2 |  |  |
| 0x3c | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |

## References: `CEventPedCollisionWithPed`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x940340` | — | — | DATA | Yes |
| `0x9406d8` | — | — | DATA | Yes |
| `0x31e52c` | CEventPedCollisionWithPed::CEventPedCollisionWithPed | CEventPedCollisionWithPed | COMPUTED_CALL | Yes |
| `0x31ec5c` | CEventPedCollisionWithPed::CEventPedCollisionWithPed | CEventPedCollisionWithPed | COMPUTED_CALL | Yes |
| `0x874198` | — | — | INDIRECTION | Yes |
| `0x8bed10` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x951df0` | — | — | DATA | Yes |
