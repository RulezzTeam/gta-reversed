# Struct `CWeaponInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WeaponInfo.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CWeaponInfo::CWeaponInfo` |

Related class-like documentation: [`CWeaponInfo`](CWeaponInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CTaskSimpleUseGun`](CTaskSimpleUseGun.md) |  |
| `composes` | ← | [`CTaskSimpleGangDriveBy`](CTaskSimpleGangDriveBy.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetWeaponReloadTime` | `0x31b360` | No | [`function doc`](../functions/CWeaponInfo_GetWeaponReloadTime_0x31b360.md) |
| `GetTargetHeadRange` | `0x31b3c0` | No | [`function doc`](../functions/CWeaponInfo_GetTargetHeadRange_0x31b3c0.md) |
| `Shutdown` | `0x31e390` | No | [`function doc`](../functions/CWeaponInfo_Shutdown_0x31e390.md) |
| `GetWeaponInfo` | `0x31ea40` | No | [`function doc`](../functions/CWeaponInfo_GetWeaponInfo_0x31ea40.md) |
| `FindWeaponType` | `0x321af0` | No | [`function doc`](../functions/CWeaponInfo_FindWeaponType_0x321af0.md) |
| `Initialise` | `0x329a60` | No | [`function doc`](../functions/CWeaponInfo_Initialise_0x329a60.md) |
| `GetSkillStatIndex` | `0x32c870` | No | [`function doc`](../functions/CWeaponInfo_GetSkillStatIndex_0x32c870.md) |
| `Initialise` | `0x660e20` | No | [`function doc`](../functions/CWeaponInfo_Initialise_0x660e20.md) |
| `LoadWeaponData` | `0x660ea8` | No | [`function doc`](../functions/CWeaponInfo_LoadWeaponData_0x660ea8.md) |
| `FindWeaponFireType` | `0x6615bc` | No | [`function doc`](../functions/CWeaponInfo_FindWeaponFireType_0x6615bc.md) |
| `Shutdown` | `0x809ba4` | No | [`function doc`](../functions/CWeaponInfo_Shutdown_0x809ba4.md) |
| `GetWeaponInfo` | `0x809ba8` | No | [`function doc`](../functions/CWeaponInfo_GetWeaponInfo_0x809ba8.md) |
| `GetSkillStatIndex` | `0x809bfc` | No | [`function doc`](../functions/CWeaponInfo_GetSkillStatIndex_0x809bfc.md) |
| `FindWeaponType` | `0x809c24` | No | [`function doc`](../functions/CWeaponInfo_FindWeaponType_0x809c24.md) |
| `GetTargetHeadRange` | `0x809c78` | No | [`function doc`](../functions/CWeaponInfo_GetTargetHeadRange_0x809c78.md) |
| `GetWeaponReloadTime` | `0x809c9c` | No | [`function doc`](../functions/CWeaponInfo_GetWeaponReloadTime_0x809c9c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`eFireType`](../types_enums/eFireType.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`AssocGroupId`](../types_enums/AssocGroupId.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`eWeaponSkill`](../types_enums/eWeaponSkill.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskSimpleGangDriveBy`](CTaskSimpleGangDriveBy.md) |
| `struct_field` | [`CTaskSimpleUseGun`](CTaskSimpleUseGun.md) |
| `param_type` | [`GetTargetHeadRange`](../types_funcdefs/GetTargetHeadRange.md) |
| `return_type` | [`GetWeaponInfo`](../types_funcdefs/GetWeaponInfo.md) |
| `param_type` | [`GetWeaponReloadTime`](../types_funcdefs/GetWeaponReloadTime.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_eFireType | eFireType | 4 |  |  |
| 0x4 | m_fTargetRange | float | 4 |  |  |
| 0x8 | m_fWeaponRange | float | 4 |  |  |
| 0xc | m_modelId | int32 | 4 |  |  |
| 0x10 | m_modelId2 | int32 | 4 |  |  |
| 0x14 | m_nWeaponSlot | int32 | 4 |  |  |
| 0x18 | m_nFlags | int32 | 4 |  |  |
| 0x1c | m_animGroup | AssocGroupId | 4 |  |  |
| 0x20 | m_nAmmo | int16 | 2 |  |  |
| 0x22 | m_nDamage | int16 | 2 |  |  |
| 0x24 | m_vecFireOffset | CVector | 12 |  |  |
| 0x30 | m_SkillLevel | eWeaponSkill | 4 |  |  |
| 0x34 | m_nReqStatLevel | int32 | 4 |  |  |
| 0x38 | m_fAccuracy | float | 4 |  |  |
| 0x3c | m_fMoveSpeed | float | 4 |  |  |
| 0x40 | m_animLoopStart | float | 4 |  |  |
| 0x44 | m_animLoopEnd | float | 4 |  |  |
| 0x48 | m_animFireTime | float | 4 |  |  |
| 0x4c | m_anim2LoopStart | float | 4 |  |  |
| 0x50 | m_anim2LoopEnd | float | 4 |  |  |
| 0x54 | m_anim2FireTime | float | 4 |  |  |
| 0x58 | m_animBreakoutTime | float | 4 |  |  |
| 0x5c | m_fSpeed | float | 4 |  |  |
| 0x60 | m_fRadius | float | 4 |  |  |
| 0x64 | m_fLifeSpan | float | 4 |  |  |
| 0x68 | m_fSpread | float | 4 |  |  |
| 0x6c | m_nAimOffsetIndex | int16 | 2 |  |  |
| 0x6e | m_defaultCombo | int8 | 1 |  |  |
| 0x6f | m_nCombosAvailable | int8 | 1 |  |  |
