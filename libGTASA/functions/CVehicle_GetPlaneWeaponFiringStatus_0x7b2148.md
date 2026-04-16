# Function: `GetPlaneWeaponFiringStatus`

> **Qualified Name:** `CVehicle::GetPlaneWeaponFiringStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b2148` |
| **Signature** | `CEntity * GetPlaneWeaponFiringStatus(CVehicle * this, bool * bFireGun, eOrdnanceType * iFireOrdnance)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x7b2148` .. `0x7b2487` |

## Function Metadata

**Comment:**

Vehicle.cpp:9525
DWARF DIE: 11ce50d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * GetPlaneWeaponFiringStatus(CVehicle * this, bool * bFireGun, eOrdnanceType * iFireOrdnance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b2148
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CEntity * GetPlaneWeaponFiringStatus(CVehicle * this, bool * bFireGun, eOrdnanceType * iFireOrdnance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerSlotWithVehiclePointer @ 0x3308a0 | CWorld
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetCarGunFired @ 0x330d40 | CPad
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FlareJustDown @ 0x323300 | CPad
 * CALLEE: AddProjectile @ 0x323f80 | CProjectileInfo
 * CALLEE: UseRocket @ 0x319460 | CPad
 * CALLEE: IsLockedOn @ 0x32c680 | CWeaponEffects
 * CALLEE: ScanAndMarkTargetForHeatSeekingMissile @ 0x7b3928 | CVehicle
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPad * | CPad
 * TYPE: CEntity * | CEntity
 * TYPE: eOrdnanceType * | eOrdnanceType
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9525
   DWARF DIE: 11ce50d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * GetPlaneWeaponFiringStatus(CVehicle * this, bool * bFireGun,
   eOrdnanceType * iFireOrdnance) */

CEntity * __thiscall
CVehicle::GetPlaneWeaponFiringStatus(CVehicle *this,bool *bFireGun,eOrdnanceType *iFireOrdnance)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  short sVar3;
  uint32 uVar4;
  bool8 bVar5;
  bool bVar6;
  int16 iVar7;
  Int32 nPadNumber;
  HIDInputType HVar8;
  CPad *this_00;
  CEntity *pCVar9;
  CMatrix *pCVar10;
  CVector vecInitialPosition;
  
                    /* Unresolved local var: int32 playerindex@[???]
                       Unresolved local var: CPad * pad@[???] */
  nPadNumber = CWorld::FindPlayerSlotWithVehiclePointer((CEntity *)this);
  this_00 = CPad::GetPad(nPadNumber);
  sVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if (sVar3 < 0x1dc) {
    if (sVar3 == 0x1a9) {
LAB_007b2250:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: bool bUsingWeapon@[???] */
      iVar7 = CPad::GetCarGunFired(this_00,true,true);
      if (iVar7 == 2) {
        *bFireGun = true;
      }
      bVar6 = CPad::UseRocket(this_00);
      if (bVar6) {
LAB_007b23a8:
        *iFireOrdnance = ORDNANCE_TYPE_PRIMARY;
        return (CEntity *)0x0;
      }
      if (iVar7 == 2) {
        return (CEntity *)0x0;
      }
    }
    else if ((sVar3 == 0x1bf) || (sVar3 == 0x1d0)) {
      iVar7 = CPad::GetCarGunFired(this_00,true,true);
      if (iVar7 == 2) {
        *bFireGun = true;
      }
      if (((((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1d0) &&
           (bDisableRemoteDetonation != false)) &&
          (HVar8 = CHID::GetInputType(), HVar8 == HID_INPUT_TYPE_KEYBOARD)) &&
         (iVar7 = CPad::GetCarGunFired(this_00,false,false), iVar7 == 1)) {
        *bFireGun = true;
      }
      goto LAB_007b23cc;
    }
  }
  else {
    if (sVar3 == 0x240) goto LAB_007b2250;
    if (sVar3 == 0x208) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CPlane * plane@[???]
                       Unresolved local var: uint32 time_ms@[???] */
      *iFireOrdnance = ORDNANCE_TYPE_NONE;
      uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      bVar6 = CPad::FlareJustDown(this_00);
      if ((bVar6) || (this->m_bFireAutoFlare != false)) {
        if (this->TimeOfLastShotFired + 2000 < CTimer::m_snTimeInMilliseconds) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CVector vecFirePos@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar10->tx;
          }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          vecInitialPosition.super_RwV3d.x =
               (pCVar1->m_translate).super_RwV3d.x + (pCVar10->xy * -2.5 - pCVar10->xz);
          vecInitialPosition.super_RwV3d.y =
               (pCVar1->m_translate).super_RwV3d.y + (pCVar10->yy * -2.5 - pCVar10->yz);
          vecInitialPosition.super_RwV3d.z =
               (pCVar1->m_translate).super_RwV3d.z + (pCVar10->zy * -2.5 - pCVar10->zz);
          CProjectileInfo::AddProjectile
                    ((CEntity *)this,WEAPONTYPE_FLARE,vecInitialPosition,0.0,(CVector *)&pCVar10->xy
                     ,(CEntity *)0x0);
          this->TimeOfLastShotFired = CTimer::m_snTimeInMilliseconds;
        }
        this->m_bFireAutoFlare = false;
      }
      bVar6 = CPad::UseRocket(this_00);
      if (!bVar6) {
        bVar6 = CPad::GetTarget(this_00,true);
        if (bVar6) {
                    /* Begin: lexical_block_3_4 - Disjoint
                       Unresolved local var: CEntity * pTarget@[???]
                       Unresolved local var: uint32 delta_ms@[???] */
          if (this[1].AutoPilot.TimeToLeaveLink == 0) {
            this[1].AutoPilot.TimeToLeaveLink = uVar4;
          }
          pCVar9 = ScanAndMarkTargetForHeatSeekingMissile
                             (this,*(CEntity **)&this[1].AutoPilot.TimeToGetToNextLink);
          if ((pCVar9 == (CEntity *)0x0) ||
             (pCVar9 != *(CEntity **)&this[1].AutoPilot.TimeToGetToNextLink)) {
            this[1].AutoPilot.TimeToLeaveLink = uVar4;
            uVar2 = uVar4;
          }
          else {
            uVar2 = this[1].AutoPilot.TimeToLeaveLink;
          }
          gCrossHair[0].m_blue = -(uVar4 - uVar2 < 0x5dd);
          gCrossHair[0].m_bLockedOn = 1.0;
          if (uVar4 - uVar2 < 0x5dd) {
            gCrossHair[0].m_bLockedOn = 0.0;
          }
          gCrossHair[0].clearTargetTimer = 0;
          gCrossHair[0].m_green = gCrossHair[0].m_blue;
          gCrossHair[0].m_red = 0xff;
          *(CEntity **)&this[1].AutoPilot.TimeToGetToNextLink = pCVar9;
          return (CEntity *)0x0;
        }
        this[1].AutoPilot.TimeToLeaveLink = 0;
        this[1].AutoPilot.TimeToGetToNextLink = 0;
        this[1].AutoPilot.OldLink = 0;
        this[1].AutoPilot.NewLink = 0;
        return (CEntity *)0x0;
      }
      bVar5 = CWeaponEffects::IsLockedOn(0);
                    /* Begin: lexical_block_3_3
                       Unresolved local var: CEntity * pTarget@[???]
                       Unresolved local var: uint32 delta_ms@[???] */
      if ((((bVar5 != '\0') && (this[1].AutoPilot.TimeToLeaveLink != 0)) &&
          (pCVar9 = ScanAndMarkTargetForHeatSeekingMissile
                              (this,*(CEntity **)&this[1].AutoPilot.TimeToGetToNextLink),
          pCVar9 != (CEntity *)0x0)) &&
         ((pCVar9 == *(CEntity **)&this[1].AutoPilot.TimeToGetToNextLink &&
          (0x5dc < uVar4 - this[1].AutoPilot.TimeToLeaveLink)))) {
        *iFireOrdnance = ORDNANCE_TYPE_SECONDARY;
        gCrossHair[0].clearTargetTimer = 0;
        gCrossHair[0].m_red = 0xff;
        gCrossHair[0].m_green = '\0';
        gCrossHair[0].m_blue = '\0';
        gCrossHair[0].m_bLockedOn = 1.0;
        return pCVar9;
      }
      goto LAB_007b23a8;
    }
    if (sVar3 == 0x1dc) {
      iVar7 = CPad::GetCarGunFired(this_00,true,true);
      if (iVar7 == 2) {
        *bFireGun = true;
      }
      goto LAB_007b23cc;
    }
  }
  *bFireGun = false;
