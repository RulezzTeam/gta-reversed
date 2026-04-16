# Struct `CPlayerPedData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/player.h` |
| **Size** | 216 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlayerPedData::CPlayerPedData` |

Related class-like documentation: [`CPlayerPedData`](CPlayerPedData.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CWanted`](CWanted.md) |  |
| `composes` | → | [`CPedClothesDesc`](CPedClothesDesc.md) |  |
| `composes` | → | [`CCopPed`](CCopPed.md) |  |
| `composes` | → | [`CAutomobile`](CAutomobile.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CPlayerInfo`](CPlayerInfo.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AllocateData` | `0x3225a0` | No | [`function doc`](../functions/CPlayerPedData_AllocateData_0x3225a0.md) |
| `SetInitialState` | `0x324a60` | No | [`function doc`](../functions/CPlayerPedData_SetInitialState_0x324a60.md) |
| `DeAllocateData` | `0x326d70` | No | [`function doc`](../functions/CPlayerPedData_DeAllocateData_0x326d70.md) |
| `~CPlayerPedData` | `0x331100` | No | [`function doc`](../functions/CPlayerPedData_dtor_CPlayerPedData_0x331100.md) |
| `CPlayerPedData` | `0x5f10cc` | No | [`function doc`](../functions/CPlayerPedData_CPlayerPedData_0x5f10cc.md) |
| `SetInitialState` | `0x5f119c` | No | [`function doc`](../functions/CPlayerPedData_SetInitialState_0x5f119c.md) |
| `~CPlayerPedData` | `0x5f125c` | No | [`function doc`](../functions/CPlayerPedData_dtor_CPlayerPedData_0x5f125c.md) |
| `AllocateData` | `0x5f12a4` | No | [`function doc`](../functions/CPlayerPedData_AllocateData_0x5f12a4.md) |
| `DeAllocateData` | `0x5f131c` | No | [`function doc`](../functions/CPlayerPedData_DeAllocateData_0x5f131c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CWanted`](CWanted.md) |
| `struct_field` | [`CPedClothesDesc`](CPedClothesDesc.md) |
| `struct_field` | [`CCopPed`](CCopPed.md) |
| `struct_field` | [`CVector2D`](CVector2D.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`CAutomobile`](CAutomobile.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`AssocGroupId`](../types_enums/AssocGroupId.md) |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`CPlayerPedData`](CPlayerPedData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CPlayerInfo`](CPlayerInfo.md) |
| `param_type` | [`AllocateData`](../types_funcdefs/AllocateData.md) |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`CPlayerPedData`](CPlayerPedData.md) |
| `param_type` | [`DeAllocateData`](../types_funcdefs/DeAllocateData.md) |
| `param_type` | [`Extract`](../types_funcdefs/Extract.md) |
| `param_type` | [`SetInitialState`](../types_funcdefs/SetInitialState.md) |
| `param_type` | [`~CPlayerPedData`](../types_funcdefs/dtor_CPlayerPedData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Wanted | CWanted * | 8 |  |  |
| 0x8 | m_pClothes | CPedClothesDesc * | 8 |  |  |
| 0x10 | m_ArrestingOfficer | CCopPed * | 8 |  |  |
| 0x18 | m_vecFightMovement | CVector2D | 8 |  |  |
| 0x20 | m_moveBlendRatio | float | 4 |  |  |
| 0x24 | m_fSprintEnergy | float | 4 |  |  |
| 0x28 | m_fSprintControlCounter | float | 4 |  |  |
| 0x2c | m_nChosenWeapon | int8 | 1 |  |  |
| 0x2d | m_nCarDangerCounter | uint8 | 1 |  |  |
| 0x30 | m_nStandStillTimer | int32 | 4 |  |  |
| 0x34 | m_nHitAnimDelayTimer | uint32 | 4 |  |  |
| 0x38 | m_fAttackButtonCounter | float | 4 |  |  |
| 0x40 | m_pDangerCar | CAutomobile * | 8 |  |  |
| 0x48 | bAllMeleeAttackPtsBlocked | uint32:1 | 1 | bitfield[None+None] |  |
| 0x48 | bCanBeDamaged | uint32:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_JustBeenSnacking | uint32:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_bAdrenaline | uint32:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_bFreeAiming | uint32:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_bHaveTargetSelected | uint32:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_bRequireHandleBreath | uint32:1 | 1 | bitfield[None+None] |  |
| 0x48 | m_bStoppedMoving | uint32:1 | 1 | bitfield[None+None] |  |
| 0x49 | m_GroupAlwaysFollow | uint32:1 | 1 | bitfield[None+None] |  |
| 0x49 | m_GroupNeverFollow | uint32:1 | 1 | bitfield[None+None] |  |
| 0x49 | m_GroupStuffDisabled | uint32:1 | 1 | bitfield[None+None] |  |
| 0x49 | m_bInVehicleDontAllowWeaponChange | uint32:1 | 1 | bitfield[None+None] |  |
| 0x49 | m_bRenderWeapon | uint32:1 | 1 | bitfield[None+None] |  |
| 0x4c | m_PlayerGroup | Int32 | 4 |  |  |
| 0x50 | m_AdrenalineEndTime | UInt32 | 4 |  |  |
| 0x54 | m_nDrunkenness | UInt8 | 1 |  |  |
| 0x55 | m_bFadeDrunkenness | Bool8 | 1 |  |  |
| 0x56 | m_nDrugLevel | UInt8 | 1 |  |  |
| 0x57 | m_nScriptLimitToGangSize | UInt8 | 1 |  |  |
| 0x58 | m_fBreath | float | 4 |  |  |
| 0x5c | m_MeleeWeaponAnimReferenced | AssocGroupId | 4 |  |  |
| 0x60 | m_MeleeWeaponAnimReferencedExtra | AssocGroupId | 4 |  |  |
| 0x64 | m_fFPSMoveHeading | float | 4 |  |  |
| 0x68 | m_fLookPitch | float | 4 |  |  |
| 0x6c | m_fSkateBoardSpeed | float | 4 |  |  |
| 0x70 | m_fSkateBoardLean | float | 4 |  |  |
| 0x78 | m_pSpecialAtomic | RpAtomic * | 8 |  |  |
| 0x80 | m_fGunSpinSpeed | float | 4 |  |  |
| 0x84 | m_fGunSpinAngle | float | 4 |  |  |
| 0x88 | m_LastTimeFiring | UInt32 | 4 |  |  |
| 0x8c | m_nTargetBone | uint32 | 4 |  |  |
| 0x90 | m_vecTargetBoneOffset | CVector | 12 |  |  |
| 0x9c | m_busFaresCollected | UInt32 | 4 |  |  |
| 0xa0 | m_bPlayerSprintDisabled | bool | 1 |  |  |
| 0xa1 | m_bDontAllowWeaponChange | bool | 1 |  |  |
| 0xa2 | m_bForceInteriorLighting | bool | 1 |  |  |
| 0xa4 | m_DPadDownPressedInMilliseconds | UInt16 | 2 |  |  |
| 0xa6 | m_DPadUpPressedInMilliseconds | UInt16 | 2 |  |  |
| 0xa8 | m_wetness | int8 | 1 |  |  |
| 0xa9 | m_playersGangActive | bool8 | 1 |  |  |
| 0xaa | m_waterCoverPerc | uint8 | 1 |  |  |
| 0xac | m_waterHeight | float | 4 |  |  |
| 0xb0 | m_FireHSMissilePressedTime | uint32 | 4 |  |  |
| 0xb8 | m_LastHSMissileTarget | CEntity * | 8 |  |  |
| 0xc0 | m_nModelIndexOfLastBuildingShot | Int32 | 4 |  |  |
| 0xc4 | m_LastHSMissileLOSTime | uint32:31 | 4 | bitfield[None+None] |  |
| 0xc7 | m_bLastHSMissileLOS | uint32:1 | 1 | bitfield[None+None] |  |
| 0xc8 | m_pCurrentProstitutePed | CPed * | 8 |  |  |
| 0xd0 | m_pLastProstituteShagged | CPed * | 8 |  |  |

## References: `CPlayerPedData`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8791a8` | — | — | INDIRECTION | Yes |
| `0x8d29b8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPedData::CPlayerPedData | CPlayerPedData | WRITE | Yes |
