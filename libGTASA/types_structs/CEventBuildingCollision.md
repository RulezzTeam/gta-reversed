# Struct `CEventBuildingCollision`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventBuildingCollision::CEventBuildingCollision` |
| **Vtable address** | `0x92cf38` |

Related class-like documentation: [`CEventBuildingCollision`](CEventBuildingCollision.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEvent`](CEvent.md) |  |
| `composes` | → | [`CBuilding`](CBuilding.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CEventPotentialWalkIntoBuilding`](CEventPotentialWalkIntoBuilding.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CEventBuildingCollision` | `0x31c820` | No | [`function doc`](../functions/CEventBuildingCollision_CEventBuildingCollision_0x31c820.md) |
| `CanTreatBuildingAsObject` | `0x327d20` | No | [`function doc`](../functions/CEventBuildingCollision_CanTreatBuildingAsObject_0x327d20.md) |
| `IsHeadOnCollision` | `0x32c320` | No | [`function doc`](../functions/CEventBuildingCollision_IsHeadOnCollision_0x32c320.md) |
| `~CEventBuildingCollision` | `0x3319b0` | No | [`function doc`](../functions/CEventBuildingCollision_dtor_CEventBuildingCollision_0x3319b0.md) |
| `CEventBuildingCollision` | `0x5435f4` | No | [`function doc`](../functions/CEventBuildingCollision_CEventBuildingCollision_0x5435f4.md) |
| `~CEventBuildingCollision` | `0x543650` | Yes | [`function doc`](../functions/CEventBuildingCollision_dtor_CEventBuildingCollision_0x543650.md) |
| `TakesPriorityOver` | `0x5436d8` | Yes | [`function doc`](../functions/CEventBuildingCollision_TakesPriorityOver_0x5436d8.md) |
| `AffectsPed` | `0x543720` | Yes | [`function doc`](../functions/CEventBuildingCollision_AffectsPed_0x543720.md) |
| `CanTreatBuildingAsObject` | `0x543894` | No | [`function doc`](../functions/CEventBuildingCollision_CanTreatBuildingAsObject_0x543894.md) |
| `IsHeadOnCollision` | `0x543918` | No | [`function doc`](../functions/CEventBuildingCollision_IsHeadOnCollision_0x543918.md) |
| `~CEventBuildingCollision` | `0x54c308` | Yes | [`function doc`](../functions/CEventBuildingCollision_dtor_CEventBuildingCollision_0x54c308.md) |
| `GetLifeTime` | `0x54c558` | Yes | [`function doc`](../functions/CEventBuildingCollision_GetLifeTime_0x54c558.md) |
| `CanBeInterruptedBySameEvent` | `0x54c560` | Yes | [`function doc`](../functions/CEventBuildingCollision_CanBeInterruptedBySameEvent_0x54c560.md) |
| `GetEventType` | `0x54cb8c` | Yes | [`function doc`](../functions/CEventBuildingCollision_GetEventType_0x54cb8c.md) |
| `GetEventPriority` | `0x54cb94` | Yes | [`function doc`](../functions/CEventBuildingCollision_GetEventPriority_0x54cb94.md) |
| `Clone` | `0x54cb9c` | Yes | [`function doc`](../functions/CEventBuildingCollision_Clone_0x54cb9c.md) |
| `0x0` | `0x0` | Yes | — |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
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
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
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
| `GetSourceEntity` | `0x54cec8` | Yes | [`function doc`](../functions/CEventDeadPed_GetSourceEntity_0x54cec8.md) |
| `GetLocalSoundLevel` | `0x54ced0` | Yes | [`function doc`](../functions/CEventDeadPed_GetLocalSoundLevel_0x54ced0.md) |
| `CloneEditable` | `0x54cedc` | Yes | [`function doc`](../functions/CEventDeadPed_CloneEditable_0x54cedc.md) |
| `~CEventGroupEvent` | `0x54663c` | Yes | [`function doc`](../functions/CEventGroupEvent_dtor_CEventGroupEvent_0x54663c.md) |
| `~CEventGroupEvent` | `0x546694` | Yes | [`function doc`](../functions/CEventGroupEvent_dtor_CEventGroupEvent_0x546694.md) |
| `GetEventType` | `0x54cfc0` | Yes | [`function doc`](../functions/CEventGroupEvent_GetEventType_0x54cfc0.md) |
| `GetEventPriority` | `0x54cfc8` | Yes | [`function doc`](../functions/CEventGroupEvent_GetEventPriority_0x54cfc8.md) |
| `GetLifeTime` | `0x54cfd0` | Yes | [`function doc`](../functions/CEventGroupEvent_GetLifeTime_0x54cfd0.md) |
| `Clone` | `0x54cfd8` | Yes | [`function doc`](../functions/CEventGroupEvent_Clone_0x54cfd8.md) |
| `AffectsPed` | `0x546730` | Yes | [`function doc`](../functions/CEventGroupEvent_AffectsPed_0x546730.md) |
| `AffectsPedGroup` | `0x546738` | Yes | [`function doc`](../functions/CEventGroupEvent_AffectsPedGroup_0x546738.md) |
| `GetLocalSoundLevel` | `0x54d0b8` | Yes | [`function doc`](../functions/CEventGroupEvent_GetLocalSoundLevel_0x54d0b8.md) |
| `~CEventPotentialGetRunOver` | `0x54685c` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_dtor_CEventPotentialGetRunOver_0x54685c.md) |
| `~CEventPotentialGetRunOver` | `0x546884` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_dtor_CEventPotentialGetRunOver_0x546884.md) |
| `GetEventType` | `0x54d0c4` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_GetEventType_0x54d0c4.md) |
| `GetEventPriority` | `0x54d0cc` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_GetEventPriority_0x54d0cc.md) |
| `GetLifeTime` | `0x54d0d4` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_GetLifeTime_0x54d0d4.md) |
| `AffectsPed` | `0x54690c` | Yes | [`function doc`](../functions/CEventPotentialGetRunOver_AffectsPed_0x54690c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEvent`](CEvent.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`CBuilding`](CBuilding.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `param_type` | [`CEventBuildingCollision`](CEventBuildingCollision.md) |
| `param_type` | [`uint16`](../types_typedefs/uint16.md) |
| `param_type` | [`CBuilding`](CBuilding.md) |
| `param_type` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventPotentialWalkIntoBuilding`](CEventPotentialWalkIntoBuilding.md) |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |
| `param_type` | [`CanBeInterruptedBySameEvent`](../types_funcdefs/CanBeInterruptedBySameEvent.md) |
| `param_type` | [`CEventBuildingCollision`](CEventBuildingCollision.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`GetEventPriority`](../types_funcdefs/GetEventPriority.md) |
| `param_type` | [`GetEventType`](../types_funcdefs/GetEventType.md) |
| `param_type` | [`GetLifeTime`](../types_funcdefs/GetLifeTime.md) |
| `param_type` | [`IsHeadOnCollision`](../types_funcdefs/IsHeadOnCollision.md) |
| `param_type` | [`TakesPriorityOver`](../types_funcdefs/TakesPriorityOver.md) |
| `param_type` | [`~CEventBuildingCollision`](../types_funcdefs/dtor_CEventBuildingCollision.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEvent | CEvent | 14 |  |  |
| 0xe | m_iPieceType | uint16 | 2 |  |  |
| 0x10 | m_iMoveState | int16 | 2 |  |  |
| 0x12 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x14 | m_fImpulseMagnitude | float | 4 |  |  |
| 0x18 | m_pBuilding | CBuilding * | 8 |  |  |
| 0x20 | m_vNormal | CVector | 12 |  |  |
| 0x2c | m_vPos | CVector | 12 |  |  |

## References: `CEventBuildingCollision`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93f4c0` | — | — | DATA | Yes |
| `0x31c82c` | CEventBuildingCollision::CEventBuildingCollision | CEventBuildingCollision | COMPUTED_CALL | Yes |
| `0x8741f0` | — | — | INDIRECTION | Yes |
| `0x8bee50` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b020` | — | — | DATA | Yes |