LAB_007b23cc:
  *iFireOrdnance = ORDNANCE_TYPE_NONE;
  return (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b2168` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3308a0, 8), (unique, 0x1000049b, 8)` | Direct function call |
| 1 | `0x7b2168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7b2168` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7b2168` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7b2168` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7b2168` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7b2168` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7b2168` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x7b216c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x7b216c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7b216c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7b216c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7b216c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7b216c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7b216c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7b2170` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x7b2170` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b2170` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b2170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000030e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b217c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 20 | `0x7b217c` | **CBRANCH** | `` | `(ram, 0x7b220c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7b2180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 22 | `0x7b2184` | **CBRANCH** | `` | `(ram, 0x7b2250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7b2188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 24 | `0x7b218c` | **CBRANCH** | `` | `(ram, 0x7b2198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b2190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 26 | `0x7b2194` | **CBRANCH** | `` | `(ram, 0x7b23c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7b21a8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 28 | `0x7b21a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7b21a8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7b21a8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7b21a8` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7b21a8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7b21a8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7b21b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 35 | `0x7b21b4` | **CBRANCH** | `` | `(ram, 0x7b21bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7b21b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 37 | `0x7b21b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7b21b8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7b21b8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b21b8` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7b21b8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b21b8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7b21bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x7b21bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7b21bc` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7b21bc` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7b21bc` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7b21bc` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7b21bc` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7b21bc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b21bc` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b21bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000031e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7b21c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 54 | `0x7b21c4` | **CBRANCH** | `` | `(ram, 0x7b2248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b21d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdb3090, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x7b21d4` | **CBRANCH** | `` | `(ram, 0x7b2248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7b21d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 58 | `0x7b21d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7b21d8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7b21d8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7b21d8` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7b21d8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7b21d8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7b21dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 65 | `0x7b21e0` | **CBRANCH** | `` | `(ram, 0x7b2248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7b21f0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 67 | `0x7b21f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7b21f0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7b21f0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7b21f0` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7b21f0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7b21f0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7b21f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 74 | `0x7b21fc` | **CBRANCH** | `` | `(ram, 0x7b2248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7b2200` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x7b2200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7b2200` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7b2200` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7b2200` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7b2200` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7b2200` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7b2208` | **BRANCH** | `` | `(ram, 0x7b23cc, 1)` | Unconditional jump to target address |
| 83 | `0x7b220c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 84 | `0x7b2210` | **CBRANCH** | `` | `(ram, 0x7b2250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7b2214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 86 | `0x7b2218` | **CBRANCH** | `` | `(ram, 0x7b2278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7b221c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 88 | `0x7b2220` | **CBRANCH** | `` | `(ram, 0x7b23c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7b2234` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 90 | `0x7b2234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7b2234` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7b2234` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7b2234` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7b2234` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7b2234` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7b223c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 97 | `0x7b2240` | **CBRANCH** | `` | `(ram, 0x7b2248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7b2244` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x7b2244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7b2244` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7b2244` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7b2244` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7b2244` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7b2244` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7b2260` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 106 | `0x7b2260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7b2260` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7b2260` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7b2260` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7b2260` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7b2260` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7b2268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 113 | `0x7b226c` | **CBRANCH** | `` | `(ram, 0x7b2398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7b2270` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 115 | `0x7b2270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7b2270` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7b2270` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7b2270` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7b2270` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7b2270` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7b2274` | **BRANCH** | `` | `(ram, 0x7b239c, 1)` | Unconditional jump to target address |
| 122 | `0x7b2278` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x7b2278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7b2278` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7b2278` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7b2278` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7b2278` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7b2278` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7b2278` | **COPY** | `(unique, 0x10000483, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 130 | `0x7b228c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323300, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x7b228c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b228c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7b228c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7b228c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7b228c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7b228c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7b2290` | **CBRANCH** | `` | `(ram, 0x7b229c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7b2294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x7b2294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x648, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7b2298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x7b2298` | **CBRANCH** | `` | `(ram, 0x7b231c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7b229c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7b229c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7b22a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7d0, 4)` | Integer addition |
| 145 | `0x7b22ac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 146 | `0x7b22ac` | **CBRANCH** | `` | `(ram, 0x7b2318, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7b22b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x7b22b0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7b22b0` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7b22b0` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7b22b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7b22b4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7b22b4` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7b22b4` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7b22b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7b22c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7b22c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x7b22c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7b22c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000487, 8), (unique, 0x1000048f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7b22c8` | **COPY** | `(unique, 0x10000487, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x7b22c8` | **COPY** | `(unique, 0x1000048f, 8)` | `(unique, 0x100004a3, 8)` | Direct copy/assignment of a value |
| 162 | `0x7b22c8` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x7b22d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8)` | Load value from memory address |
| 164 | `0x7b22d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x7b22d0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7b22d0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b22d0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7b22d0` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b22d0` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7b22d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000356, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b22d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x7b22d4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b22d4` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b22d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7b22d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 176 | `0x7b22d8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7b22dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 178 | `0x7b22dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 179 | `0x7b22dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7b22dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7b22e0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 182 | `0x7b22e0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x7b22e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b22e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7b22e4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x7b22e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7b22f0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 188 | `0x7b22f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 189 | `0x7b22f4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 190 | `0x7b22f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 191 | `0x7b22f8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 192 | `0x7b22f8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 193 | `0x7b22fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 194 | `0x7b2300` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 195 | `0x7b2304` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 196 | `0x7b230c` | **CALL** | `` | `(ram, 0x323f80, 8), (unique, 0x100004ab, 8), (const, 0x3a, 4), (VARIA...` | Direct function call |
| 197 | `0x7b230c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 198 | `0x7b230c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 199 | `0x7b230c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7b230c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7b230c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7b230c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7b230c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7b230c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7b230c` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 206 | `0x7b230c` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 207 | `0x7b2314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 208 | `0x7b2314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7b2314` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7b2314` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7b2314` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7b2314` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7b2314` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7b2314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7b2318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 216 | `0x7b2318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7b2318` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7b2318` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7b2318` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7b2318` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7b2318` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7b2318` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7b2318` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7b2318` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7b2318` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7b2318` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7b2318` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7b2318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x648, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7b231c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7b231c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7b231c` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7b231c` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7b231c` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7b231c` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7b2320` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319460, 8), (register, 0x4000, 8)` | Direct function call |
| 236 | `0x7b2320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7b2320` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7b2320` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7b2320` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7b2320` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7b2320` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7b2324` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 243 | `0x7b2324` | **CBRANCH** | `` | `(ram, 0x7b23e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7b232c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c680, 8), (const, 0x0, 4)` | Direct function call |
| 245 | `0x7b232c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7b232c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7b232c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7b232c` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7b232c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7b232c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7b2334` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x7b2334` | **CBRANCH** | `` | `(ram, 0x7b23a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7b2338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x7b2338` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7b2338` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7b2338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7b233c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x7b233c` | **CBRANCH** | `` | `(ram, 0x7b23a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7b2340` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 260 | `0x7b2340` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x7b2340` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7b2340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7b2340` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 264 | `0x7b2348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7b3928, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 265 | `0x7b2348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7b2348` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7b2348` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7b2348` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7b2348` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7b2348` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7b234c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x7b234c` | **CBRANCH** | `` | `(ram, 0x7b23a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 273 | `0x7b2350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004db, 8)` | Load value from memory address |
| 274 | `0x7b2350` | **PTRADD** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x7b2350` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7b2350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7b2350` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 278 | `0x7b2354` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 279 | `0x7b2358` | **CBRANCH** | `` | `(ram, 0x7b23a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7b235c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x7b235c` | **PTRADD** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7b235c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7b235c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7b2360` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000483, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 285 | `0x7b2368` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5dc, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 286 | `0x7b2368` | **CBRANCH** | `` | `(ram, 0x7b23a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7b2380` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x2, 4)` | Store value to memory address |
| 288 | `0x7b2380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7b2380` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7b239c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7b239c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7b239c` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7b239c` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7b239c` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7b239c` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7b23a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319460, 8), (register, 0x4000, 8)` | Direct function call |
| 297 | `0x7b23a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7b23a0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7b23a0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7b23a0` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7b23a0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7b23a0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7b23a4` | **CBRANCH** | `` | `(ram, 0x7b23b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7b23a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7b23a8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7b23a8` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7b23a8` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7b23a8` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7b23a8` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7b23b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 4)` | Store value to memory address |
| 311 | `0x7b23b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7b23b0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7b23b0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7b23b0` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7b23b0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7b23b0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7b23b8` | **CBRANCH** | `` | `(ram, 0x7b23c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x7b23c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7b23c4` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7b23c4` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7b23c4` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7b23c4` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7b23c4` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7b23c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1)` | Store value to memory address |
| 325 | `0x7b23c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7b23c8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7b23c8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7b23c8` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7b23c8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7b23c8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7b23cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x7b23cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7b23cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7b23cc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7b23cc` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7b23cc` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7b23cc` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7b23cc` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7b23cc` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7b23cc` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7b23cc` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7b23cc` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7b23cc` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7b23d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 345 | `0x7b23d0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 346 | `0x7b23d0` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 347 | `0x7b23d0` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 348 | `0x7b23d0` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 349 | `0x7b23d0` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 350 | `0x7b23d0` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 351 | `0x7b23d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 352 | `0x7b23d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 353 | `0x7b23d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 354 | `0x7b23d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 355 | `0x7b23d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 356 | `0x7b23e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 357 | `0x7b23e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 358 | `0x7b23e0` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 359 | `0x7b23e0` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 360 | `0x7b23e0` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 361 | `0x7b23e0` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 362 | `0x7b23e0` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 363 | `0x7b23e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 364 | `0x7b23e0` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 365 | `0x7b23e0` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 366 | `0x7b23e0` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 367 | `0x7b23e0` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 368 | `0x7b23e0` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 369 | `0x7b23e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 370 | `0x7b23e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 371 | `0x7b23e0` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 372 | `0x7b23e0` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 373 | `0x7b23e0` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 374 | `0x7b23e0` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 375 | `0x7b23e0` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 376 | `0x7b23e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 377 | `0x7b23e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 378 | `0x7b23e0` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 379 | `0x7b23e0` | **COPY** | `(ram, 0xe2b074, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 380 | `0x7b23e0` | **COPY** | `(ram, 0xe2b086, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 381 | `0x7b23e0` | **COPY** | `(ram, 0xe2b094, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 382 | `0x7b23e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 383 | `0x7b23e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 384 | `0x7b23e0` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 385 | `0x7b23e0` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 386 | `0x7b23e0` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 387 | `0x7b23e0` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 388 | `0x7b23e0` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 389 | `0x7b23e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 390 | `0x7b23e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 391 | `0x7b23e0` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 392 | `0x7b23e0` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 393 | `0x7b23e0` | **COPY** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2)` | Direct copy/assignment of a value |
| 394 | `0x7b23e0` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 395 | `0x7b23e0` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |
| 396 | `0x7b23e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 397 | `0x7b23e0` | **COPY** | `(ram, 0xe2b084, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 398 | `0x7b23e0` | **COPY** | `(ram, 0xe2b085, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 399 | `0x7b23ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 400 | `0x7b23ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7b23ec` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7b23ec` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7b23ec` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7b23ec` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7b23ec` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7b23f0` | **CBRANCH** | `` | `(ram, 0x7b242c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7b23f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x7b23f4` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7b23f4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7b23f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7b23f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 412 | `0x7b23f8` | **CBRANCH** | `` | `(ram, 0x7b2400, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 413 | `0x7b23fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000483, 4)` | Store value to memory address |
| 414 | `0x7b23fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7b23fc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7b23fc` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7b23fc` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7b23fc` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7b23fc` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7b23fc` | **PTRADD** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7b23fc` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7b23fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7b2400` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8)` | Load value from memory address |
| 424 | `0x7b2400` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7b2400` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7b2400` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7b2400` | **MULTIEQUAL** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (ram, 0xe2b084, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7b2400` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7b2400` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7b2400` | **PTRADD** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7b2400` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7b2400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000268, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7b2400` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 434 | `0x7b2408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7b3928, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 435 | `0x7b2408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7b2408` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7b2408` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7b2408` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7b2408` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7b2408` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7b2410` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 442 | `0x7b2410` | **CBRANCH** | `` | `(ram, 0x7b2420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7b2414` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 444 | `0x7b2414` | **PTRADD** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x7b2414` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7b2414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7b2414` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 448 | `0x7b2418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 449 | `0x7b241c` | **CBRANCH** | `` | `(ram, 0x7b243c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 450 | `0x7b2424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000483, 4)` | Store value to memory address |
| 451 | `0x7b2424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7b2424` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7b2424` | **PTRADD** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x7b2424` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7b2424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7b2428` | **BRANCH** | `` | `(ram, 0x7b2440, 1)` | Unconditional jump to target address |
| 457 | `0x7b2428` | **COPY** | `(unique, 0x10000497, 4)` | `(unique, 0x10000483, 4)` | Direct copy/assignment of a value |
| 458 | `0x7b2430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 459 | `0x7b2430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7b2430` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7b2430` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7b2430` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7b2430` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7b2430` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7b2430` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x7b2430` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7b2430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7b2434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (const, 0x0, 4)` | Store value to memory address |
| 469 | `0x7b2434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7b2434` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7b2434` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7b2434` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7b2434` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7b2434` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7b2434` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x7b2434` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7b2434` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7b2434` | **PTRADD** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x7b2434` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7b2434` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7b2434` | **PTRADD** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x7b2434` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7b2434` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7b2434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000463, 8), (const, 0x0, 2)` | Store value to memory address |
| 485 | `0x7b2434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x0, 2)` | Store value to memory address |
| 486 | `0x7b243c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x7b243c` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x7b243c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7b243c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7b2440` | **MULTIEQUAL** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000497, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7b2440` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7b2440` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x7b2448` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000483, 4), (unique, 0x100000f0, 4)` | Integer subtraction |
| 494 | `0x7b2450` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x5dd, 4)` | Unsigned integer less-than (<) |
| 495 | `0x7b2458` | **INT_2COMP** | `(unique, 0x74700, 1)` | `(register, 0x105, 1)` | Two's complement negation (unary minus) |
| 496 | `0x7b2468` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (const, 0x5dd, 4)` | Unsigned integer less-than (<) |
| 497 | `0x7b2468` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 498 | `0x7b2468` | **CBRANCH** | `` | `(ram, 0x7b246c, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 499 | `0x7b2468` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 500 | `0x7b246c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7b2470` | **COPY** | `(ram, 0xe2b074, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 502 | `0x7b2474` | **PIECE** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b085, 1), (ram, 0xe2b084, 1)` | Concatenate two values into a larger one |
| 503 | `0x7b2474` | **COPY** | `(ram, 0xe2b085, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 504 | `0x7b2474` | **COPY** | `(ram, 0xe2b084, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 505 | `0x7b2480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8), (register, 0x4000, 8)` | Store value to memory address |
| 506 | `0x7b2480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7b2480` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7b2480` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7b2480` | **INDIRECT** | `(ram, 0xe2b084, 2)` | `(ram, 0xe2b084, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7b2480` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(unique, 0x74700, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7b2480` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(register, 0x5000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7b2480` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x7b2480` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7b2480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7b2480` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| INT_2COMP | Two's complement negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 899 | 3134 | 2235 |
| pCVar1 | (unique, 0x10000487, 8) | ? | — | 899 | 3317 | 2418 |
| pCVar1 | (unique, 0x1000048f, 8) | ? | — | 899 | 3318 | 2419 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 702 | 2675 | 1973 |
| uVar2 | (unique, 0x100000f0, 4) | ? | — | 626 | 2675 | 2049 |
| uVar2 | (unique, 0x10000497, 4) | ? | — | 2675 | 3319 | 644 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 36 | 279 | 243 |
| uVar4 | (unique, 0x10000483, 4) | ? | — | 543 | 3319 | 2776 |
| bVar5 | (register, 0x4000, 1) | ? | — | 510 | 513 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 320 | 325 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 501 | 504 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 586 | 591 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 232 | 237 | 5 |
| iVar7 | (register, 0x4000, 2) | ? | — | 291 | 299 | 8 |
| iVar7 | (register, 0x4000, 2) | ? | — | 211 | 219 | 8 |
| iVar7 | (register, 0x4000, 2) | ? | — | 92 | 100 | 8 |
| iVar7 | (register, 0x4000, 2) | ? | — | 153 | 161 | 8 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 32 | 34 | 2 |
| this | (register, 0x4000, 8) | ? | — | 524 | 3322 | 2798 |
| HVar8 | (register, 0x4000, 4) | ? | — | 134 | 140 | 6 |
| bFireGun | (register, 0x4008, 8) | ? | — | 109 | 308 | 199 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 586 | 552 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 603 | 699 | 96 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 524 | 3260 | 2736 |
| iFireOrdnance | (register, 0x4010, 8) | ? | — | 175 | 569 | 394 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 357 | 3141 | 2784 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 489 | 754 | 265 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| bFireGun | bool * | 1 |
| iFireOrdnance | eOrdnanceType * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CVehicle * | (register, 0x4000, 8) |
| this_00 | CPad * | (register, 0x4000, 8) |
| pCVar9 | CEntity * | (register, 0x4000, 8) |
| pCVar9 | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b22c8 | PTRSUB@0x7b22d0, PTRSUB@0x7b22d0, PTRSUB@0x7b22d4 |
| uVar2 | (unique, 0x100000f0, 4) | 0x7b2440 | INT_SUB@0x7b2448 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 114

## Decompiler AST

Nodes: 1082 | Edges: 1081

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b2148 | — |
| block_1 | BlockNode | B1 | 0x7b220c | — |
| block_2 | BlockNode | B2 | 0x7b2214 | — |
| block_3 | BlockNode | B3 | 0x7b221c | — |
| block_4 | BlockNode | B4 | 0x7b2224 | — |
| block_5 | BlockNode | B5 | 0x7b2244 | — |
| block_6 | BlockNode | B6 | 0x7b2278 | — |
| block_7 | BlockNode | B7 | 0x7b2294 | — |
| block_8 | BlockNode | B8 | 0x7b229c | — |
| block_9 | BlockNode | B9 | 0x7b22b0 | — |
| block_10 | BlockNode | B10 | 0x7b22c8 | — |
| block_11 | BlockNode | B11 | 0x7b22c8 | — |
| block_12 | BlockNode | B12 | 0x7b2318 | — |
| block_13 | BlockNode | B13 | 0x7b231c | — |
| block_14 | BlockNode | B14 | 0x7b23e4 | — |
| block_15 | BlockNode | B15 | 0x7b23d0 | — |
| block_16 | BlockNode | B16 | 0x7b23f4 | — |
| block_17 | BlockNode | B17 | 0x7b23fc | — |
| block_18 | BlockNode | B18 | 0x7b2400 | — |
| block_19 | BlockNode | B19 | 0x7b2414 | — |
| block_20 | BlockNode | B20 | 0x7b2420 | — |
| block_21 | BlockNode | B21 | 0x7b243c | — |
| block_22 | BlockNode | B22 | 0x7b2440 | — |
| block_23 | BlockNode | B23 | 0x7b2468 | — |
| block_24 | BlockNode | B24 | 0x7b23d0 | — |
| block_25 | BlockNode | B25 | 0x7b2328 | — |
| block_26 | BlockNode | B26 | 0x7b2338 | — |
| block_27 | BlockNode | B27 | 0x7b2340 | — |
| block_28 | BlockNode | B28 | 0x7b2350 | — |
| block_29 | BlockNode | B29 | 0x7b235c | — |
| block_30 | BlockNode | B30 | 0x7b236c | — |
| block_31 | BlockNode | B31 | 0x7b2180 | — |
| block_32 | BlockNode | B32 | 0x7b2250 | — |
| block_33 | BlockNode | B33 | 0x7b2270 | — |
| block_34 | BlockNode | B34 | 0x7b239c | — |
| block_35 | BlockNode | B35 | 0x7b23a8 | — |
| block_36 | BlockNode | B36 | 0x7b23b8 | — |
| block_37 | BlockNode | B37 | 0x7b23bc | — |
| block_38 | BlockNode | B38 | 0x7b2188 | — |
| block_39 | BlockNode | B39 | 0x7b2190 | — |
| block_40 | BlockNode | B40 | 0x7b23c4 | — |
| block_41 | BlockNode | B41 | 0x7b2198 | — |
| block_42 | BlockNode | B42 | 0x7b21b8 | — |
| block_43 | BlockNode | B43 | 0x7b21bc | — |
| block_44 | BlockNode | B44 | 0x7b21c8 | — |
| block_45 | BlockNode | B45 | 0x7b21d8 | — |
| block_46 | BlockNode | B46 | 0x7b21e4 | — |
| block_47 | BlockNode | B47 | 0x7b2200 | — |
| block_48 | BlockNode | B48 | 0x7b23cc | — |
| stmt_0 | StmtNode | call | 0x7b2168 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3308a0, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b2168 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b2168 | 2 |
| expr_5 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b2168 | 3 |
| expr_7 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b2168 | 4 |
| expr_9 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b2168 | 5 |
| expr_11 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b2168 | 6 |
| expr_13 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b2168 | 7 |
| expr_15 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7b216c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b216c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b216c | 10 |
| expr_21 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b216c | 11 |
| expr_23 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b216c | 12 |
| expr_25 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b216c | 13 |
| expr_27 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b216c | 14 |
| expr_29 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7b2170 | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b2170 | 16 |
| expr_33 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b2170 | 17 |
| expr_35 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b2170 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000030e, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b217c | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x7b217c | 20 |
| expr_41 | ExprNode | None (ram, 0x7b220c, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b2180 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a9, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x7b2184 | 22 |
| expr_45 | ExprNode | None (ram, 0x7b2250, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b2188 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x7b218c | 24 |
| expr_49 | ExprNode | None (ram, 0x7b2198, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b2190 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1d0, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x7b2194 | 26 |
| expr_53 | ExprNode | None (ram, 0x7b23c4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x7b21a8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 2) (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_56 | StmtNode | assignment | 0x7b21a8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b21a8 | 29 |
| expr_59 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b21a8 | 30 |
| expr_61 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b21a8 | 31 |
| expr_63 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b21a8 | 32 |
| expr_65 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b21a8 | 33 |
| expr_67 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b21b0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x2, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x7b21b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x7b21bc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | store | 0x7b21b8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b21b8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b21b8 | 38 |
| expr_77 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b21b8 | 39 |
| expr_79 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x6d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b21b8 | 40 |
| expr_81 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x6d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b21b8 | 41 |
| expr_83 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b21b8 | 42 |
| expr_85 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7b21bc | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b21bc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b21bc | 45 |
| expr_91 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b21bc | 46 |
| expr_93 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b21bc | 47 |
| expr_95 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b21bc | 48 |
| expr_97 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b21bc | 49 |
| expr_99 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b21bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b21bc | 51 |
| expr_103 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b21bc | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000031e, 8), (const, 0x32, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b21c0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1d0, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x7b21c4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7b2248, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b21d4 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (ram, 0xdb3090, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x7b21d4 | 56 |
| expr_113 | ExprNode | None (ram, 0x7b2248, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x7b21d8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b21d8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b21d8 | 59 |
| expr_119 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b21d8 | 60 |
| expr_121 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b21d8 | 61 |
| expr_123 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b21d8 | 62 |
| expr_125 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b21d8 | 63 |
| expr_127 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b21dc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7b21e0 | 65 |
| expr_131 | ExprNode | None (ram, 0x7b2248, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x7b21f0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 2) (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_134 | StmtNode | assignment | 0x7b21f0 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b21f0 | 68 |
| expr_137 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x99, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b21f0 | 69 |
| expr_139 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x99, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b21f0 | 70 |
| expr_141 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b21f0 | 71 |
| expr_143 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b21f0 | 72 |
| expr_145 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b21f8 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x7b21fc | 74 |
| expr_149 | ExprNode | None (ram, 0x7b2248, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | store | 0x7b2200 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b2200 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b2200 | 77 |
| expr_155 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0xaa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b2200 | 78 |
| expr_157 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0xaa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b2200 | 79 |
| expr_159 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0xaa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b2200 | 80 |
| expr_161 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b2200 | 81 |
| expr_163 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0xaa, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7b2208 | 82 |
| expr_165 | ExprNode | None (ram, 0x7b23cc, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b220c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x240, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x7b2210 | 84 |
| expr_169 | ExprNode | None (ram, 0x7b2250, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b2214 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x7b2218 | 86 |
| expr_173 | ExprNode | None (ram, 0x7b2278, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b221c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x7b2220 | 88 |
| expr_177 | ExprNode | None (ram, 0x7b23c4, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | call | 0x7b2234 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 2) (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_180 | StmtNode | assignment | 0x7b2234 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x123, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b2234 | 91 |
| expr_183 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x123, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b2234 | 92 |
| expr_185 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x123, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b2234 | 93 |
| expr_187 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x123, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b2234 | 94 |
| expr_189 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x123, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b2234 | 95 |
| expr_191 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x123, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b223c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x2, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x7b2240 | 97 |
| expr_195 | ExprNode | None (ram, 0x7b2248, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | store | 0x7b2244 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b2244 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x134, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b2244 | 100 |
| expr_201 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x134, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b2244 | 101 |
| expr_203 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x134, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b2244 | 102 |
| expr_205 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x134, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b2244 | 103 |
| expr_207 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x134, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b2244 | 104 |
| expr_209 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x134, 4) | — | — |
| stmt_210 | StmtNode | call | 0x7b2260 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 2) (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_212 | StmtNode | assignment | 0x7b2260 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b2260 | 107 |
| expr_215 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0xd3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b2260 | 108 |
| expr_217 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0xd3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b2260 | 109 |
| expr_219 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0xd3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b2260 | 110 |
| expr_221 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0xd3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b2260 | 111 |
| expr_223 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0xd3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b2268 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x2, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x7b226c | 113 |
| expr_227 | ExprNode | None (ram, 0x7b2398, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | store | 0x7b2270 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b2270 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b2270 | 116 |
| expr_233 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0xe4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b2270 | 117 |
| expr_235 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0xe4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b2270 | 118 |
| expr_237 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0xe4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b2270 | 119 |
| expr_239 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0xe4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b2270 | 120 |
| expr_241 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0xe4, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x7b2274 | 121 |
| expr_243 | ExprNode | None (ram, 0x7b239c, 1) | — | — |
| stmt_244 | StmtNode | store | 0x7b2278 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b2278 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b2278 | 124 |
| expr_249 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x137, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b2278 | 125 |
| expr_251 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x137, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b2278 | 126 |
| expr_253 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x137, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b2278 | 127 |
| expr_255 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x137, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b2278 | 128 |
| expr_257 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x137, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b2278 | 129 |
| expr_259 | ExprNode | (unique, 0x10000483, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7b228c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x323300, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b228c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b228c | 132 |
| expr_265 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x140, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b228c | 133 |
| expr_267 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x140, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b228c | 134 |
| expr_269 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x140, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b228c | 135 |
| expr_271 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x140, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b228c | 136 |
| expr_273 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x140, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x7b2290 | 137 |
| expr_275 | ExprNode | None (ram, 0x7b229c, 1), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | load | 0x7b2294 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b2294 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x648, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b2298 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x7b2298 | 141 |
| expr_283 | ExprNode | None (ram, 0x7b231c, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | load | 0x7b229c | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b229c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x65c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b22a4 | 144 |
| expr_289 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7d0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b22ac | 145 |
| expr_291 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7b22ac | 146 |
| expr_293 | ExprNode | None (ram, 0x7b2318, 1), (unique, 0x2000, 1) | — | — |
| stmt_294 | StmtNode | load | 0x7b22b0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b22b0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b22b0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b22b0 | 150 |
| expr_301 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b22b0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ee, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b22b4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b22b4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b22b4 | 154 |
| expr_309 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b22b4 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003fe, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b22c0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b22c4 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x7b22c8 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b22c8 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000487, 8), (unique, 0x1000048f, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b22c8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000487, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b22c8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b22c8 | 162 |
| expr_325 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7b22d0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000040e, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7b22d0 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b22d0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000168, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b22d0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000170, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b22d0 | 167 |
| expr_335 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b22d0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b22d0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b22d0 | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000356, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7b22d4 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b22d4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000180, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b22d4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b22d4 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000366, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7b22d8 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b22d8 | 176 |
| expr_353 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | load | 0x7b22dc | 177 |
| expr_355 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7b22dc | 178 |
| expr_357 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b22dc | 179 |
| expr_359 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b22dc | 180 |
| expr_361 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7b22e0 | 181 |
| expr_363 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7b22e0 | 182 |
| expr_365 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b22e0 | 183 |
| expr_367 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b22e0 | 184 |
| expr_369 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7b22e4 | 185 |
| expr_371 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b22e4 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b22f0 | 187 |
| expr_375 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (const, 0xc0200000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b22f0 | 188 |
| expr_377 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b22f4 | 189 |
| expr_379 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (const, 0xc0200000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b22f4 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b22f8 | 191 |
| expr_383 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (const, 0xc0200000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b22f8 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b22fc | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b2300 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b2304 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_392 | StmtNode | call | 0x7b230c | 196 |
| expr_393 | ExprNode | None (ram, 0x323f80, 8), (unique, 0x100004ab, 8), (const, 0x3a, 4), (VARIABLE... | — | — |
| stmt_394 | StmtNode | assignment | 0x7b230c | 197 |
| expr_395 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b230c | 198 |
| expr_397 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b230c | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b230c | 200 |
| expr_401 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x1e9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b230c | 201 |
| expr_403 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x1e9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b230c | 202 |
| expr_405 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x1e9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b230c | 203 |
| expr_407 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x1e9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b230c | 204 |
| expr_409 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x1e9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b230c | 205 |
| expr_411 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b230c | 206 |
| expr_413 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4010, 8) | — | — |
| stmt_414 | StmtNode | store | 0x7b2314 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b2314 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ee, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b2314 | 209 |
| expr_419 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x1ee, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b2314 | 210 |
| expr_421 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x1ee, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b2314 | 211 |
| expr_423 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x1ee, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b2314 | 212 |
| expr_425 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x1ee, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b2314 | 213 |
| expr_427 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x1ee, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b2314 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x65c, 8) | — | — |
| stmt_430 | StmtNode | store | 0x7b2318 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b2318 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b2318 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b2318 | 218 |
| expr_437 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x1f2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b2318 | 219 |
| expr_439 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b2318 | 220 |
| expr_441 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x1f2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b2318 | 221 |
| expr_443 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b2318 | 222 |
| expr_445 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (const, 0x1f2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b2318 | 223 |
| expr_447 | ExprNode | (ram, 0xe2b084, 2) (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b2318 | 224 |
| expr_449 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x1f2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b2168 | (register, 0x4000, 4) = (ram, 0x3308a0, 8)((unique, 0x1000049b, 8)) | (register, 0x4000, 4) | (ram, 0x3308a0, 8), (unique, 0x1000049b, 8) | inferred |
| 1 | 0x7b2168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 2 | 0x7b2168 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x20, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x20, 4) | inferred |
| 3 | 0x7b2168 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x20, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x20, 4) | inferred |
| 4 | 0x7b2168 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x20, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x20, 4) | inferred |
| 5 | 0x7b2168 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x20, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x20, 4) | inferred |
| 6 | 0x7b2168 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x20, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x20, 4) | inferred |
| 7 | 0x7b2168 | (unique, 0x1000049b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x7b216c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x7b216c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 10 | 0x7b216c | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x22, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x22, 4) | inferred |
| 11 | 0x7b216c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x22, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x22, 4) | inferred |
| 12 | 0x7b216c | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x22, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x22, 4) | inferred |
| 13 | 0x7b216c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x22, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x22, 4) | inferred |
| 14 | 0x7b216c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x22, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x22, 4) | inferred |
| 15 | 0x7b2170 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x7b2170 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7b2170 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b2170 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000030e, 8), (const, 0x32, 8) | inferred |
| 19 | 0x7b217c | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 20 | 0x7b217c | if ((unique, 0x2800, 1)) goto (ram, 0x7b220c, 1) |  | (ram, 0x7b220c, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x7b2180 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 22 | 0x7b2184 | if ((register, 0x108, 1)) goto (ram, 0x7b2250, 1) |  | (ram, 0x7b2250, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7b2188 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 24 | 0x7b218c | if ((register, 0x108, 1)) goto (ram, 0x7b2198, 1) |  | (ram, 0x7b2198, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7b2190 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d0, 2) | inferred |
| 26 | 0x7b2194 | if ((register, 0x108, 1)) goto (ram, 0x7b23c4, 1) |  | (ram, 0x7b23c4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7b21a8 | (register, 0x4000, 2) = (ram, 0x330d40, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 2) | (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 28 | 0x7b21a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 29 | 0x7b21a8 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x5c, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x5c, 4) | inferred |
| 30 | 0x7b21a8 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x5c, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x5c, 4) | inferred |
| 31 | 0x7b21a8 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x5c, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x5c, 4) | inferred |
| 32 | 0x7b21a8 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x5c, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x5c, 4) | inferred |
| 33 | 0x7b21a8 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x5c, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x5c, 4) | inferred |
| 34 | 0x7b21b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x2, 2) | inferred |
| 35 | 0x7b21b4 | if ((register, 0x108, 1)) goto (ram, 0x7b21bc, 1) |  | (ram, 0x7b21bc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7b21b8 | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 37 | 0x7b21b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 38 | 0x7b21b8 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x6d, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x6d, 4) | inferred |
| 39 | 0x7b21b8 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x6d, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x6d, 4) | inferred |
| 40 | 0x7b21b8 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x6d, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x6d, 4) | inferred |
| 41 | 0x7b21b8 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x6d, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x6d, 4) | inferred |
| 42 | 0x7b21b8 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x6d, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x6d, 4) | inferred |
| 43 | 0x7b21bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x7b21bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x7b21bc | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | inferred |
| 46 | 0x7b21bc | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 47 | 0x7b21bc | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 48 | 0x7b21bc | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 49 | 0x7b21bc | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 50 | 0x7b21bc | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7b21bc | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7b21bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000031e, 8), (const, 0x32, 8) | inferred |
| 53 | 0x7b21c0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1d0, 2) | inferred |
| 54 | 0x7b21c4 | if ((register, 0x108, 1)) goto (ram, 0x7b2248, 1) |  | (ram, 0x7b2248, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7b21d4 | (unique, 0x31500, 1) = int_notequal((ram, 0xdb3090, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdb3090, 1), (const, 0x0, 1) | inferred |
| 56 | 0x7b21d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7b2248, 1) |  | (ram, 0x7b2248, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x7b21d8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 58 | 0x7b21d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 59 | 0x7b21d8 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x86, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x86, 4) | inferred |
| 60 | 0x7b21d8 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x86, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x86, 4) | inferred |
| 61 | 0x7b21d8 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x86, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x86, 4) | inferred |
| 62 | 0x7b21d8 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x86, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x86, 4) | inferred |
| 63 | 0x7b21d8 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x86, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x86, 4) | inferred |
| 64 | 0x7b21dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 65 | 0x7b21e0 | if ((register, 0x108, 1)) goto (ram, 0x7b2248, 1) |  | (ram, 0x7b2248, 1), (register, 0x108, 1) | inferred |
| 66 | 0x7b21f0 | (register, 0x4000, 2) = (ram, 0x330d40, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 67 | 0x7b21f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 68 | 0x7b21f0 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x99, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x99, 4) | inferred |
| 69 | 0x7b21f0 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x99, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x99, 4) | inferred |
| 70 | 0x7b21f0 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x99, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x99, 4) | inferred |
| 71 | 0x7b21f0 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x99, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x99, 4) | inferred |
| 72 | 0x7b21f0 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x99, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x99, 4) | inferred |
| 73 | 0x7b21f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 74 | 0x7b21fc | if ((register, 0x108, 1)) goto (ram, 0x7b2248, 1) |  | (ram, 0x7b2248, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7b2200 | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 76 | 0x7b2200 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 77 | 0x7b2200 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xaa, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xaa, 4) | inferred |
| 78 | 0x7b2200 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xaa, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xaa, 4) | inferred |
| 79 | 0x7b2200 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xaa, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xaa, 4) | inferred |
| 80 | 0x7b2200 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xaa, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xaa, 4) | inferred |
| 81 | 0x7b2200 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xaa, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xaa, 4) | inferred |
| 82 | 0x7b2208 | branch((ram, 0x7b23cc, 1)) |  | (ram, 0x7b23cc, 1) | inferred |
| 83 | 0x7b220c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x240, 2) | inferred |
| 84 | 0x7b2210 | if ((register, 0x108, 1)) goto (ram, 0x7b2250, 1) |  | (ram, 0x7b2250, 1), (register, 0x108, 1) | inferred |
| 85 | 0x7b2214 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 86 | 0x7b2218 | if ((register, 0x108, 1)) goto (ram, 0x7b2278, 1) |  | (ram, 0x7b2278, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7b221c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 88 | 0x7b2220 | if ((register, 0x108, 1)) goto (ram, 0x7b23c4, 1) |  | (ram, 0x7b23c4, 1), (register, 0x108, 1) | inferred |
| 89 | 0x7b2234 | (register, 0x4000, 2) = (ram, 0x330d40, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 2) | (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 90 | 0x7b2234 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 91 | 0x7b2234 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x123, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x123, 4) | inferred |
| 92 | 0x7b2234 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x123, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x123, 4) | inferred |
| 93 | 0x7b2234 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x123, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x123, 4) | inferred |
| 94 | 0x7b2234 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x123, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x123, 4) | inferred |
| 95 | 0x7b2234 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x123, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x123, 4) | inferred |
| 96 | 0x7b223c | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x2, 2) | inferred |
| 97 | 0x7b2240 | if ((register, 0x108, 1)) goto (ram, 0x7b2248, 1) |  | (ram, 0x7b2248, 1), (register, 0x108, 1) | inferred |
| 98 | 0x7b2244 | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 99 | 0x7b2244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 100 | 0x7b2244 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x134, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x134, 4) | inferred |
| 101 | 0x7b2244 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x134, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x134, 4) | inferred |
| 102 | 0x7b2244 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x134, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x134, 4) | inferred |
| 103 | 0x7b2244 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x134, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x134, 4) | inferred |
| 104 | 0x7b2244 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x134, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x134, 4) | inferred |
| 105 | 0x7b2260 | (register, 0x4000, 2) = (ram, 0x330d40, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 2) | (ram, 0x330d40, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 106 | 0x7b2260 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 107 | 0x7b2260 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xd3, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xd3, 4) | inferred |
| 108 | 0x7b2260 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xd3, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xd3, 4) | inferred |
| 109 | 0x7b2260 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xd3, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xd3, 4) | inferred |
| 110 | 0x7b2260 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xd3, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xd3, 4) | inferred |
| 111 | 0x7b2260 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xd3, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xd3, 4) | inferred |
| 112 | 0x7b2268 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x2, 2) | inferred |
| 113 | 0x7b226c | if ((register, 0x108, 1)) goto (ram, 0x7b2398, 1) |  | (ram, 0x7b2398, 1), (register, 0x108, 1) | inferred |
| 114 | 0x7b2270 | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 115 | 0x7b2270 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 116 | 0x7b2270 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xe4, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xe4, 4) | inferred |
| 117 | 0x7b2270 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xe4, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xe4, 4) | inferred |
| 118 | 0x7b2270 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xe4, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xe4, 4) | inferred |
| 119 | 0x7b2270 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xe4, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xe4, 4) | inferred |
| 120 | 0x7b2270 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xe4, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xe4, 4) | inferred |
| 121 | 0x7b2274 | branch((ram, 0x7b239c, 1)) |  | (ram, 0x7b239c, 1) | inferred |
| 122 | 0x7b2278 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 123 | 0x7b2278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 124 | 0x7b2278 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x137, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x137, 4) | inferred |
| 125 | 0x7b2278 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x137, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x137, 4) | inferred |
| 126 | 0x7b2278 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x137, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x137, 4) | inferred |
| 127 | 0x7b2278 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x137, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x137, 4) | inferred |
| 128 | 0x7b2278 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x137, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x137, 4) | inferred |
| 129 | 0x7b2278 | (unique, 0x10000483, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000483, 4) | (ram, 0xcdc558, 4) | inferred |
| 130 | 0x7b228c | (register, 0x4000, 1) = (ram, 0x323300, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x323300, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x7b228c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 132 | 0x7b228c | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x140, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x140, 4) | inferred |
| 133 | 0x7b228c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x140, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x140, 4) | inferred |
| 134 | 0x7b228c | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x140, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x140, 4) | inferred |
| 135 | 0x7b228c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x140, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x140, 4) | inferred |
| 136 | 0x7b228c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x140, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x140, 4) | inferred |
| 137 | 0x7b2290 | if ((register, 0x4000, 1)) goto (ram, 0x7b229c, 1) |  | (ram, 0x7b229c, 1), (register, 0x4000, 1) | inferred |
| 138 | 0x7b2294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x7b2294 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x648, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x648, 8) | inferred |
| 140 | 0x7b2298 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x7b2298 | if ((unique, 0x31500, 1)) goto (ram, 0x7b231c, 1) |  | (ram, 0x7b231c, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x7b229c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7b229c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 144 | 0x7b22a4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7d0, 4) | exact |
| 145 | 0x7b22ac | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 146 | 0x7b22ac | if ((unique, 0x2000, 1)) goto (ram, 0x7b2318, 1) |  | (ram, 0x7b2318, 1), (unique, 0x2000, 1) | inferred |
| 147 | 0x7b22b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x7b22b0 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7b22b0 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7b22b0 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7b22b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x18, 8) | inferred |
| 152 | 0x7b22b4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7b22b4 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7b22b4 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7b22b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fe, 8), (const, 0x8, 8) | inferred |
| 156 | 0x7b22c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 157 | 0x7b22c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7b22c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x7b22c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000487, 8), (unique, 0x1000048f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000487, 8), (unique, 0x1000048f, 8) | inferred |
| 160 | 0x7b22c8 | (unique, 0x10000487, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000487, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x7b22c8 | (unique, 0x1000048f, 8) = copy((unique, 0x100004a3, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100004a3, 8) | inferred |
| 162 | 0x7b22c8 | (unique, 0x100004a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a3, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x7b22d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000040e, 8) | exact |
| 164 | 0x7b22d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x7b22d0 | (unique, 0x10000168, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7b22d0 | (unique, 0x10000170, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7b22d0 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7b22d0 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7b22d0 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7b22d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000356, 8), (const, 0x4, 8) | inferred |
| 171 | 0x7b22d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x7b22d4 | (unique, 0x10000180, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7b22d4 | (unique, 0x10000366, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7b22d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8), (const, 0x8, 8) | inferred |
| 175 | 0x7b22d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 176 | 0x7b22d8 | (register, 0x4010, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 177 | 0x7b22dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 178 | 0x7b22dc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 179 | 0x7b22dc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 180 | 0x7b22dc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 181 | 0x7b22e0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 182 | 0x7b22e0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x7b22e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 184 | 0x7b22e0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 185 | 0x7b22e4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x7b22e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 187 | 0x7b22f0 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (const, 0xc0200000, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (const, 0xc0200000, 4) | inferred |
| 188 | 0x7b22f0 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 189 | 0x7b22f4 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (const, 0xc0200000, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (const, 0xc0200000, 4) | inferred |
| 190 | 0x7b22f4 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 191 | 0x7b22f8 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (const, 0xc0200000, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (const, 0xc0200000, 4) | inferred |
| 192 | 0x7b22f8 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 193 | 0x7b22fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 194 | 0x7b2300 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 195 | 0x7b2304 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 196 | 0x7b230c | (ram, 0x323f80, 8)((unique, 0x100004ab, 8), (const, 0x3a, 4), (VARIABLE, 0x0, 12), (const, 0x0, 4), (unique, 0x100004b3, 8), (const, 0x0, 8)) |  | (ram, 0x323f80, 8), (unique, 0x100004ab, 8), (const, 0x3a, 4), (VAR... | inferred |
| 197 | 0x7b230c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 198 | 0x7b230c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x7b230c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e9, 4) | inferred |
| 200 | 0x7b230c | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x1e9, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x1e9, 4) | inferred |
| 201 | 0x7b230c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x1e9, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x1e9, 4) | inferred |
| 202 | 0x7b230c | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x1e9, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x1e9, 4) | inferred |
| 203 | 0x7b230c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x1e9, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x1e9, 4) | inferred |
| 204 | 0x7b230c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x1e9, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x1e9, 4) | inferred |
| 205 | 0x7b230c | (unique, 0x100004ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8) | inferred |
| 206 | 0x7b230c | (unique, 0x100004b3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100004b3, 8) | (register, 0x4010, 8) | inferred |
| 207 | 0x7b2314 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 208 | 0x7b2314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ee, 4) | inferred |
| 209 | 0x7b2314 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x1ee, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x1ee, 4) | inferred |
| 210 | 0x7b2314 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x1ee, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x1ee, 4) | inferred |
| 211 | 0x7b2314 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x1ee, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x1ee, 4) | inferred |
| 212 | 0x7b2314 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x1ee, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x1ee, 4) | inferred |
| 213 | 0x7b2314 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x1ee, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x1ee, 4) | inferred |
| 214 | 0x7b2314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 215 | 0x7b2318 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 216 | 0x7b2318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f2, 4) | inferred |
| 217 | 0x7b2318 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 218 | 0x7b2318 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x1f2, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x1f2, 4) | inferred |
| 219 | 0x7b2318 | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | inferred |
| 220 | 0x7b2318 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x1f2, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x1f2, 4) | inferred |
| 221 | 0x7b2318 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 222 | 0x7b2318 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x1f2, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x1f2, 4) | inferred |
| 223 | 0x7b2318 | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 224 | 0x7b2318 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x1f2, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x1f2, 4) | inferred |
| 225 | 0x7b2318 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 226 | 0x7b2318 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x1f2, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x1f2, 4) | inferred |
| 227 | 0x7b2318 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 228 | 0x7b2318 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x648, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x648, 8) | inferred |
| 229 | 0x7b231c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 230 | 0x7b231c | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | inferred |
| 231 | 0x7b231c | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 232 | 0x7b231c | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 233 | 0x7b231c | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 234 | 0x7b231c | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 235 | 0x7b2320 | (register, 0x4000, 1) = (ram, 0x319460, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319460, 8), (register, 0x4000, 8) | inferred |
| 236 | 0x7b2320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 237 | 0x7b2320 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x1f5, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x1f5, 4) | inferred |
| 238 | 0x7b2320 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x1f5, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x1f5, 4) | inferred |
| 239 | 0x7b2320 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x1f5, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x1f5, 4) | inferred |
| 240 | 0x7b2320 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x1f5, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x1f5, 4) | inferred |
| 241 | 0x7b2320 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x1f5, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x1f5, 4) | inferred |
| 242 | 0x7b2324 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 243 | 0x7b2324 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b23e4, 1) |  | (ram, 0x7b23e4, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x7b232c | (register, 0x4000, 1) = (ram, 0x32c680, 8)((const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32c680, 8), (const, 0x0, 4) | inferred |
| 245 | 0x7b232c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 246 | 0x7b232c | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x1fe, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x1fe, 4) | inferred |
| 247 | 0x7b232c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x1fe, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x1fe, 4) | inferred |
| 248 | 0x7b232c | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x1fe, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x1fe, 4) | inferred |
| 249 | 0x7b232c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x1fe, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x1fe, 4) | inferred |
| 250 | 0x7b232c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x1fe, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x1fe, 4) | inferred |
| 251 | 0x7b2334 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 252 | 0x7b2334 | if ((unique, 0x31500, 1)) goto (ram, 0x7b23a8, 1) |  | (ram, 0x7b23a8, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x7b2338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x7b2338 | (unique, 0x100001d0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 255 | 0x7b2338 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x4c0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4c0, 8) | inferred |
| 256 | 0x7b2338 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0xc, 8) | inferred |
| 257 | 0x7b233c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x7b233c | if ((unique, 0x31500, 1)) goto (ram, 0x7b23a8, 1) |  | (ram, 0x7b23a8, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x7b2340 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 260 | 0x7b2340 | (unique, 0x100001e8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 261 | 0x7b2340 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4c0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x4c0, 8) | inferred |
| 262 | 0x7b2340 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x10, 8) | inferred |
| 263 | 0x7b2340 | (unique, 0x100004d3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004d3, 8) | (unique, 0xc200, 8) | inferred |
| 264 | 0x7b2348 | (register, 0x4000, 8) = (ram, 0x7b3928, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7b3928, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 265 | 0x7b2348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 266 | 0x7b2348 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x20c, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x20c, 4) | inferred |
| 267 | 0x7b2348 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x20c, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x20c, 4) | inferred |
| 268 | 0x7b2348 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x20c, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x20c, 4) | inferred |
| 269 | 0x7b2348 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x20c, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x20c, 4) | inferred |
| 270 | 0x7b2348 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x20c, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x20c, 4) | inferred |
| 271 | 0x7b234c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7b234c | if ((unique, 0x31600, 1)) goto (ram, 0x7b23a8, 1) |  | (ram, 0x7b23a8, 1), (unique, 0x31600, 1) | inferred |
| 273 | 0x7b2350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004db, 8) | exact |
| 274 | 0x7b2350 | (unique, 0x10000200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 275 | 0x7b2350 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x4c0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x4c0, 8) | inferred |
| 276 | 0x7b2350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x10, 8) | inferred |
| 277 | 0x7b2350 | (unique, 0x100004db, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004db, 8) | (unique, 0xc200, 8) | inferred |
| 278 | 0x7b2354 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 279 | 0x7b2358 | if ((register, 0x108, 1)) goto (ram, 0x7b23a8, 1) |  | (ram, 0x7b23a8, 1), (register, 0x108, 1) | inferred |
| 280 | 0x7b235c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x7b235c | (unique, 0x10000218, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 282 | 0x7b235c | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x4c0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x4c0, 8) | inferred |
| 283 | 0x7b235c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0xc, 8) | inferred |
| 284 | 0x7b2360 | (unique, 0x79a00, 4) = (unique, 0x10000483, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x10000483, 4), (unique, 0x48f00, 4) | exact |
| 285 | 0x7b2368 | (unique, 0x2000, 1) = int_less((const, 0x5dc, 4), (unique, 0x79a00, 4)) | (unique, 0x2000, 1) | (const, 0x5dc, 4), (unique, 0x79a00, 4) | inferred |
| 286 | 0x7b2368 | if ((unique, 0x2000, 1)) goto (ram, 0x7b23a8, 1) |  | (ram, 0x7b23a8, 1), (unique, 0x2000, 1) | inferred |
| 287 | 0x7b2380 | *((register, 0x4010, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x2, 4) | exact |
| 288 | 0x7b2380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x239, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x239, 4) | inferred |
| 289 | 0x7b2380 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x239, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x239, 4) | inferred |
| 290 | 0x7b239c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 291 | 0x7b239c | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | inferred |
| 292 | 0x7b239c | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 293 | 0x7b239c | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 294 | 0x7b239c | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 295 | 0x7b239c | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 296 | 0x7b23a0 | (register, 0x4000, 1) = (ram, 0x319460, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319460, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x7b23a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 298 | 0x7b23a0 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xe8, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xe8, 4) | inferred |
| 299 | 0x7b23a0 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xe8, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xe8, 4) | inferred |
| 300 | 0x7b23a0 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xe8, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xe8, 4) | inferred |
| 301 | 0x7b23a0 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xe8, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xe8, 4) | inferred |
| 302 | 0x7b23a0 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xe8, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xe8, 4) | inferred |
| 303 | 0x7b23a4 | if ((register, 0x4000, 1)) goto (ram, 0x7b23b8, 1) |  | (ram, 0x7b23b8, 1), (register, 0x4000, 1) | inferred |
| 304 | 0x7b23a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 305 | 0x7b23a8 | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0... | inferred |
| 306 | 0x7b23a8 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0... | inferred |
| 307 | 0x7b23a8 | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0... | inferred |
| 308 | 0x7b23a8 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0... | inferred |
| 309 | 0x7b23a8 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0... | inferred |
| 310 | 0x7b23b0 | *((register, 0x4010, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 4) | exact |
| 311 | 0x7b23b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 312 | 0x7b23b0 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xf1, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xf1, 4) | inferred |
| 313 | 0x7b23b0 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xf1, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xf1, 4) | inferred |
| 314 | 0x7b23b0 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xf1, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xf1, 4) | inferred |
| 315 | 0x7b23b0 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xf1, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xf1, 4) | inferred |
| 316 | 0x7b23b0 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xf1, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xf1, 4) | inferred |
| 317 | 0x7b23b8 | if ((register, 0x108, 1)) goto (ram, 0x7b23c4, 1) |  | (ram, 0x7b23c4, 1), (register, 0x108, 1) | inferred |
| 318 | 0x7b23c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 319 | 0x7b23c4 | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | inferred |
| 320 | 0x7b23c4 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 321 | 0x7b23c4 | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 322 | 0x7b23c4 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 323 | 0x7b23c4 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 324 | 0x7b23c8 | *((register, 0x4008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | exact |
| 325 | 0x7b23c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 326 | 0x7b23c8 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xcd, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xcd, 4) | inferred |
| 327 | 0x7b23c8 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xcd, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xcd, 4) | inferred |
| 328 | 0x7b23c8 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xcd, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xcd, 4) | inferred |
| 329 | 0x7b23c8 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xcd, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xcd, 4) | inferred |
| 330 | 0x7b23c8 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xcd, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xcd, 4) | inferred |
| 331 | 0x7b23cc | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 332 | 0x7b23cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 333 | 0x7b23cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 334 | 0x7b23cc | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xaf, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xaf, 4) | inferred |
| 335 | 0x7b23cc | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0... | inferred |
| 336 | 0x7b23cc | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xaf, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xaf, 4) | inferred |
| 337 | 0x7b23cc | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0... | inferred |
| 338 | 0x7b23cc | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0xaf, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0xaf, 4) | inferred |
| 339 | 0x7b23cc | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0xe2b084, 2), (ram, 0... | inferred |
| 340 | 0x7b23cc | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xaf, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xaf, 4) | inferred |
| 341 | 0x7b23cc | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0... | inferred |
| 342 | 0x7b23cc | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xaf, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xaf, 4) | inferred |
| 343 | 0x7b23cc | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0... | inferred |
| 344 | 0x7b23d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 345 | 0x7b23d0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 346 | 0x7b23d0 | (ram, 0xdb3090, 1) = copy((ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1) | inferred |
| 347 | 0x7b23d0 | (ram, 0xe2b074, 4) = copy((ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4) | inferred |
| 348 | 0x7b23d0 | (ram, 0xe2b084, 2) = copy((ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2) | inferred |
| 349 | 0x7b23d0 | (ram, 0xe2b086, 1) = copy((ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1) | inferred |
| 350 | 0x7b23d0 | (ram, 0xe2b094, 4) = copy((ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4) | inferred |
| 351 | 0x7b23d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 352 | 0x7b23d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 353 | 0x7b23d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 354 | 0x7b23d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 355 | 0x7b23d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 356 | 0x7b23e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 357 | 0x7b23e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 358 | 0x7b23e0 | (ram, 0xdb3090, 1) = copy((ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1) | inferred |
| 359 | 0x7b23e0 | (ram, 0xe2b074, 4) = copy((ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4) | inferred |
| 360 | 0x7b23e0 | (ram, 0xe2b084, 2) = copy((ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2) | inferred |
| 361 | 0x7b23e0 | (ram, 0xe2b086, 1) = copy((ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1) | inferred |
| 362 | 0x7b23e0 | (ram, 0xe2b094, 4) = copy((ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4) | inferred |
| 363 | 0x7b23e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 364 | 0x7b23e0 | (ram, 0xdb3090, 1) = copy((ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1) | inferred |
| 365 | 0x7b23e0 | (ram, 0xe2b074, 4) = copy((ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4) | inferred |
| 366 | 0x7b23e0 | (ram, 0xe2b084, 2) = copy((ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2) | inferred |
| 367 | 0x7b23e0 | (ram, 0xe2b086, 1) = copy((ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1) | inferred |
| 368 | 0x7b23e0 | (ram, 0xe2b094, 4) = copy((ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4) | inferred |
| 369 | 0x7b23e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x7b23e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 371 | 0x7b23e0 | (ram, 0xdb3090, 1) = copy((ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1) | inferred |
| 372 | 0x7b23e0 | (ram, 0xe2b074, 4) = copy((ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4) | inferred |
| 373 | 0x7b23e0 | (ram, 0xe2b084, 2) = copy((ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2) | inferred |
| 374 | 0x7b23e0 | (ram, 0xe2b086, 1) = copy((ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1) | inferred |
| 375 | 0x7b23e0 | (ram, 0xe2b094, 4) = copy((ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4) | inferred |
| 376 | 0x7b23e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 377 | 0x7b23e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 378 | 0x7b23e0 | (ram, 0xdb3090, 1) = copy((ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1) | inferred |
| 379 | 0x7b23e0 | (ram, 0xe2b074, 4) = copy((const, 0x0, 4)) | (ram, 0xe2b074, 4) | (const, 0x0, 4) | inferred |
| 380 | 0x7b23e0 | (ram, 0xe2b086, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b086, 1) | (const, 0x0, 1) | inferred |
| 381 | 0x7b23e0 | (ram, 0xe2b094, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2b094, 4) | (const, 0x3f800000, 4) | inferred |
| 382 | 0x7b23e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 383 | 0x7b23e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 384 | 0x7b23e0 | (ram, 0xdb3090, 1) = copy((ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1) | inferred |
| 385 | 0x7b23e0 | (ram, 0xe2b074, 4) = copy((ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4) | inferred |
| 386 | 0x7b23e0 | (ram, 0xe2b084, 2) = copy((ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2) | inferred |
| 387 | 0x7b23e0 | (ram, 0xe2b086, 1) = copy((ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1) | inferred |
| 388 | 0x7b23e0 | (ram, 0xe2b094, 4) = copy((ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4) | inferred |
| 389 | 0x7b23e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 390 | 0x7b23e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 391 | 0x7b23e0 | (ram, 0xdb3090, 1) = copy((ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1) | inferred |
| 392 | 0x7b23e0 | (ram, 0xe2b074, 4) = copy((ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4) | inferred |
| 393 | 0x7b23e0 | (ram, 0xe2b084, 2) = copy((ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2) | inferred |
| 394 | 0x7b23e0 | (ram, 0xe2b086, 1) = copy((ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1) | inferred |
| 395 | 0x7b23e0 | (ram, 0xe2b094, 4) = copy((ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4) | inferred |
| 396 | 0x7b23e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 397 | 0x7b23e0 | (ram, 0xe2b084, 1) = copy((const, 0xff, 1)) | (ram, 0xe2b084, 1) | (const, 0xff, 1) | inferred |
| 398 | 0x7b23e0 | (ram, 0xe2b085, 1) = copy((const, 0x0, 1)) | (ram, 0xe2b085, 1) | (const, 0x0, 1) | inferred |
| 399 | 0x7b23ec | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 400 | 0x7b23ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 401 | 0x7b23ec | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x24a, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x24a, 4) | inferred |
| 402 | 0x7b23ec | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x24a, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x24a, 4) | inferred |
| 403 | 0x7b23ec | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x24a, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x24a, 4) | inferred |
| 404 | 0x7b23ec | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x24a, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x24a, 4) | inferred |
| 405 | 0x7b23ec | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x24a, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x24a, 4) | inferred |
| 406 | 0x7b23f0 | if ((register, 0x4000, 1)) goto (ram, 0x7b242c, 1) |  | (ram, 0x7b242c, 1), (register, 0x4000, 1) | inferred |
| 407 | 0x7b23f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x7b23f4 | (unique, 0x10000230, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 409 | 0x7b23f4 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4c0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x4c0, 8) | inferred |
| 410 | 0x7b23f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000238, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8), (const, 0xc, 8) | inferred |
| 411 | 0x7b23f8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 412 | 0x7b23f8 | if ((unique, 0x31300, 1)) goto (ram, 0x7b2400, 1) |  | (ram, 0x7b2400, 1), (unique, 0x31300, 1) | inferred |
| 413 | 0x7b23fc | *((unique, 0xc000, 8)) = (unique, 0x10000483, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000483, 4) | exact |
| 414 | 0x7b23fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x256, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x256, 4) | inferred |
| 415 | 0x7b23fc | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x256, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x256, 4) | inferred |
| 416 | 0x7b23fc | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x256, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x256, 4) | inferred |
| 417 | 0x7b23fc | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x256, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x256, 4) | inferred |
| 418 | 0x7b23fc | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x256, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x256, 4) | inferred |
| 419 | 0x7b23fc | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x256, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x256, 4) | inferred |
| 420 | 0x7b23fc | (unique, 0x10000248, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 421 | 0x7b23fc | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x4c0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x4c0, 8) | inferred |
| 422 | 0x7b23fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000250, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8), (const, 0xc, 8) | inferred |
| 423 | 0x7b2400 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100004bb, 8) | exact |
| 424 | 0x7b2400 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 425 | 0x7b2400 | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | inferred |
| 426 | 0x7b2400 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 427 | 0x7b2400 | (ram, 0xe2b084, 2) = phi((ram, 0xe2b084, 2), (ram, 0xe2b084, 2)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (ram, 0xe2b084, 2) | inferred |
| 428 | 0x7b2400 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 429 | 0x7b2400 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 430 | 0x7b2400 | (unique, 0x10000260, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 431 | 0x7b2400 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x4c0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x4c0, 8) | inferred |
| 432 | 0x7b2400 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000268, 8), (const, 0x10, 8) | inferred |
| 433 | 0x7b2400 | (unique, 0x100004bb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004bb, 8) | (unique, 0xc200, 8) | inferred |
| 434 | 0x7b2408 | (register, 0x4000, 8) = (ram, 0x7b3928, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7b3928, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 435 | 0x7b2408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25b, 4) | inferred |
| 436 | 0x7b2408 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x25b, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x25b, 4) | inferred |
| 437 | 0x7b2408 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x25b, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x25b, 4) | inferred |
| 438 | 0x7b2408 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x25b, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x25b, 4) | inferred |
| 439 | 0x7b2408 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x25b, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x25b, 4) | inferred |
| 440 | 0x7b2408 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x25b, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x25b, 4) | inferred |
| 441 | 0x7b2410 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x7b2410 | if ((unique, 0x31600, 1)) goto (ram, 0x7b2420, 1) |  | (ram, 0x7b2420, 1), (unique, 0x31600, 1) | inferred |
| 443 | 0x7b2414 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 444 | 0x7b2414 | (unique, 0x10000278, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 445 | 0x7b2414 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x4c0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x4c0, 8) | inferred |
| 446 | 0x7b2414 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x10, 8) | inferred |
| 447 | 0x7b2414 | (unique, 0x100004c3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004c3, 8) | (unique, 0xc200, 8) | inferred |
| 448 | 0x7b2418 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4048, 8) | inferred |
| 449 | 0x7b241c | if ((register, 0x108, 1)) goto (ram, 0x7b243c, 1) |  | (ram, 0x7b243c, 1), (register, 0x108, 1) | inferred |
| 450 | 0x7b2424 | *((unique, 0xc000, 8)) = (unique, 0x10000483, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000483, 4) | exact |
| 451 | 0x7b2424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26d, 4) | inferred |
| 452 | 0x7b2424 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x26d, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x26d, 4) | inferred |
| 453 | 0x7b2424 | (unique, 0x10000290, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 454 | 0x7b2424 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x4c0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x4c0, 8) | inferred |
| 455 | 0x7b2424 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000298, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8), (const, 0xc, 8) | inferred |
| 456 | 0x7b2428 | branch((ram, 0x7b2440, 1)) |  | (ram, 0x7b2440, 1) | inferred |
| 457 | 0x7b2428 | (unique, 0x10000497, 4) = copy((unique, 0x10000483, 4)) | (unique, 0x10000497, 4) | (unique, 0x10000483, 4) | inferred |
| 458 | 0x7b2430 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 459 | 0x7b2430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c3, 4) | inferred |
| 460 | 0x7b2430 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x2c3, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x2c3, 4) | inferred |
| 461 | 0x7b2430 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x2c3, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x2c3, 4) | inferred |
| 462 | 0x7b2430 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x2c3, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x2c3, 4) | inferred |
| 463 | 0x7b2430 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x2c3, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x2c3, 4) | inferred |
| 464 | 0x7b2430 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x2c3, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x2c3, 4) | inferred |
| 465 | 0x7b2430 | (unique, 0x100002a8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 466 | 0x7b2430 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x4c0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x4c0, 8) | inferred |
| 467 | 0x7b2430 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b0, 8), (const, 0xc, 8) | inferred |
| 468 | 0x7b2434 | *((unique, 0x1000044b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044b, 8), (const, 0x0, 4) | exact |
| 469 | 0x7b2434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c6, 4) | inferred |
| 470 | 0x7b2434 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x2c6, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x2c6, 4) | inferred |
| 471 | 0x7b2434 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x2c6, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x2c6, 4) | inferred |
| 472 | 0x7b2434 | (ram, 0xe2b084, 2) = indirect((ram, 0xe2b084, 2), (const, 0x2c6, 4)) | (ram, 0xe2b084, 2) | (ram, 0xe2b084, 2), (const, 0x2c6, 4) | inferred |
| 473 | 0x7b2434 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x2c6, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x2c6, 4) | inferred |
| 474 | 0x7b2434 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x2c6, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x2c6, 4) | inferred |
| 475 | 0x7b2434 | (unique, 0x1000043b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 476 | 0x7b2434 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x4c0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x4c0, 8) | inferred |
| 477 | 0x7b2434 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x10, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x10, 8) | inferred |
| 478 | 0x7b2434 | (unique, 0x10000453, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 479 | 0x7b2434 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x4c0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (const, 0x4c0, 8) | inferred |
| 480 | 0x7b2434 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x14, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x14, 8) | inferred |
| 481 | 0x7b2434 | (unique, 0x1000046b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 482 | 0x7b2434 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x4c0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x4c0, 8) | inferred |
| 483 | 0x7b2434 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x16, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x16, 8) | inferred |
| 484 | 0x7b2434 | *((unique, 0x10000463, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000463, 8), (const, 0x0, 2) | exact |
| 485 | 0x7b2434 | *((unique, 0x1000047b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x0, 2) | exact |
| 486 | 0x7b243c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x7b243c | (unique, 0x100002d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 488 | 0x7b243c | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4c0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x4c0, 8) | inferred |
| 489 | 0x7b243c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0xc, 8) | inferred |
| 490 | 0x7b2440 | (unique, 0x100000f0, 4) = phi((unique, 0x10000497, 4), (unique, 0x48f00, 4)) | (unique, 0x100000f0, 4) | (unique, 0x10000497, 4), (unique, 0x48f00, 4) | inferred |
| 491 | 0x7b2440 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 492 | 0x7b2440 | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | inferred |
| 493 | 0x7b2448 | (unique, 0x79a00, 4) = (unique, 0x10000483, 4) - (unique, 0x100000f0, 4) | (unique, 0x79a00, 4) | (unique, 0x10000483, 4), (unique, 0x100000f0, 4) | exact |
| 494 | 0x7b2450 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x5dd, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x5dd, 4) | inferred |
| 495 | 0x7b2458 | (unique, 0x74700, 1) = int_2comp((register, 0x105, 1)) | (unique, 0x74700, 1) | (register, 0x105, 1) | inferred |
| 496 | 0x7b2468 | (unique, 0x3600, 1) = int_less((unique, 0x79a00, 4), (const, 0x5dd, 4)) | (unique, 0x3600, 1) | (unique, 0x79a00, 4), (const, 0x5dd, 4) | inferred |
| 497 | 0x7b2468 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 498 | 0x7b2468 | if ((unique, 0x3600, 1)) goto (ram, 0x7b246c, 1) |  | (ram, 0x7b246c, 1), (unique, 0x3600, 1) | inferred |
| 499 | 0x7b2468 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2148\n0x7b217c"]
    BB1["Block 1\n0x7b220c\n0x7b2210"]
    BB2["Block 2\n0x7b2214\n0x7b2218"]
    BB3["Block 3\n0x7b221c\n0x7b2220"]
    BB4["Block 4\n0x7b2224\n0x7b2240"]
    BB5["Block 5\n0x7b2244\n0x7b2244"]
    BB6["Block 6\n0x7b2278\n0x7b2290"]
    BB7["Block 7\n0x7b2294\n0x7b2298"]
    BB8["Block 8\n0x7b229c\n0x7b22ac"]
    BB9["Block 9\n0x7b22b0\n0x7b22c8"]
    BB10["Block 10\n0x7b22c8\n0x7b22c8"]
    BB11["Block 11\n0x7b22c8\n0x7b2314"]
    BB12["Block 12\n0x7b2318\n0x7b2318"]
    BB13["Block 13\n0x7b231c\n0x7b2324"]
    BB14["Block 14\n0x7b23e4\n0x7b23f0"]
    BB15["Block 15\n0x7b23d0\n0x7b2438"]
    BB16["Block 16\n0x7b23f4\n0x7b23f8"]
    BB17["Block 17\n0x7b23fc\n0x7b23fc"]
    BB18["Block 18\n0x7b2400\n0x7b2410"]
    BB19["Block 19\n0x7b2414\n0x7b241c"]
    BB20["Block 20\n0x7b2420\n0x7b2428"]
    BB21["Block 21\n0x7b243c\n0x7b243c"]
    BB22["Block 22\n0x7b2440\n0x7b2468"]
    BB23["Block 23\n0x7b2468\n0x7b2468"]
    BB24["Block 24\n0x7b23d0\n0x7b2484"]
    BB25["Block 25\n0x7b2328\n0x7b2334"]
    BB26["Block 26\n0x7b2338\n0x7b233c"]
    BB27["Block 27\n0x7b2340\n0x7b234c"]
    BB28["Block 28\n0x7b2350\n0x7b2358"]
    BB29["Block 29\n0x7b235c\n0x7b2368"]
    BB30["Block 30\n0x7b236c\n0x7b23e0"]
    BB31["Block 31\n0x7b2180\n0x7b2184"]
    BB32["Block 32\n0x7b2250\n0x7b226c"]
    BB33["Block 33\n0x7b2270\n0x7b2274"]
    BB34["Block 34\n0x7b239c\n0x7b23a4"]
    BB35["Block 35\n0x7b23a8\n0x7b23e0"]
    BB36["Block 36\n0x7b23b8\n0x7b23b8"]
    BB37["Block 37\n0x7b23bc\n0x7b23e0"]
    BB38["Block 38\n0x7b2188\n0x7b218c"]
    BB39["Block 39\n0x7b2190\n0x7b2194"]
    BB40["Block 40\n0x7b23c4\n0x7b23c8"]
    BB41["Block 41\n0x7b2198\n0x7b21b4"]
    BB42["Block 42\n0x7b21b8\n0x7b21b8"]
    BB43["Block 43\n0x7b21bc\n0x7b21c4"]
    BB44["Block 44\n0x7b21c8\n0x7b21d4"]
    BB45["Block 45\n0x7b21d8\n0x7b21e0"]
    BB46["Block 46\n0x7b21e4\n0x7b21fc"]
    BB47["Block 47\n0x7b2200\n0x7b2208"]
    BB48["Block 48\n0x7b23cc\n0x7b23e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB31
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB32
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB40
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB48
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB48
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB48
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b2148 | 0x7b217c | 0 | 2 |
| 1 | 0x7b220c | 0x7b2210 | 1 | 2 |
| 2 | 0x7b2214 | 0x7b2218 | 1 | 2 |
| 3 | 0x7b221c | 0x7b2220 | 1 | 2 |
| 4 | 0x7b2224 | 0x7b2240 | 1 | 2 |
| 5 | 0x7b2244 | 0x7b2244 | 1 | 1 |
| 6 | 0x7b2278 | 0x7b2290 | 1 | 2 |
| 7 | 0x7b2294 | 0x7b2298 | 1 | 2 |
| 8 | 0x7b229c | 0x7b22ac | 2 | 2 |
| 9 | 0x7b22b0 | 0x7b22c8 | 1 | 2 |
| 10 | 0x7b22c8 | 0x7b22c8 | 1 | 1 |
| 11 | 0x7b22c8 | 0x7b2314 | 2 | 1 |
| 12 | 0x7b2318 | 0x7b2318 | 2 | 1 |
| 13 | 0x7b231c | 0x7b2324 | 2 | 2 |
| 14 | 0x7b23e4 | 0x7b23f0 | 1 | 2 |
| 15 | 0x7b23d0 | 0x7b2438 | 1 | 0 |
| 16 | 0x7b23f4 | 0x7b23f8 | 1 | 2 |
| 17 | 0x7b23fc | 0x7b23fc | 1 | 1 |
| 18 | 0x7b2400 | 0x7b2410 | 2 | 2 |
| 19 | 0x7b2414 | 0x7b241c | 1 | 2 |
| 20 | 0x7b2420 | 0x7b2428 | 2 | 1 |
| 21 | 0x7b243c | 0x7b243c | 1 | 1 |
| 22 | 0x7b2440 | 0x7b2468 | 2 | 2 |
| 23 | 0x7b2468 | 0x7b2468 | 1 | 1 |
| 24 | 0x7b23d0 | 0x7b2484 | 2 | 0 |
| 25 | 0x7b2328 | 0x7b2334 | 1 | 2 |
| 26 | 0x7b2338 | 0x7b233c | 1 | 2 |
| 27 | 0x7b2340 | 0x7b234c | 1 | 2 |
| 28 | 0x7b2350 | 0x7b2358 | 1 | 2 |
| 29 | 0x7b235c | 0x7b2368 | 1 | 2 |
| 30 | 0x7b236c | 0x7b23e0 | 1 | 0 |
| 31 | 0x7b2180 | 0x7b2184 | 1 | 2 |
| 32 | 0x7b2250 | 0x7b226c | 2 | 2 |
| 33 | 0x7b2270 | 0x7b2274 | 1 | 1 |
| 34 | 0x7b239c | 0x7b23a4 | 2 | 2 |
| 35 | 0x7b23a8 | 0x7b23e0 | 6 | 0 |
| 36 | 0x7b23b8 | 0x7b23b8 | 1 | 2 |
| 37 | 0x7b23bc | 0x7b23e0 | 1 | 0 |
| 38 | 0x7b2188 | 0x7b218c | 1 | 2 |
| 39 | 0x7b2190 | 0x7b2194 | 1 | 2 |
| 40 | 0x7b23c4 | 0x7b23c8 | 3 | 1 |
| 41 | 0x7b2198 | 0x7b21b4 | 2 | 2 |
| 42 | 0x7b21b8 | 0x7b21b8 | 1 | 1 |
| 43 | 0x7b21bc | 0x7b21c4 | 2 | 2 |
| 44 | 0x7b21c8 | 0x7b21d4 | 1 | 2 |
| 45 | 0x7b21d8 | 0x7b21e0 | 1 | 2 |
| 46 | 0x7b21e4 | 0x7b21fc | 1 | 2 |
| 47 | 0x7b2200 | 0x7b2208 | 1 | 1 |
| 48 | 0x7b23cc | 0x7b23e0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2148\n0x7b217f"]
    BB1["Block 1\n0x7b2180\n0x7b2187"]
    BB2["Block 2\n0x7b2188\n0x7b218f"]
    BB3["Block 3\n0x7b2190\n0x7b2197"]
    BB4["Block 4\n0x7b2198\n0x7b21b7"]
    BB5["Block 5\n0x7b21b8\n0x7b21bb"]
    BB6["Block 6\n0x7b21bc\n0x7b21c7"]
    BB7["Block 7\n0x7b21c8\n0x7b21d7"]
    BB8["Block 8\n0x7b21d8\n0x7b21e3"]
    BB9["Block 9\n0x7b21e4\n0x7b21ff"]
    BB10["Block 10\n0x7b2200\n0x7b220b"]
    BB11["Block 11\n0x7b220c\n0x7b2213"]
    BB12["Block 12\n0x7b2214\n0x7b221b"]
    BB13["Block 13\n0x7b221c\n0x7b2223"]
    BB14["Block 14\n0x7b2224\n0x7b2243"]
    BB15["Block 15\n0x7b2244\n0x7b2247"]
    BB16["Block 16\n0x7b2248\n0x7b224f"]
    BB17["Block 17\n0x7b2250\n0x7b226f"]
    BB18["Block 18\n0x7b2270\n0x7b2277"]
    BB19["Block 19\n0x7b2278\n0x7b2293"]
    BB20["Block 20\n0x7b2294\n0x7b229b"]
    BB21["Block 21\n0x7b229c\n0x7b22af"]
    BB22["Block 22\n0x7b22b0\n0x7b2317"]
    BB23["Block 23\n0x7b2318\n0x7b231b"]
    BB24["Block 24\n0x7b231c\n0x7b2327"]
    BB25["Block 25\n0x7b2328\n0x7b2337"]
    BB26["Block 26\n0x7b2338\n0x7b233f"]
    BB27["Block 27\n0x7b2340\n0x7b234f"]
    BB28["Block 28\n0x7b2350\n0x7b235b"]
    BB29["Block 29\n0x7b235c\n0x7b236b"]
    BB30["Block 30\n0x7b236c\n0x7b2397"]
    BB31["Block 31\n0x7b2398\n0x7b239b"]
    BB32["Block 32\n0x7b239c\n0x7b23a7"]
    BB33["Block 33\n0x7b23a8\n0x7b23b7"]
    BB34["Block 34\n0x7b23b8\n0x7b23bb"]
    BB35["Block 35\n0x7b23bc\n0x7b23c3"]
    BB36["Block 36\n0x7b23c4\n0x7b23cb"]
    BB37["Block 37\n0x7b23cc\n0x7b23cf"]
    BB38["Block 38\n0x7b23d0\n0x7b23e3"]
    BB39["Block 39\n0x7b23e4\n0x7b23f3"]
    BB40["Block 40\n0x7b23f4\n0x7b23fb"]
    BB41["Block 41\n0x7b23fc\n0x7b23ff"]
    BB42["Block 42\n0x7b2400\n0x7b2413"]
    BB43["Block 43\n0x7b2414\n0x7b241f"]
    BB44["Block 44\n0x7b2420\n0x7b242b"]
    BB45["Block 45\n0x7b242c\n0x7b243b"]
    BB46["Block 46\n0x7b243c\n0x7b243f"]
    BB47["Block 47\n0x7b2440\n0x7b2487"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB36
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB37
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB36
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB37
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB32
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"UNCONDITIONAL JUMP"| BB38
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b2148 | 0x7b217f | 14 |
| 1 | 0x7b2180 | 0x7b2187 | 2 |
| 2 | 0x7b2188 | 0x7b218f | 2 |
| 3 | 0x7b2190 | 0x7b2197 | 2 |
| 4 | 0x7b2198 | 0x7b21b7 | 8 |
| 5 | 0x7b21b8 | 0x7b21bb | 1 |
| 6 | 0x7b21bc | 0x7b21c7 | 3 |
| 7 | 0x7b21c8 | 0x7b21d7 | 4 |
| 8 | 0x7b21d8 | 0x7b21e3 | 3 |
| 9 | 0x7b21e4 | 0x7b21ff | 7 |
| 10 | 0x7b2200 | 0x7b220b | 3 |
| 11 | 0x7b220c | 0x7b2213 | 2 |
| 12 | 0x7b2214 | 0x7b221b | 2 |
| 13 | 0x7b221c | 0x7b2223 | 2 |
| 14 | 0x7b2224 | 0x7b2243 | 8 |
| 15 | 0x7b2244 | 0x7b2247 | 1 |
| 16 | 0x7b2248 | 0x7b224f | 2 |
| 17 | 0x7b2250 | 0x7b226f | 8 |
| 18 | 0x7b2270 | 0x7b2277 | 2 |
| 19 | 0x7b2278 | 0x7b2293 | 7 |
| 20 | 0x7b2294 | 0x7b229b | 2 |
| 21 | 0x7b229c | 0x7b22af | 5 |
| 22 | 0x7b22b0 | 0x7b2317 | 26 |
| 23 | 0x7b2318 | 0x7b231b | 1 |
| 24 | 0x7b231c | 0x7b2327 | 3 |
| 25 | 0x7b2328 | 0x7b2337 | 4 |
| 26 | 0x7b2338 | 0x7b233f | 2 |
| 27 | 0x7b2340 | 0x7b234f | 4 |
| 28 | 0x7b2350 | 0x7b235b | 3 |
| 29 | 0x7b235c | 0x7b236b | 4 |
| 30 | 0x7b236c | 0x7b2397 | 11 |
| 31 | 0x7b2398 | 0x7b239b | 1 |
| 32 | 0x7b239c | 0x7b23a7 | 3 |
| 33 | 0x7b23a8 | 0x7b23b7 | 4 |
| 34 | 0x7b23b8 | 0x7b23bb | 1 |
| 35 | 0x7b23bc | 0x7b23c3 | 2 |
| 36 | 0x7b23c4 | 0x7b23cb | 2 |
| 37 | 0x7b23cc | 0x7b23cf | 1 |
| 38 | 0x7b23d0 | 0x7b23e3 | 5 |
| 39 | 0x7b23e4 | 0x7b23f3 | 4 |
| 40 | 0x7b23f4 | 0x7b23fb | 2 |
| 41 | 0x7b23fc | 0x7b23ff | 1 |
| 42 | 0x7b2400 | 0x7b2413 | 5 |
| 43 | 0x7b2414 | 0x7b241f | 3 |
| 44 | 0x7b2420 | 0x7b242b | 3 |
| 45 | 0x7b242c | 0x7b243b | 4 |
| 46 | 0x7b243c | 0x7b243f | 1 |
| 47 | 0x7b2440 | 0x7b2487 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 13 | 14 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 14 | 24 |
| 13 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 0 | 31 |
| 0 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 36 |
| 36 | 37 |
| 31 | 38 |
| 38 | 39 |
| 0 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 0 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | bFireGun | bool * |
| parameter | iFireOrdnance | eOrdnanceType * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3308a0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x330d40, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x330d40, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x330d40, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x330d40, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x323300, 8) |
| call_arg | callee: (ram, 0x323f80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319460, 8) |
| call_arg | callee: (ram, 0x32c680, 8) |
| call_arg | callee: (ram, 0x7b3928, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x319460, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlaneWeaponFiringStatus["GetPlaneWeaponFiringStatus"]
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> GetPlaneWeaponFiringStatus
    FindPlayerSlotWithVehiclePointer_callee["FindPlayerSlotWithVehiclePointer"]
    GetPlaneWeaponFiringStatus -->|"call"| FindPlayerSlotWithVehiclePointer_callee
    GetPad_callee["GetPad"]
    GetPlaneWeaponFiringStatus -->|"call"| GetPad_callee
    GetCarGunFired_callee["GetCarGunFired"]
    GetPlaneWeaponFiringStatus -->|"call"| GetCarGunFired_callee
    GetInputType_callee["GetInputType"]
    GetPlaneWeaponFiringStatus -->|"call"| GetInputType_callee
    GetCarGunFired_callee["GetCarGunFired"]
    GetPlaneWeaponFiringStatus -->|"call"| GetCarGunFired_callee
    GetCarGunFired_callee["GetCarGunFired"]
    GetPlaneWeaponFiringStatus -->|"call"| GetCarGunFired_callee
    GetCarGunFired_callee["GetCarGunFired"]
    GetPlaneWeaponFiringStatus -->|"call"| GetCarGunFired_callee
    FlareJustDown_callee["FlareJustDown"]
    GetPlaneWeaponFiringStatus -->|"call"| FlareJustDown_callee
    AddProjectile_callee["AddProjectile"]
    GetPlaneWeaponFiringStatus -->|"call"| AddProjectile_callee
    UseRocket_callee["UseRocket"]
    GetPlaneWeaponFiringStatus -->|"call"| UseRocket_callee
    IsLockedOn_callee["IsLockedOn"]
    GetPlaneWeaponFiringStatus -->|"call"| IsLockedOn_callee
    ScanAndMarkTargetForHeatSeekingMissile_callee["ScanAndMarkTargetForHeatSeekingMissile"]
    GetPlaneWeaponFiringStatus -->|"call"| ScanAndMarkTargetForHeatSeekingMissile_callee
    UseRocket_callee["UseRocket"]
    GetPlaneWeaponFiringStatus -->|"call"| UseRocket_callee
    GetTarget_callee["GetTarget"]
    GetPlaneWeaponFiringStatus -->|"call"| GetTarget_callee
    ScanAndMarkTargetForHeatSeekingMissile_callee["ScanAndMarkTargetForHeatSeekingMissile"]
    GetPlaneWeaponFiringStatus -->|"call"| ScanAndMarkTargetForHeatSeekingMissile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeapons` | `CVehicle` | `0x7b1dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerSlotWithVehiclePointer` | `CWorld` | `0x3308a0` | `0x7b2168` | No | Yes | FindPlayerSlotWithVehiclePointer |
| `GetPad` | `CPad` | `0x32fa20` | `0x7b216c` | No | Yes | GetPad |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x7b21a8` | No | Yes | GetCarGunFired |
| `GetInputType` | `CHID` | `0x319b50` | `0x7b21d8` | No | Yes | GetInputType |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x7b21f0` | No | Yes | GetCarGunFired |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x7b2234` | No | Yes | GetCarGunFired |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x7b2260` | No | Yes | GetCarGunFired |
| `FlareJustDown` | `CPad` | `0x323300` | `0x7b228c` | No | Yes | FlareJustDown |
| `AddProjectile` | `CProjectileInfo` | `0x323f80` | `0x7b230c` | No | Yes | AddProjectile |
| `UseRocket` | `CPad` | `0x319460` | `0x7b2320` | No | Yes | UseRocket |
| `IsLockedOn` | `CWeaponEffects` | `0x32c680` | `0x7b232c` | No | Yes | IsLockedOn |
| `ScanAndMarkTargetForHeatSeekingMissile` | `CVehicle` | `0x7b3928` | `0x7b2348` | No | No |  |
| `UseRocket` | `CPad` | `0x319460` | `0x7b23a0` | No | Yes | UseRocket |
| `GetTarget` | `CPad` | `0x3199e0` | `0x7b23ec` | No | Yes | GetTarget |
| `ScanAndMarkTargetForHeatSeekingMissile` | `CVehicle` | `0x7b3928` | `0x7b2408` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885bc0` | — | — | INDIRECTION | No | Yes |
| `0x9078f0` | — | — | DATA | No | Yes |
| `0x7b1e50` | CVehicle::ProcessWeapons | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
