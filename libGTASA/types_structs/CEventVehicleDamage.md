# Struct `CEventVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventVehicleDamage::CEventVehicleDamage` |
| **Vtable address** | `0x92e2b0` |

Related class-like documentation: [`CEventVehicleDamage`](CEventVehicleDamage.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEventEditableResponse`](CEventEditableResponse.md) |  |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | ← | [`CEventVehicleDamageWeapon`](CEventVehicleDamageWeapon.md) |  |
| `composes` | ← | [`CEventVehicleDamageCollision`](CEventVehicleDamageCollision.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CEventVehicleDamage` | `0x327600` | No | [`function doc`](../functions/CEventVehicleDamage_CEventVehicleDamage_0x327600.md) |
| `~CEventVehicleDamage` | `0x3297a0` | No | [`function doc`](../functions/CEventVehicleDamage_dtor_CEventVehicleDamage_0x3297a0.md) |
| `CEventVehicleDamage` | `0x54ad3c` | No | [`function doc`](../functions/CEventVehicleDamage_CEventVehicleDamage_0x54ad3c.md) |
| `~CEventVehicleDamage` | `0x54adb4` | Yes | [`function doc`](../functions/CEventVehicleDamage_dtor_CEventVehicleDamage_0x54adb4.md) |
| `~CEventVehicleDamage` | `0x54ae08` | Yes | [`function doc`](../functions/CEventVehicleDamage_dtor_CEventVehicleDamage_0x54ae08.md) |
| `AffectsPed` | `0x54ae0c` | Yes | [`function doc`](../functions/CEventVehicleDamage_AffectsPed_0x54ae0c.md) |
| `GetSourceEntity` | `0x54ae84` | Yes | [`function doc`](../functions/CEventVehicleDamage_GetSourceEntity_0x54ae84.md) |
| `IsCriminalEvent` | `0x54aeac` | Yes | [`function doc`](../functions/CEventVehicleDamage_IsCriminalEvent_0x54aeac.md) |
| `ReportCriminalEvent` | `0x54af1c` | Yes | [`function doc`](../functions/CEventVehicleDamage_ReportCriminalEvent_0x54af1c.md) |
| `GetEventPriority` | `0x54e7e0` | Yes | [`function doc`](../functions/CEventVehicleDamage_GetEventPriority_0x54e7e0.md) |
| `GetLifeTime` | `0x54e7e8` | Yes | [`function doc`](../functions/CEventVehicleDamage_GetLifeTime_0x54e7e8.md) |
| `GetLocalSoundLevel` | `0x54e7f0` | Yes | [`function doc`](../functions/CEventVehicleDamage_GetLocalSoundLevel_0x54e7f0.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `~CEvent` | `0x54c380` | Yes | [`function doc`](../functions/CEvent_dtor_CEvent_0x54c380.md) |
| `~CEventSpecial` | `0x54afd4` | Yes | [`function doc`](../functions/CEventSpecial_dtor_CEventSpecial_0x54afd4.md) |
| `GetEventType` | `0x54e7fc` | Yes | [`function doc`](../functions/CEventSpecial_GetEventType_0x54e7fc.md) |
| `GetEventPriority` | `0x54e804` | Yes | [`function doc`](../functions/CEventSpecial_GetEventPriority_0x54e804.md) |
| `GetLifeTime` | `0x54e80c` | Yes | [`function doc`](../functions/CEventSpecial_GetLifeTime_0x54e80c.md) |
| `AffectsPed` | `0x54e814` | Yes | [`function doc`](../functions/CEventSpecial_AffectsPed_0x54e814.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `CloneEditable` | `0x54e81c` | Yes | [`function doc`](../functions/CEventSpecial_CloneEditable_0x54e81c.md) |
| `~CEventGotKnockedOverByCar` | `0x54b060` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_dtor_CEventGotKnockedOverByCar_0x54b060.md) |
| `~CEventGotKnockedOverByCar` | `0x54b088` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_dtor_CEventGotKnockedOverByCar_0x54b088.md) |
| `GetEventType` | `0x54e8c0` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_GetEventType_0x54e8c0.md) |
| `GetEventPriority` | `0x54e8c8` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_GetEventPriority_0x54e8c8.md) |
| `GetLifeTime` | `0x54e8d0` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_GetLifeTime_0x54e8d0.md) |
| `AffectsPed` | `0x54b110` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_AffectsPed_0x54b110.md) |
| `GetSourceEntity` | `0x54b154` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_GetSourceEntity_0x54b154.md) |
| `GetLocalSoundLevel` | `0x54e8d8` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_GetLocalSoundLevel_0x54e8d8.md) |
| `CloneEditable` | `0x54e8e4` | Yes | [`function doc`](../functions/CEventGotKnockedOverByCar_CloneEditable_0x54e8e4.md) |
| `~CEventCarUpsideDown` | `0x54b1a0` | Yes | [`function doc`](../functions/CEventCarUpsideDown_dtor_CEventCarUpsideDown_0x54b1a0.md) |
| `~CEventCarUpsideDown` | `0x54b1c8` | Yes | [`function doc`](../functions/CEventCarUpsideDown_dtor_CEventCarUpsideDown_0x54b1c8.md) |
| `GetEventType` | `0x54e9b4` | Yes | [`function doc`](../functions/CEventCarUpsideDown_GetEventType_0x54e9b4.md) |
| `GetEventPriority` | `0x54e9bc` | Yes | [`function doc`](../functions/CEventCarUpsideDown_GetEventPriority_0x54e9bc.md) |
| `GetLifeTime` | `0x54e9c4` | Yes | [`function doc`](../functions/CEventCarUpsideDown_GetLifeTime_0x54e9c4.md) |
| `Clone` | `0x54e9cc` | Yes | [`function doc`](../functions/CEventCarUpsideDown_Clone_0x54e9cc.md) |
| `AffectsPed` | `0x54b250` | Yes | [`function doc`](../functions/CEventCarUpsideDown_AffectsPed_0x54b250.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `~CEventPotentialWalkIntoFire` | `0x54b354` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoFire_dtor_CEventPotentialWalkIntoFire_0x54b354.md) |
| `GetEventType` | `0x54ea94` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoFire_GetEventType_0x54ea94.md) |
| `GetEventPriority` | `0x54ea9c` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoFire_GetEventPriority_0x54ea9c.md) |
| `GetLifeTime` | `0x54eaa4` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoFire_GetLifeTime_0x54eaa4.md) |
| `AffectsPed` | `0x54b3a4` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoFire_AffectsPed_0x54b3a4.md) |
| `CloneEditable` | `0x54eaac` | Yes | [`function doc`](../functions/CEventPotentialWalkIntoFire_CloneEditable_0x54eaac.md) |
| `~CEventFireNearby` | `0x54b498` | Yes | [`function doc`](../functions/CEventFireNearby_dtor_CEventFireNearby_0x54b498.md) |
| `GetEventType` | `0x54eba0` | Yes | [`function doc`](../functions/CEventFireNearby_GetEventType_0x54eba0.md) |
| `GetEventPriority` | `0x54eba8` | Yes | [`function doc`](../functions/CEventFireNearby_GetEventPriority_0x54eba8.md) |
| `GetLifeTime` | `0x54ebb0` | Yes | [`function doc`](../functions/CEventFireNearby_GetLifeTime_0x54ebb0.md) |
| `AffectsPed` | `0x54b4e8` | Yes | [`function doc`](../functions/CEventFireNearby_AffectsPed_0x54b4e8.md) |
| `TakesPriorityOver` | `0x54b52c` | Yes | [`function doc`](../functions/CEventFireNearby_TakesPriorityOver_0x54b52c.md) |
| `CloneEditable` | `0x54ebb8` | Yes | [`function doc`](../functions/CEventFireNearby_CloneEditable_0x54ebb8.md) |
| `~CEventGunShot` | `0x5428a4` | Yes | [`function doc`](../functions/CEventGunShot_dtor_CEventGunShot_0x5428a4.md) |
| `~CEventGunShotWhizzedBy` | `0x54b5c0` | Yes | [`function doc`](../functions/CEventGunShotWhizzedBy_dtor_CEventGunShotWhizzedBy_0x54b5c0.md) |
| `GetEventType` | `0x54ec70` | Yes | [`function doc`](../functions/CEventGunShotWhizzedBy_GetEventType_0x54ec70.md) |
| `GetEventPriority` | `0x54ec78` | Yes | [`function doc`](../functions/CEventGunShotWhizzedBy_GetEventPriority_0x54ec78.md) |
| `GetLifeTime` | `0x54ec80` | Yes | [`function doc`](../functions/CEventGunShotWhizzedBy_GetLifeTime_0x54ec80.md) |
| `AffectsPed` | `0x54b648` | Yes | [`function doc`](../functions/CEventGunShotWhizzedBy_AffectsPed_0x54b648.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEventEditableResponse`](CEventEditableResponse.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `param_type` | [`CEventVehicleDamage`](CEventVehicleDamage.md) |
| `param_type` | [`CVehicle`](CVehicle.md) |
| `param_type` | [`CEntity`](CEntity.md) |
| `param_type` | [`eWeaponType`](../types_enums/eWeaponType.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventVehicleDamageCollision`](CEventVehicleDamageCollision.md) |
| `struct_field` | [`CEventVehicleDamageWeapon`](CEventVehicleDamageWeapon.md) |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |
| `param_type` | [`CEventVehicleDamage`](CEventVehicleDamage.md) |
| `param_type` | [`GetEventPriority`](../types_funcdefs/GetEventPriority.md) |
| `param_type` | [`GetLifeTime`](../types_funcdefs/GetLifeTime.md) |
| `param_type` | [`GetLocalSoundLevel`](../types_funcdefs/GetLocalSoundLevel.md) |
| `param_type` | [`GetSourceEntity`](../types_funcdefs/GetSourceEntity.md) |
| `param_type` | [`IsCriminalEvent`](../types_funcdefs/IsCriminalEvent.md) |
| `param_type` | [`ReportCriminalEvent`](../types_funcdefs/ReportCriminalEvent.md) |
| `param_type` | [`~CEventVehicleDamage`](../types_funcdefs/dtor_CEventVehicleDamage.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEventEditableResponse | CEventEditableResponse | 24 |  |  |
| 0x18 | m_pVehicle | CVehicle * | 8 |  |  |
| 0x20 | m_pInflictor | CEntity * | 8 |  |  |
| 0x28 | m_eWeaponUsed | eWeaponType | 4 |  |  |

## References: `CEventVehicleDamage`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x944bb0` | — | — | DATA | Yes |
| `0x32760c` | CEventVehicleDamage::CEventVehicleDamage | CEventVehicleDamage | COMPUTED_CALL | Yes |
| `0x874818` | — | — | INDIRECTION | Yes |
| `0x8c0528` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d3f0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleDamage::CEventVehicleDamage | CEventVehicleDamage | WRITE | Yes |
