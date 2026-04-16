# Struct `CEventGunShot`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventGunShot::CEventGunShot` |
| **Vtable address** | `0x92ccd0` |

Related class-like documentation: [`CEventGunShot`](CEventGunShot.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEventEditableResponse`](CEventEditableResponse.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CEventGunShotWhizzedBy`](CEventGunShotWhizzedBy.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CEventGunShot` | `0x325cc0` | No | [`function doc`](../functions/CEventGunShot_CEventGunShot_0x325cc0.md) |
| `~CEventGunShot` | `0x328470` | No | [`function doc`](../functions/CEventGunShot_dtor_CEventGunShot_0x328470.md) |
| `~CEventGunShot` | `0x3311e0` | No | [`function doc`](../functions/CEventGunShot_dtor_CEventGunShot_0x3311e0.md) |
| `CEventGunShot` | `0x542854` | No | [`function doc`](../functions/CEventGunShot_CEventGunShot_0x542854.md) |
| `~CEventGunShot` | `0x5428a4` | Yes | [`function doc`](../functions/CEventGunShot_dtor_CEventGunShot_0x5428a4.md) |
| `~CEventGunShot` | `0x5428cc` | Yes | [`function doc`](../functions/CEventGunShot_dtor_CEventGunShot_0x5428cc.md) |
| `TakesPriorityOver` | `0x542954` | Yes | [`function doc`](../functions/CEventGunShot_TakesPriorityOver_0x542954.md) |
| `AffectsPed` | `0x542a38` | Yes | [`function doc`](../functions/CEventGunShot_AffectsPed_0x542a38.md) |
| `IsCriminalEvent` | `0x542c60` | Yes | [`function doc`](../functions/CEventGunShot_IsCriminalEvent_0x542c60.md) |
| `ReportCriminalEvent` | `0x542c9c` | Yes | [`function doc`](../functions/CEventGunShot_ReportCriminalEvent_0x542c9c.md) |
| `GetEventType` | `0x54c708` | Yes | [`function doc`](../functions/CEventGunShot_GetEventType_0x54c708.md) |
| `GetEventPriority` | `0x54c710` | Yes | [`function doc`](../functions/CEventGunShot_GetEventPriority_0x54c710.md) |
| `GetLifeTime` | `0x54c718` | Yes | [`function doc`](../functions/CEventGunShot_GetLifeTime_0x54c718.md) |
| `GetSourceEntity` | `0x54c720` | Yes | [`function doc`](../functions/CEventGunShot_GetSourceEntity_0x54c720.md) |
| `GetLocalSoundLevel` | `0x54c728` | Yes | [`function doc`](../functions/CEventGunShot_GetLocalSoundLevel_0x54c728.md) |
| `CanBeInterruptedBySameEvent` | `0x54c744` | Yes | [`function doc`](../functions/CEventGunShot_CanBeInterruptedBySameEvent_0x54c744.md) |
| `CloneEditable` | `0x54c74c` | Yes | [`function doc`](../functions/CEventGunShot_CloneEditable_0x54c74c.md) |
| `0x0` | `0x0` | Yes | — |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `~CEventVehicleCollision` | `0x542d04` | Yes | [`function doc`](../functions/CEventVehicleCollision_dtor_CEventVehicleCollision_0x542d04.md) |
| `~CEventVehicleCollision` | `0x542d2c` | Yes | [`function doc`](../functions/CEventVehicleCollision_dtor_CEventVehicleCollision_0x542d2c.md) |
| `GetEventType` | `0x54c838` | Yes | [`function doc`](../functions/CEventVehicleCollision_GetEventType_0x54c838.md) |
| `GetEventPriority` | `0x54c840` | Yes | [`function doc`](../functions/CEventVehicleCollision_GetEventPriority_0x54c840.md) |
| `GetLifeTime` | `0x54c848` | Yes | [`function doc`](../functions/CEventVehicleCollision_GetLifeTime_0x54c848.md) |
| `Clone` | `0x54c850` | Yes | [`function doc`](../functions/CEventVehicleCollision_Clone_0x54c850.md) |
| `AffectsPed` | `0x542dbc` | Yes | [`function doc`](../functions/CEventVehicleCollision_AffectsPed_0x542dbc.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `TakesPriorityOver` | `0x542db4` | Yes | [`function doc`](../functions/CEventVehicleCollision_TakesPriorityOver_0x542db4.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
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
| `AffectsPed` | `0x543ae8` | Yes | [`function doc`](../functions/CEventDraggedOutCar_AffectsPed_0x543ae8.md) |
| `AffectsPedGroup` | `0x543b24` | Yes | [`function doc`](../functions/CEventDraggedOutCar_AffectsPedGroup_0x543b24.md) |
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

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEventEditableResponse`](CEventEditableResponse.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `param_type` | [`CEventGunShot`](CEventGunShot.md) |
| `param_type` | [`CEntity`](CEntity.md) |
| `param_type` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventGunShotWhizzedBy`](CEventGunShotWhizzedBy.md) |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |
| `param_type` | [`CanBeInterruptedBySameEvent`](../types_funcdefs/CanBeInterruptedBySameEvent.md) |
| `param_type` | [`CEventGunShot`](CEventGunShot.md) |
| `param_type` | [`CloneEditable`](../types_funcdefs/CloneEditable.md) |
| `param_type` | [`GetEventPriority`](../types_funcdefs/GetEventPriority.md) |
| `param_type` | [`GetEventType`](../types_funcdefs/GetEventType.md) |
| `param_type` | [`GetLifeTime`](../types_funcdefs/GetLifeTime.md) |
| `param_type` | [`GetLocalSoundLevel`](../types_funcdefs/GetLocalSoundLevel.md) |
| `param_type` | [`GetSourceEntity`](../types_funcdefs/GetSourceEntity.md) |
| `param_type` | [`IsCriminalEvent`](../types_funcdefs/IsCriminalEvent.md) |
| `param_type` | [`ReportCriminalEvent`](../types_funcdefs/ReportCriminalEvent.md) |
| `param_type` | [`TakesPriorityOver`](../types_funcdefs/TakesPriorityOver.md) |
| `param_type` | [`~CEventGunShot`](../types_funcdefs/dtor_CEventGunShot.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEventEditableResponse | CEventEditableResponse | 24 |  |  |
| 0x18 | m_pFiringEntity | CEntity * | 8 |  |  |
| 0x20 | m_vShotOrigin | CVector | 12 |  |  |
| 0x2c | m_vShotTarget | CVector | 12 |  |  |
| 0x38 | m_bSilent | bool | 1 |  |  |

## References: `CEventGunShot`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x943f10` | — | — | DATA | Yes |
| `0x325ccc` | CEventGunShot::CEventGunShot | CEventGunShot | COMPUTED_CALL | Yes |
| `0x874138` | — | — | INDIRECTION | Yes |
| `0x8beb98` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd78` | — | — | DATA | Yes |
