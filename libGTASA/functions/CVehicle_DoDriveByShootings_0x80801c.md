# Function: `DoDriveByShootings`

> **Qualified Name:** `CVehicle::DoDriveByShootings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80801c` |
| **Signature** | `void DoDriveByShootings(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 222 |
| **Body Range** | `0x80801c` .. `0x808393` |

## Function Metadata

**Comment:**

Weapon.cpp:3707
DWARF DIE: 132ec86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoDriveByShootings(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80801c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoDriveByShootings(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x31e830 | CPlayerPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetCarGunFired @ 0x330d40 | CPad
 * CALLEE: Update @ 0x807730 | CWeapon
 * CALLEE: GetLookLeft @ 0x3289b0 | CPad
 * CALLEE: GetLookRight @ 0x324fc0 | CPad
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: FireFromCar @ 0x8042d4 | CWeapon
 * CALLEE: DoGunFlash @ 0x323a30 | CPed
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVehicle * | CVehicle
 * TYPE: AnimationId | AnimationId
 * TYPE: float | float
 * TYPE: CWeapon * | CWeapon
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: uint | uint
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:3707
   DWARF DIE: 132ec86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoDriveByShootings(CVehicle * this) */

void __thiscall CVehicle::DoDriveByShootings(CVehicle *this)

{
  CWeapon *this_00;
  bool bVar1;
  short sVar2;
  char cVar3;
  bool bCanShootFwd;
  bool bVar4;
  bool LeftIsTrue_FalseIsRight;
  bool RightIsTrue_ForceForBikes;
  int16 iVar5;
  int iVar6;
  uint uVar7;
  CPlayerInfo *pCVar8;
  CPad *this_01;
  CWeaponInfo *pCVar9;
  CAnimBlendAssociation *pCVar10;
  AnimationId id;
  ulong uVar11;
  CPlayerPed *this_02;
  AnimationId id_00;
  AnimationId animId;
  float fVar12;
  AssocGroupId local_68;
  
                    /* Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: bool bCanShootFwd@[???]
                       Unresolved local var: AssocGroupId nAnimGroup@[???]
                       Unresolved local var: CWeapon * pWeapon@[???]
                       Unresolved local var: AnimationId[3] nAnimIds@[???]
                       Unresolved local var: bool bFireWeapon@[???]
                       Unresolved local var: bool bLookRight@[???]
                       Unresolved local var: bool bLookLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
  this_02 = (CPlayerPed *)this->pDriver;
  if (this_02 == (CPlayerPed *)0x0) {
    return;
  }
  pCVar8 = CPlayerPed::GetPlayerInfoForThisPlayerPed(this_02);
  if (pCVar8 == (CPlayerInfo *)0x0) {
    return;
  }
  if (pCVar8->bCanDoDriveBy == false) {
    return;
  }
  this_01 = CPlayerPed::GetPadFromPlayer(this_02);
  if (this_01 == (CPad *)0x0) {
    return;
  }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  cVar3 = (this_02->super_CPed).m_nCurrentWeapon;
  pCVar9 = CWeaponInfo::GetWeaponInfo
                     ((this_02->super_CPed).m_WeaponSlots[cVar3].m_eWeaponType,'\x01');
  if (pCVar9->m_nWeaponSlot != 4) {
    return;
  }
  this_00 = (this_02->super_CPed).m_WeaponSlots + cVar3;
  iVar6 = (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x30])(this);
  if (iVar6 == 0) {
    local_68 = ANIM_STD_PED;
    uVar7 = *(uint *)&this->m_nVehicleFlags >> 10 & 2;
    id_00 = uVar7 + ANIM_STD_CAR_DRIVEBY_LEFT;
    animId = uVar7 + ANIM_STD_CAR_DRIVEBY_RIGHT;
    id = ANIM_STD_NUM;
  }
  else {
    uVar7 = (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x30])(this);
    local_68 = *(AssocGroupId *)(ulong)uVar7;
    animId = ANIM_BIKE_DRIVEBY_RHS;
    id_00 = ANIM_BIKE_DRIVEBY_LHS;
    id = ANIM_BIKE_DRIVEBY_FORWARD;
  }
  bCanShootFwd = iVar6 != 0;
  iVar6 = this->m_vehicleType;
  iVar5 = CPad::GetCarGunFired(this_01,bCanShootFwd,false);
  bVar4 = iVar5 == 1;
  if (iVar6 != 10) {
    bVar4 = iVar5 != 0;
  }
  CWeapon::Update(this_00,(CPed *)0x0);
  if (TheCamera.m_bObbeCinematicCarCamOn == false) {
    uVar11 = (ulong)TheCamera.ActiveCam;
    sVar2 = TheCamera.Cams[uVar11].Mode;
    if ((sVar2 == 0x31) || (sVar2 == 1)) goto LAB_00808140;
    LeftIsTrue_FalseIsRight = TheCamera.Cams[uVar11].LookingLeft != false;
    RightIsTrue_ForceForBikes = TheCamera.Cams[uVar11].LookingRight != false;
  }
  else {
LAB_00808140:
    LeftIsTrue_FalseIsRight = CPad::GetLookLeft(this_01,true);
    RightIsTrue_ForceForBikes = CPad::GetLookRight(this_01,true);
  }
  iVar6 = (this_02->super_CPed).m_WeaponSlots[cVar3].m_nAmmoTotal;
  bVar1 = bVar4;
  if (!bCanShootFwd) {
    bVar1 = (bool)(LeftIsTrue_FalseIsRight | RightIsTrue_ForceForBikes);
  }
  if ((bVar1 == false) || (iVar6 < 1)) {
                    /* Begin: inline void Reload(CWeapon * this, CPed * pOwnerPed)
                       Unresolved local var: uint32 nClipSize@[???] */
    if (iVar6 != 0) {
      pCVar9 = CWeaponInfo::GetWeaponInfo(this_00->m_eWeaponType,'\x01');
      uVar7 = (this_02->super_CPed).m_WeaponSlots[cVar3].m_nAmmoTotal;
      if ((uint)(int)pCVar9->m_nAmmo <= uVar7) {
        uVar7 = (int)pCVar9->m_nAmmo;
      }
      (this_02->super_CPed).m_WeaponSlots[cVar3].m_nAmmoInClip = uVar7;
    }
    pCVar10 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)(this_02->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                         id_00);
    if (pCVar10 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar10->m_fBlendDelta = -8.0;
    }
    pCVar10 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)(this_02->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                         animId);
    if (pCVar10 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar10->m_fBlendDelta = -8.0;
    }
    if (bCanShootFwd) {
      pCVar10 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)
                           (this_02->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,id);
    }
    if (pCVar10 == (CAnimBlendAssociation *)0x0) {
      return;
    }
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar10->m_fBlendDelta = -8.0;
    return;
  }
  if (LeftIsTrue_FalseIsRight == false) {
    if (RightIsTrue_ForceForBikes == false) {
      if (bCanShootFwd) {
        pCVar10 = RpAnimBlendClumpGetAssociation
                            ((RpClump *)
                             (this_02->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,id);
        animId = id;
        if (pCVar10 != (CAnimBlendAssociation *)0x0) {
          fVar12 = pCVar10->m_fBlendDelta;
          goto joined_r0x00808288;
        }
        goto LAB_008082c0;
      }
    }
    else {
      pCVar10 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)
                           (this_02->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,animId);
      if (pCVar10 != (CAnimBlendAssociation *)0x0) {
        fVar12 = pCVar10->m_fBlendDelta;
joined_r0x00808288:
        if (0.0 <= fVar12) goto LAB_008082d8;
      }
LAB_008082c0:
      pCVar10 = CAnimManager::BlendAnimation
                          ((RpClump *)
                           (this_02->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,local_68,
                           animId,16.0);
      if (pCVar10 != (CAnimBlendAssociation *)0x0) goto LAB_008082d8;
    }
    if (bVar4 == false) {
      return;
    }
  }
  else {
    pCVar10 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)(this_02->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                         id_00);
    animId = id_00;
    if ((pCVar10 == (CAnimBlendAssociation *)0x0) || (pCVar10->m_fBlendDelta < 0.0))
    goto LAB_008082c0;
LAB_008082d8:
    if ((pCVar10->m_bitsFlag & 1) != 0) {
      return;
    }
    if (pCVar10->m_fBlendAmount <= 0.99 || bVar4 != true) {
      return;
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds <= (this_02->super_CPed).m_WeaponSlots[cVar3].m_nTimer) {
    return;
  }
  CWeapon::FireFromCar(this_00,this,LeftIsTrue_FalseIsRight,RightIsTrue_ForceForBikes);
  (this_02->super_CPed).m_WeaponSlots[cVar3].m_nTimer = CTimer::m_snTimeInMilliseconds + 0x46;
  CPed::DoGunFlash((CPed *)this_02,0xfa,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808040` | **LOAD** | `(unique, 0x1000065a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x808040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x808040` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000065a, 8)` | Type cast without changing bit representation |
| 3 | `0x808044` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x808044` | **CBRANCH** | `` | `(ram, 0x808374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x80804c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e830, 8), (register, 0x4098, 8)` | Direct function call |
| 6 | `0x80804c` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80804c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x80804c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x808050` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x808050` | **CBRANCH** | `` | `(ram, 0x808374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x808054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x808054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18f, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x808058` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x808058` | **CBRANCH** | `` | `(ram, 0x808374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x808060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4098, 8)` | Direct function call |
| 16 | `0x808060` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x808060` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x808060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x808068` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x808068` | **CBRANCH** | `` | `(ram, 0x808374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x80806c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x80806c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x80806c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x80806c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x80806c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x80806c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x80806c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x80806c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 29 | `0x80806c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x80806c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x808078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8)` | Load value from memory address |
| 32 | `0x808078` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x808078` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000182, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x808078` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a5, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x808078` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x80807c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 37 | `0x80807c` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x80807c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x80807c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x808080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x808080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x808084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 43 | `0x808088` | **CBRANCH** | `` | `(ram, 0x808374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x80808c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005de, 8)` | Load value from memory address |
| 45 | `0x80808c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x80808c` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x80808c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x80808c` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x808094` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x808094` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100001a2, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x808094` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003c5, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x808098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x808098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x80809c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x80809c` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x80809c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x80809c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x8080a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x8080a0` | **CBRANCH** | `` | `(ram, 0x8080d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x8080a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8)` | Load value from memory address |
| 61 | `0x8080a4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x8080a4` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x8080a4` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x8080a4` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x8080ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x8080ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x8080b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x8080b0` | **INT_ZEXT** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x8080b0` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x8080b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x8080b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x8080b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000066a, 8)` | Type cast without changing bit representation |
| 73 | `0x8080b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 74 | `0x8080b8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 75 | `0x8080c0` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 76 | `0x8080c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xcc, 4)` | Direct copy/assignment of a value |
| 77 | `0x8080cc` | **BRANCH** | `` | `(ram, 0x8080f0, 1)` | Unconditional jump to target address |
| 78 | `0x8080d0` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x8080d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000662, 8)` | Load value from memory address |
| 80 | `0x8080d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x8080d4` | **CAST** | `(unique, 0x10000662, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x8080dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x8080e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Bitwise AND |
| 84 | `0x8080e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x4a, 4)` | Integer addition |
| 85 | `0x8080e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x4b, 4)` | Integer addition |
| 86 | `0x8080ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| 87 | `0x8080f0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x8080f0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x8080f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x8080f0` | **BOOL_NEGATE** | `(unique, 0x100000b7, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 91 | `0x8080f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x8080f0` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x8080f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x8080f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x8080f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x8080f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x808104` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4000, 8), (unique, 0x100000b7, 1), (...` | Direct function call |
| 98 | `0x808104` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x808104` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x808104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x80810c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 102 | `0x808114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 103 | `0x80811c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 104 | `0x808128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x808128` | **MULTIEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000064e, 1), (unique, 0x1000064f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x808128` | **COPY** | `(unique, 0x1000064e, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 107 | `0x808128` | **COPY** | `(unique, 0x1000064f, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 108 | `0x80812c` | **CALL** | `` | `(ram, 0x807730, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 109 | `0x80812c` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x80812c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x80812c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x80813c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba905, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x80813c` | **CBRANCH** | `` | `(ram, 0x808224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x808148` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 115 | `0x808148` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x808148` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x808148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x808158` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fc0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 119 | `0x808158` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x808158` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x808158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x808160` | **MULTIEQUAL** | `(unique, 0x100000f3, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x808160` | **MULTIEQUAL** | `(unique, 0x100000f4, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x808160` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x808160` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x808160` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x808164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x808164` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x808164` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100001ea, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x808164` | **PTRADD** | `(unique, 0x10000516, 8)` | `(unique, 0x100003e5, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x808164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000516, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x808168` | **INT_OR** | `(unique, 0x100000f6, 1)` | `(unique, 0x100000f3, 1), (unique, 0x100000f4, 1)` | Bitwise OR |
| 133 | `0x808170` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 134 | `0x808170` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000650, 1), (unique, 0x10000651, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x808170` | **BOOL_NEGATE** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000b7, 1)` | Boolean NOT (logical negation) |
| 136 | `0x808170` | **COPY** | `(unique, 0x10000650, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 137 | `0x808170` | **COPY** | `(unique, 0x10000651, 1)` | `(unique, 0x10000672, 1)` | Direct copy/assignment of a value |
| 138 | `0x808170` | **CAST** | `(unique, 0x10000672, 1)` | `(unique, 0x100000f6, 1)` | Type cast without changing bit representation |
| 139 | `0x808174` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x3b200, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x808174` | **CBRANCH** | `` | `(ram, 0x8081a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x80817c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 142 | `0x80817c` | **CBRANCH** | `` | `(ram, 0x8081a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x808180` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x808180` | **CBRANCH** | `` | `(ram, 0x808268, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x808188` | **LOAD** | `(unique, 0x1000069f, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 146 | `0x808188` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x808188` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x808188` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x808188` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x10000526, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x808188` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000069f, 8)` | Type cast without changing bit representation |
| 151 | `0x808190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40c8, 4)` | Direct function call |
| 152 | `0x808190` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x808190` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x808190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x808194` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 156 | `0x808194` | **CBRANCH** | `` | `(ram, 0x8082c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x808194` | **COPY** | `(unique, 0x10000642, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 158 | `0x808198` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x808198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x80819c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 161 | `0x8081a0` | **CBRANCH** | `` | `(ram, 0x8082c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 162 | `0x8081a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x8081a8` | **CBRANCH** | `` | `(ram, 0x8081d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x8081ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 165 | `0x8081ac` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x8081b4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x8081b4` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x1000021a, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x8081b4` | **PTRADD** | `(unique, 0x10000536, 8)` | `(unique, 0x1000040d, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x8081b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000536, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x8081b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 171 | `0x8081b8` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x8081b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x8081b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x8081bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 175 | `0x8081bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x8081c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 177 | `0x8081c4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000673, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 178 | `0x8081c4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x8081c4` | **CAST** | `(unique, 0x10000673, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 180 | `0x8081c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 181 | `0x8081c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000063a, 4), (unique, 0x1000063e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x8081c8` | **COPY** | `(unique, 0x1000063a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 183 | `0x8081c8` | **COPY** | `(unique, 0x1000063e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 184 | `0x8081d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 185 | `0x8081d0` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x8081d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x8081d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x8081d0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x8081d0` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000023a, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x8081d0` | **PTRADD** | `(unique, 0x10000546, 8)` | `(unique, 0x10000425, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x8081d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x8081d4` | **LOAD** | `(unique, 0x10000677, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x8081d4` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x8081d4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x8081d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x8081d4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x8081d4` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x8081d4` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x8081d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000556, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x8081d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000677, 8)` | Type cast without changing bit representation |
| 201 | `0x8081dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40c8, 4)` | Direct function call |
| 202 | `0x8081dc` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x8081dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x8081dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x8081e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x8081e0` | **CBRANCH** | `` | `(ram, 0x8081ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x8081e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 208 | `0x8081e8` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x8081e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x8081e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x8081e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x8081ec` | **LOAD** | `(unique, 0x1000067f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x8081ec` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x8081ec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x8081ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x8081ec` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x8081ec` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x8081ec` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x8081ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000566, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x8081ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000067f, 8)` | Type cast without changing bit representation |
| 221 | `0x8081f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40c0, 4)` | Direct function call |
| 222 | `0x8081f4` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x8081f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x8081f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x8081f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x8081f8` | **CBRANCH** | `` | `(ram, 0x808204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x808200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 228 | `0x808200` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x808200` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x808200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x808200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x808204` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x808204` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x808204` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x808208` | **CBRANCH** | `` | `(ram, 0x808214, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 236 | `0x80820c` | **LOAD** | `(unique, 0x10000687, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x80820c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x80820c` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x80820c` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x80820c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000576, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x80820c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000687, 8)` | Type cast without changing bit representation |
| 242 | `0x808210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4040, 4)` | Direct function call |
| 243 | `0x808210` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x808210` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x808210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x808214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x808214` | **CBRANCH** | `` | `(ram, 0x808374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x808214` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x808214` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x808214` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x808214` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x80821c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 253 | `0x80821c` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x80821c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x80821c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x80821c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x808224` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x808230` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 259 | `0x808230` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x808230` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000132, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x808230` | **PTRADD** | `(unique, 0x10000465, 8)` | `(unique, 0x10000342, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x808230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000465, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x808234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 264 | `0x808238` | **CBRANCH** | `` | `(ram, 0x808140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x80823c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 266 | `0x808240` | **CBRANCH** | `` | `(ram, 0x808140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x80824c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x80824c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x80824c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000112, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x80824c` | **PTRADD** | `(unique, 0x10000475, 8)` | `(unique, 0x1000035a, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x80824c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000475, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x808250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x808250` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x808250` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000122, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x808250` | **PTRADD** | `(unique, 0x10000485, 8)` | `(unique, 0x10000372, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x808250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000485, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x808254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 278 | `0x80825c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 279 | `0x808264` | **BRANCH** | `` | `(ram, 0x808160, 1)` | Unconditional jump to target address |
| 280 | `0x808268` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 281 | `0x808268` | **CBRANCH** | `` | `(ram, 0x808294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x808270` | **LOAD** | `(unique, 0x1000068f, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 283 | `0x808270` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x808270` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x808270` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x808270` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x10000586, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x808270` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000068f, 8)` | Type cast without changing bit representation |
| 288 | `0x808278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40c0, 4)` | Direct function call |
| 289 | `0x808278` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x808278` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x808278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x80827c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 293 | `0x80827c` | **CBRANCH** | `` | `(ram, 0x80828c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 294 | `0x808280` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x808280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x808284` | **FLOAT_LESSEQUAL** | `(unique, 0x1000038e, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 297 | `0x808288` | **CBRANCH** | `` | `(ram, 0x8082d8, 1), (unique, 0x1000038e, 1)` | Conditional branch based on boolean condition |
| 298 | `0x808288` | **MULTIEQUAL** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x808288` | **MULTIEQUAL** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000652, 4), (unique, 0x1000064a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x808288` | **MULTIEQUAL** | `(unique, 0x1000038f, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x808288` | **MULTIEQUAL** | `(unique, 0x10000390, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x808288` | **MULTIEQUAL** | `(unique, 0x10000391, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x808288` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x808288` | **COPY** | `(unique, 0x10000652, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 305 | `0x808294` | **CBRANCH** | `` | `(ram, 0x808304, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 306 | `0x80829c` | **LOAD** | `(unique, 0x10000697, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 307 | `0x80829c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x80829c` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x80829c` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x80829c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x10000596, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x80829c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000697, 8)` | Type cast without changing bit representation |
| 312 | `0x8082a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4040, 4)` | Direct function call |
| 313 | `0x8082a8` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x8082a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x8082a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x8082ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 317 | `0x8082ac` | **CBRANCH** | `` | `(ram, 0x8082c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 318 | `0x8082ac` | **COPY** | `(unique, 0x1000064a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 319 | `0x8082b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x8082b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x8082c0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000642, 4), (unique, 0x10000642, 4), (unique, 0x1000064a...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x8082c0` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1), (ram, 0xcba905, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x8082c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x8082c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x8082c0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x8082c0` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x8082c0` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x8082c0` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100005a6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x8082c4` | **LOAD** | `(unique, 0x100006a7, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 330 | `0x8082c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006a7, 8)` | Type cast without changing bit representation |
| 331 | `0x8082d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff98...` | Direct function call |
| 332 | `0x8082d0` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x8082d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x8082d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x8082d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x8082d4` | **CBRANCH** | `` | `(ram, 0x808304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 337 | `0x8082d8` | **LOAD** | `(unique, 0x10000638, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 338 | `0x8082d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000382, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x8082d8` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (unique, 0x1000038f, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x8082d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (unique, 0x10000390, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x8082d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000391, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x8082d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x8082dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f5, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 344 | `0x8082dc` | **CBRANCH** | `` | `(ram, 0x808374, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x8082dc` | **INT_AND** | `(unique, 0x100000f5, 1)` | `(unique, 0x10000638, 2), (const, 0x1, 2)` | Bitwise AND |
| 346 | `0x8082e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x8082e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x8082f4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 349 | `0x8082fc` | **CBRANCH** | `` | `(ram, 0x808308, 1), (unique, 0x1000010e, 1)` | Conditional branch based on boolean condition |
| 350 | `0x8082fc` | **INT_NOTEQUAL** | `(unique, 0x100000f8, 1)` | `(register, 0x108, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 351 | `0x8082fc` | **BOOL_OR** | `(unique, 0x1000010e, 1)` | `(unique, 0x5d00, 1), (unique, 0x100000f8, 1)` | Boolean OR |
| 352 | `0x808304` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x108, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 353 | `0x808304` | **CBRANCH** | `` | `(ram, 0x808374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 354 | `0x808304` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x808304` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x808304` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x808308` | **MULTIEQUAL** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (ram, 0xcba905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x808308` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x808308` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x808314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x808314` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x808314` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x1000031a, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x808314` | **PTRADD** | `(unique, 0x100005b6, 8)` | `(unique, 0x100004cd, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x808314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x808320` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 366 | `0x808320` | **CBRANCH** | `` | `(ram, 0x808374, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 367 | `0x808334` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x808334` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x1000032a, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x808334` | **PTRADD** | `(unique, 0x100005c6, 8)` | `(unique, 0x100004e5, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x808334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x808338` | **CALL** | `` | `(ram, 0x8042d4, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 372 | `0x808338` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x808338` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x808338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x80834c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Integer addition |
| 376 | `0x808350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 377 | `0x808350` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x808350` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x808350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x808370` | **CALL** | `` | `(ram, 0x323a30, 8), (unique, 0x100006af, 8), (const, 0xfa, 4), (const...` | Direct function call |
| 381 | `0x808370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 382 | `0x808370` | **INDIRECT** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x808370` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 384 | `0x808370` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x808370` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 386 | `0x808370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x808370` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 388 | `0x808370` | **CAST** | `(unique, 0x100006af, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 389 | `0x808374` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 390 | `0x808374` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 391 | `0x808374` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 392 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 393 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 394 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 395 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 396 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 397 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 398 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 399 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 400 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 401 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 402 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 403 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 404 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 405 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 406 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 407 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 408 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 409 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 410 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 411 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 412 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 413 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 414 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 415 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 416 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 417 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 418 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 419 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 420 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 421 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 422 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 423 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 424 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 425 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 426 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 427 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 428 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 429 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 430 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 431 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 432 | `0x808390` | **COPY** | `(ram, 0xcba905, 1)` | `(ram, 0xcba905, 1)` | Direct copy/assignment of a value |
| 433 | `0x808390` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 434 | `0x808390` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 435 | `0x808390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x4048, 8) | ? | — | 649 | 2616 | 1967 |
| this_02 | (register, 0x4098, 8) | ? | — | 47 | 2773 | 2726 |
| pCVar10 | (unique, 0x10000382, 8) | ? | — | 1277 | 2579 | 1302 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 616 | 2542 | 1926 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 641 | 2548 | 1907 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 626 | 2545 | 1919 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 640 | 1278 | 638 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1277 | 2561 | 1284 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 489 | 1277 | 788 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 256 | 2532 | 2276 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 504 | 2579 | 2075 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 540 | 2579 | 2039 |
| this | (register, 0x4000, 8) | ? | — | 111 | 2523 | 2412 |
| id | (register, 0x4040, 4) | ? | — | 540 | 2754 | 2214 |
| id | (register, 0x4040, 4) | ? | — | 1902 | 1904 | 2 |
| id | (register, 0x4040, 4) | ? | — | 1903 | 1904 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1935 | 2585 | 650 |
| fVar12 | (register, 0x5000, 4) | ? | — | 508 | 2585 | 2077 |
| fVar12 | (register, 0x5000, 4) | ? | — | 544 | 2585 | 2041 |
| id_00 | (unique, 0x22f00, 4) | ? | — | 727 | 1893 | 1166 |
| id_00 | (register, 0x40c8, 4) | ? | — | 256 | 2752 | 2496 |
| id_00 | (register, 0x40c8, 4) | ? | — | 1893 | 1898 | 5 |
| animId | (unique, 0x22f00, 4) | ? | — | 734 | 1900 | 1166 |
| animId | (unique, 0x1000038a, 4) | ? | — | 1894 | 2580 | 686 |
| animId | (unique, 0x10000642, 4) | ? | — | 1894 | 2752 | 858 |
| animId | (unique, 0x1000064a, 4) | ? | — | 1894 | 2754 | 860 |
| animId | (unique, 0x10000652, 4) | ? | — | 2580 | 2759 | 179 |
| animId | (register, 0x40c0, 4) | ? | — | 504 | 2759 | 2255 |
| animId | (register, 0x40c0, 4) | ? | — | 1900 | 1901 | 1 |
| animId | (register, 0x40c8, 4) | ? | — | 489 | 1894 | 1405 |
| this_00 | (unique, 0x23700, 8) | ? | — | 182 | 2633 | 2451 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 231 | 2363 | 2132 |
| bVar1 | (unique, 0x10000650, 1) | ? | — | 2363 | 2757 | 394 |
| bVar1 | (unique, 0x10000651, 1) | ? | — | 2363 | 2758 | 395 |
| bCanShootFwd | (unique, 0x100000b7, 1) | ? | — | 142 | 2368 | 2226 |
| bVar4 | (unique, 0x1000064e, 1) | ? | — | 1964 | 2755 | 791 |
| bVar4 | (unique, 0x1000064f, 1) | ? | — | 1964 | 2756 | 792 |
| bVar4 | (register, 0x108, 1) | ? | — | 492 | 2757 | 2265 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 654 | 672 | 18 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 66 | 2749 | 2683 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 123 | 1996 | 1873 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 714 | 1996 | 1282 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 489 | 1996 | 1507 |
| iVar5 | (register, 0x4000, 2) | ? | — | 142 | 158 | 16 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 135 | 170 | 35 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 210 | 567 | 357 |
| iVar6 | (register, 0x4000, 4) | ? | — | 111 | 112 | 1 |
| LeftIsTrue_FalseIsRight | (unique, 0x100000f3, 1) | ? | — | 248 | 1965 | 1717 |
| LeftIsTrue_FalseIsRight | (register, 0x108, 1) | ? | — | 692 | 1961 | 1269 |
| LeftIsTrue_FalseIsRight | (register, 0x4000, 1) | ? | — | 194 | 1961 | 1767 |
| RightIsTrue_ForceForBikes | (unique, 0x100000f4, 1) | ? | — | 415 | 1965 | 1550 |
| RightIsTrue_ForceForBikes | (register, 0x108, 1) | ? | — | 704 | 1962 | 1258 |
| RightIsTrue_ForceForBikes | (register, 0x4000, 1) | ? | — | 199 | 1962 | 1763 |
| this_01 | (register, 0x4000, 8) | ? | — | 61 | 199 | 138 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 81 | 2517 | 2436 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 581 | 2536 | 1955 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 722 | 734 | 12 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 611 | 916 | 305 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 586 | 2750 | 2164 |
| uVar7 | (unique, 0x1000063a, 4) | ? | — | 916 | 2750 | 1834 |
| uVar7 | (unique, 0x1000063e, 4) | ? | — | 916 | 2751 | 1835 |
| uVar7 | (register, 0x4000, 4) | ? | — | 121 | 1267 | 1146 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 51 | 2508 | 2457 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar10 | (unique, 0x10000382, 8) | 0x808288 | MULTIEQUAL@0x8082d8 |
| pCVar10 | (register, 0x4000, 8) | 0x808214 | INT_EQUAL@0x808214, PTRSUB@0x80821c |
| pCVar10 | (register, 0x4000, 8) | 0x8082d8 | PTRSUB@0x8082d8, PTRSUB@0x8082e4 |
| id | (register, 0x4040, 4) | 0x8080f0 | CALL@0x808210, CALL@0x8082a8, COPY@0x8082ac |
| fVar12 | (register, 0x5000, 4) | 0x808288 | FLOAT_LESSEQUAL@0x808284 |
| id_00 | (register, 0x40c8, 4) | 0x8080f0 | CALL@0x8081dc, CALL@0x808190, COPY@0x808194 |
| animId | (unique, 0x1000038a, 4) | 0x808288 | MULTIEQUAL@0x8082c0 |
| animId | (register, 0x40c0, 4) | 0x8080f0 | CALL@0x8081f4, CALL@0x808278, COPY@0x808288, MULTIEQUAL@0x8082c0 |
| animId | (register, 0x40c8, 4) | 0x8082c0 | CALL@0x8082d0 |
| bVar1 | (unique, 0x3b200, 1) | 0x808170 | INT_EQUAL@0x808174 |
| bVar4 | (register, 0x108, 1) | 0x808128 | COPY@0x808170, INT_EQUAL@0x808304, INT_NOTEQUAL@0x8082fc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x8080f0 | CALL@0x8082d0 |
| LeftIsTrue_FalseIsRight | (unique, 0x100000f3, 1) | 0x808160 | INT_OR@0x808168, INT_EQUAL@0x808180, CALL@0x808338 |
| RightIsTrue_ForceForBikes | (unique, 0x100000f4, 1) | 0x808160 | INT_OR@0x808168, INT_EQUAL@0x808268, CALL@0x808338 |
| uVar7 | (unique, 0x3b200, 4) | 0x8081c8 | STORE@0x8081d0 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 199

## Decompiler AST

Nodes: 930 | Edges: 929

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80801c | — |
| block_1 | BlockNode | B1 | 0x808374 | — |
| block_2 | BlockNode | B2 | 0x808048 | — |
| block_3 | BlockNode | B3 | 0x808374 | — |
| block_4 | BlockNode | B4 | 0x808054 | — |
| block_5 | BlockNode | B5 | 0x808374 | — |
| block_6 | BlockNode | B6 | 0x80805c | — |
| block_7 | BlockNode | B7 | 0x808374 | — |
| block_8 | BlockNode | B8 | 0x80806c | — |
| block_9 | BlockNode | B9 | 0x808374 | — |
| block_10 | BlockNode | B10 | 0x80808c | — |
| block_11 | BlockNode | B11 | 0x8080d0 | — |
| block_12 | BlockNode | B12 | 0x8080a4 | — |
| block_13 | BlockNode | B13 | 0x8080f0 | — |
| block_14 | BlockNode | B14 | 0x808128 | — |
| block_15 | BlockNode | B15 | 0x808128 | — |
| block_16 | BlockNode | B16 | 0x808224 | — |
| block_17 | BlockNode | B17 | 0x80823c | — |
| block_18 | BlockNode | B18 | 0x808244 | — |
| block_19 | BlockNode | B19 | 0x808140 | — |
| block_20 | BlockNode | B20 | 0x808160 | — |
| block_21 | BlockNode | B21 | 0x808170 | — |
| block_22 | BlockNode | B22 | 0x808170 | — |
| block_23 | BlockNode | B23 | 0x808178 | — |
| block_24 | BlockNode | B24 | 0x8081a8 | — |
| block_25 | BlockNode | B25 | 0x8081ac | — |
| block_26 | BlockNode | B26 | 0x8081c8 | — |
| block_27 | BlockNode | B27 | 0x8081c8 | — |
| block_28 | BlockNode | B28 | 0x8081d4 | — |
| block_29 | BlockNode | B29 | 0x8081e4 | — |
| block_30 | BlockNode | B30 | 0x8081ec | — |
| block_31 | BlockNode | B31 | 0x8081fc | — |
| block_32 | BlockNode | B32 | 0x808204 | — |
| block_33 | BlockNode | B33 | 0x80820c | — |
| block_34 | BlockNode | B34 | 0x808214 | — |
| block_35 | BlockNode | B35 | 0x808218 | — |
| block_36 | BlockNode | B36 | 0x808374 | — |
| block_37 | BlockNode | B37 | 0x808180 | — |
| block_38 | BlockNode | B38 | 0x808268 | — |
| block_39 | BlockNode | B39 | 0x80826c | — |
| block_40 | BlockNode | B40 | 0x808280 | — |
| block_41 | BlockNode | B41 | 0x808294 | — |
| block_42 | BlockNode | B42 | 0x808298 | — |
| block_43 | BlockNode | B43 | 0x8082b0 | — |
| block_44 | BlockNode | B44 | 0x808288 | — |
| block_45 | BlockNode | B45 | 0x808184 | — |
| block_46 | BlockNode | B46 | 0x808198 | — |
| block_47 | BlockNode | B47 | 0x8082c0 | — |
| block_48 | BlockNode | B48 | 0x808304 | — |
| block_49 | BlockNode | B49 | 0x808374 | — |
| block_50 | BlockNode | B50 | 0x8082d8 | — |
| block_51 | BlockNode | B51 | 0x808374 | — |
| block_52 | BlockNode | B52 | 0x8082e0 | — |
| block_53 | BlockNode | B53 | 0x808374 | — |
| block_54 | BlockNode | B54 | 0x808308 | — |
| block_55 | BlockNode | B55 | 0x808324 | — |
| block_56 | BlockNode | B56 | 0x808374 | — |
| stmt_0 | StmtNode | load | 0x808040 | 0 |
| expr_1 | ExprNode | (unique, 0x1000065a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x808040 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x808040 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x1000065a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x808044 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x808044 | 4 |
| expr_9 | ExprNode | None (ram, 0x808374, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x80804c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31e830, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x80804c | 6 |
| expr_13 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80804c | 7 |
| expr_15 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x80804c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x808050 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x808050 | 10 |
| expr_21 | ExprNode | None (ram, 0x808374, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x808054 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x808054 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x808058 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x808058 | 14 |
| expr_29 | ExprNode | None (ram, 0x808374, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x808060 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x808060 | 16 |
| expr_33 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x808060 | 17 |
| expr_35 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x808060 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x808068 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x808068 | 20 |
| expr_41 | ExprNode | None (ram, 0x808374, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x80806c | 21 |
| expr_43 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x80806c | 22 |
| expr_45 | ExprNode | (unique, 0x10000152, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x80806c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8), (const, 0x8dc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x80806c | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x80806c | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x80806c | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x80806c | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x80806c | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x80806c | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x80806c | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_62 | StmtNode | load | 0x808078 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005d6, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x808078 | 32 |
| expr_65 | ExprNode | (unique, 0x10000182, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x808078 | 33 |
| expr_67 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000182, 8), (const, 0x730, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x808078 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a5, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x808078 | 35 |
| expr_71 | ExprNode | (unique, 0x100005d6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x80807c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x80807c | 37 |
| expr_75 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x51, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x80807c | 38 |
| expr_77 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80807c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | load | 0x808080 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x808080 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x808084 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x808088 | 43 |
| expr_87 | ExprNode | None (ram, 0x808374, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x80808c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005de, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x80808c | 45 |
| expr_91 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x80808c | 46 |
| expr_93 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x80808c | 47 |
| expr_95 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x80808c | 48 |
| expr_97 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100004fe, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x808094 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x808094 | 50 |
| expr_101 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100001a2, 8), (const, 0x730, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x808094 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c5, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_104 | StmtNode | load | 0x808098 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x808098 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x80809c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x80809c | 55 |
| expr_111 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80809c | 56 |
| expr_113 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x80809c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x8080a0 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x8080a0 | 59 |
| expr_119 | ExprNode | None (ram, 0x8080d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x8080a4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005e6, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x8080a4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x8080a4 | 62 |
| expr_125 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x8080a4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x100003d5, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x8080a4 | 64 |
| expr_129 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x1000050e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x8080ac | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x8080ac | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x8080b0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x8080b0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000066a, 8) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x8080b0 | 69 |
| expr_139 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x79, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x8080b0 | 70 |
| expr_141 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x79, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x8080b0 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x8080b0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x1000066a, 8) | — | — |
| stmt_146 | StmtNode | load | 0x8080b4 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x8080b8 | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 4) (const, 0xcb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x8080c0 | 75 |
| expr_151 | ExprNode | (register, 0x40c8, 4) (const, 0xca, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x8080c8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 4) (const, 0xcc, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x8080cc | 77 |
| expr_155 | ExprNode | None (ram, 0x8080f0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x8080d0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | load | 0x8080d4 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000662, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x8080d4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x8080d4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000662, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x8080dc | 82 |
| expr_165 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x8080e0 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x8080e4 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x4a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x8080e8 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x4b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x8080ec | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (const, 0xbf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x8080f0 | 87 |
| expr_175 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x8080f0 | 88 |
| expr_177 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x8080f0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x8080f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x8080f0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x8080f0 | 92 |
| expr_185 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (ram, 0xcba905, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x8080f0 | 93 |
| expr_187 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x8080f0 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | load | 0x8080f4 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x8080f4 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_194 | StmtNode | call | 0x808104 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 2) (ram, 0x330d40, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x808104 | 98 |
| expr_197 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x8e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x808104 | 99 |
| expr_199 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x808104 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x80810c | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x808114 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x80811c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x808128 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x808128 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x1000064e, 1), (unique, 0x1000064f, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x808128 | 106 |
| expr_213 | ExprNode | (unique, 0x1000064e, 1) (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x808128 | 107 |
| expr_215 | ExprNode | (unique, 0x1000064f, 1) (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | call | 0x80812c | 108 |
| expr_217 | ExprNode | None (ram, 0x807730, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x80812c | 109 |
| expr_219 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0xb6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x80812c | 110 |
| expr_221 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x80812c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x80813c | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (ram, 0xcba905, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x80813c | 113 |
| expr_227 | ExprNode | None (ram, 0x808224, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | call | 0x808148 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x808148 | 115 |
| expr_231 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0xc2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x808148 | 116 |
| expr_233 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x808148 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_236 | StmtNode | call | 0x808158 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (ram, 0x324fc0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x808158 | 119 |
| expr_239 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0xc7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x808158 | 120 |
| expr_241 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x808158 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x808160 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f3, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x808160 | 123 |
| expr_247 | ExprNode | (unique, 0x100000f4, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x808160 | 124 |
| expr_249 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (ram, 0xcba905, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x808160 | 125 |
| expr_251 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x808160 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | load | 0x808164 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x808164 | 128 |
| expr_257 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x808164 | 129 |
| expr_259 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100001ea, 8), (const, 0x730, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x808164 | 130 |
| expr_261 | ExprNode | (unique, 0x10000516, 8) (unique, 0x100003e5, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x808164 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000516, 8), (const, 0xc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x808168 | 132 |
| expr_265 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x100000f3, 1), (unique, 0x100000f4, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x808170 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (unique, 0x100000fd, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x808170 | 134 |
| expr_269 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000650, 1), (unique, 0x10000651, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x808170 | 135 |
| expr_271 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x100000b7, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x808170 | 136 |
| expr_273 | ExprNode | (unique, 0x10000650, 1) (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x808170 | 137 |
| expr_275 | ExprNode | (unique, 0x10000651, 1) (unique, 0x10000672, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x808170 | 138 |
| expr_277 | ExprNode | (unique, 0x10000672, 1) (unique, 0x100000f6, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x808174 | 139 |
| expr_279 | ExprNode | (unique, 0x30c00, 1) (unique, 0x3b200, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x808174 | 140 |
| expr_281 | ExprNode | None (ram, 0x8081a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x80817c | 141 |
| expr_283 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x80817c | 142 |
| expr_285 | ExprNode | None (ram, 0x8081a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x808180 | 143 |
| expr_287 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f3, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x808180 | 144 |
| expr_289 | ExprNode | None (ram, 0x808268, 1), (unique, 0x30c00, 1) | — | — |
| stmt_290 | StmtNode | load | 0x808188 | 145 |
| expr_291 | ExprNode | (unique, 0x1000069f, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x808188 | 146 |
| expr_293 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x808188 | 147 |
| expr_295 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x808188 | 148 |
| expr_297 | ExprNode | (unique, 0x10000526, 8) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x808188 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000526, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x808188 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (unique, 0x1000069f, 8) | — | — |
| stmt_302 | StmtNode | call | 0x808190 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x808190 | 152 |
| expr_305 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x100, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x808190 | 153 |
| expr_307 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x100, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x808190 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x808194 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x808194 | 156 |
| expr_313 | ExprNode | None (ram, 0x8082c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x808194 | 157 |
| expr_315 | ExprNode | (unique, 0x10000642, 4) (register, 0x40c8, 4) | — | — |
| stmt_316 | StmtNode | load | 0x808198 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x808198 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x80819c | 160 |
| expr_321 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x8081a0 | 161 |
| expr_323 | ExprNode | None (ram, 0x8082c0, 1), (register, 0x100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x8081a8 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x8081a8 | 163 |
| expr_327 | ExprNode | None (ram, 0x8081d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | load | 0x8081ac | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x8081ac | 165 |
| expr_331 | ExprNode | (unique, 0x10000212, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x8081b4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x8081b4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x1000021a, 8), (const, 0x730, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x8081b4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000040d, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_338 | StmtNode | assignment | 0x8081b4 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000536, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | call | 0x8081b8 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x8081b8 | 171 |
| expr_343 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x245, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x8081b8 | 172 |
| expr_345 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x245, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x8081b8 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x245, 4) | — | — |
| stmt_348 | StmtNode | load | 0x8081bc | 174 |
| expr_349 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x8081bc | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | load | 0x8081c0 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x8081c4 | 177 |
| expr_355 | ExprNode | (register, 0x105, 1) (unique, 0x10000673, 4), (unique, 0x48f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x8081c4 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x8081c4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000673, 4) (register, 0x4040, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x8081c8 | 180 |
| expr_361 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x8081c8 | 181 |
| expr_363 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000063a, 4), (unique, 0x1000063e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x8081c8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000063a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x8081c8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000063e, 4) (register, 0x4040, 4) | — | — |
| stmt_368 | StmtNode | store | 0x8081d0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x8081d0 | 185 |
| expr_371 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x263, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x8081d0 | 186 |
| expr_373 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x263, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x8081d0 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x263, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x8081d0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x8081d0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000023a, 8), (const, 0x730, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x8081d0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000425, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x8081d0 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000546, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x8081d4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000677, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x8081d4 | 193 |
| expr_387 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (ram, 0xcba905, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x8081d4 | 194 |
| expr_389 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x8081d4 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x8081d4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x8081d4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x8081d4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000556, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x8081d4 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000556, 8), (const, 0x20, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x8081d4 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (unique, 0x10000677, 8) | — | — |
| stmt_402 | StmtNode | call | 0x8081dc | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x8081dc | 202 |
| expr_405 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x268, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x8081dc | 203 |
| expr_407 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x268, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x8081dc | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x268, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x8081e0 | 205 |
| expr_411 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x8081e0 | 206 |
| expr_413 | ExprNode | None (ram, 0x8081ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_414 | StmtNode | store | 0x8081e8 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x8081e8 | 208 |
| expr_417 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (const, 0x26d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x8081e8 | 209 |
| expr_419 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x26d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x8081e8 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x8081e8 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_424 | StmtNode | load | 0x8081ec | 212 |
| expr_425 | ExprNode | (unique, 0x1000067f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x8081ec | 213 |
| expr_427 | ExprNode | (ram, 0xcba905, 1) (ram, 0xcba905, 1), (ram, 0xcba905, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x8081ec | 214 |
| expr_429 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x8081ec | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x8081ec | 216 |
| expr_433 | ExprNode | (unique, 0x10000262, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x8081ec | 217 |
| expr_435 | ExprNode | (unique, 0x10000445, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x8081ec | 218 |
| expr_437 | ExprNode | (unique, 0x10000566, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x8081ec | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000566, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x8081ec | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (unique, 0x1000067f, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808040 | (unique, 0x1000065a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000065a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x808040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x808040 | (register, 0x4098, 8) = cast((unique, 0x1000065a, 8)) | (register, 0x4098, 8) | (unique, 0x1000065a, 8) | inferred |
| 3 | 0x808044 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x808044 | if ((unique, 0x31600, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x80804c | (register, 0x4000, 8) = (ram, 0x31e830, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31e830, 8), (register, 0x4098, 8) | inferred |
| 6 | 0x80804c | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x33, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x33, 4) | inferred |
| 7 | 0x80804c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x33, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x33, 4) | inferred |
| 8 | 0x80804c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 9 | 0x808050 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x808050 | if ((unique, 0x31600, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x808054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x808054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18f, 8) | inferred |
| 13 | 0x808058 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x808058 | if ((unique, 0x31500, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x808060 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x808060 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x3d, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x3d, 4) | inferred |
| 17 | 0x808060 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3d, 4) | inferred |
| 18 | 0x808060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x808068 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x808068 | if ((unique, 0x31600, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x80806c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x80806c | (unique, 0x10000152, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x80806c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8), (const, 0x8dc, 8) | inferred |
| 24 | 0x80806c | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 25 | 0x80806c | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 26 | 0x80806c | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 27 | 0x80806c | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 28 | 0x80806c | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 29 | 0x80806c | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 30 | 0x80806c | (register, 0x40b0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b0, 8) | (unique, 0x4b100, 1) | inferred |
| 31 | 0x808078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005d6, 8) | exact |
| 32 | 0x808078 | (unique, 0x10000182, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 33 | 0x808078 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x730, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000182, 8), (const, 0x730, 8) | inferred |
| 34 | 0x808078 | (unique, 0xc000, 8) = ptradd((unique, 0x100003a5, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a5, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 35 | 0x808078 | (unique, 0x100005d6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x80807c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 37 | 0x80807c | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x51, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x51, 4) | inferred |
| 38 | 0x80807c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x51, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x51, 4) | inferred |
| 39 | 0x80807c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 40 | 0x808080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x808080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 42 | 0x808084 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 43 | 0x808088 | if ((register, 0x108, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (register, 0x108, 1) | inferred |
| 44 | 0x80808c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005de, 8) | exact |
| 45 | 0x80808c | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x80808c | (unique, 0x100003b5, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x80808c | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x80808c | (unique, 0x100005de, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 49 | 0x808094 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 50 | 0x808094 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x730, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100001a2, 8), (const, 0x730, 8) | inferred |
| 51 | 0x808094 | (unique, 0x23700, 8) = ptradd((unique, 0x100003c5, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c5, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 52 | 0x808098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x808098 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | inferred |
| 54 | 0x80809c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x80809c | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x6f, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x6f, 4) | inferred |
| 56 | 0x80809c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6f, 4) | inferred |
| 57 | 0x80809c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 58 | 0x8080a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x8080a0 | if ((unique, 0x31600, 1)) goto (ram, 0x8080d0, 1) |  | (ram, 0x8080d0, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x8080a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005e6, 8) | exact |
| 61 | 0x8080a4 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x8080a4 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 63 | 0x8080a4 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 64 | 0x8080a4 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x8080ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x8080ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | inferred |
| 67 | 0x8080b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x8080b0 | (unique, 0x1000066a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000066a, 8) | (register, 0x4000, 4) | inferred |
| 69 | 0x8080b0 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x79, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x79, 4) | inferred |
| 70 | 0x8080b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x79, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x79, 4) | inferred |
| 71 | 0x8080b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 72 | 0x8080b0 | (register, 0x4000, 8) = cast((unique, 0x1000066a, 8)) | (register, 0x4000, 8) | (unique, 0x1000066a, 8) | inferred |
| 73 | 0x8080b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 74 | 0x8080b8 | (register, 0x40c0, 4) = copy((const, 0xcb, 4)) | (register, 0x40c0, 4) | (const, 0xcb, 4) | inferred |
| 75 | 0x8080c0 | (register, 0x40c8, 4) = copy((const, 0xca, 4)) | (register, 0x40c8, 4) | (const, 0xca, 4) | inferred |
| 76 | 0x8080c8 | (register, 0x4040, 4) = copy((const, 0xcc, 4)) | (register, 0x4040, 4) | (const, 0xcc, 4) | inferred |
| 77 | 0x8080cc | branch((ram, 0x8080f0, 1)) |  | (ram, 0x8080f0, 1) | inferred |
| 78 | 0x8080d0 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x8080d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000662, 8) | exact |
| 80 | 0x8080d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 81 | 0x8080d4 | (unique, 0x10000662, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000662, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x8080dc | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 83 | 0x8080e0 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 84 | 0x8080e4 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x4a, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x4a, 4) | exact |
| 85 | 0x8080e8 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x4b, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x4b, 4) | exact |
| 86 | 0x8080ec | (register, 0x4040, 4) = copy((const, 0xbf, 4)) | (register, 0x4040, 4) | (const, 0xbf, 4) | inferred |
| 87 | 0x8080f0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 88 | 0x8080f0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 89 | 0x8080f0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 90 | 0x8080f0 | (unique, 0x100000b7, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x100000b7, 1) | (unique, 0x31600, 1) | inferred |
| 91 | 0x8080f0 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 92 | 0x8080f0 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 93 | 0x8080f0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 94 | 0x8080f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 95 | 0x8080f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x8080f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 97 | 0x808104 | (register, 0x4000, 2) = (ram, 0x330d40, 8)((register, 0x4000, 8), (unique, 0x100000b7, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x330d40, 8), (register, 0x4000, 8), (unique, 0x100000b7, 1),... | inferred |
| 98 | 0x808104 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x8e, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x8e, 4) | inferred |
| 99 | 0x808104 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8e, 4) | inferred |
| 100 | 0x808104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 101 | 0x80810c | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 102 | 0x808114 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 103 | 0x80811c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 104 | 0x808128 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x808128 | (register, 0x108, 1) = phi((unique, 0x1000064e, 1), (unique, 0x1000064f, 1)) | (register, 0x108, 1) | (unique, 0x1000064e, 1), (unique, 0x1000064f, 1) | inferred |
| 106 | 0x808128 | (unique, 0x1000064e, 1) = copy((register, 0x108, 1)) | (unique, 0x1000064e, 1) | (register, 0x108, 1) | inferred |
| 107 | 0x808128 | (unique, 0x1000064f, 1) = copy((register, 0x108, 1)) | (unique, 0x1000064f, 1) | (register, 0x108, 1) | inferred |
| 108 | 0x80812c | (ram, 0x807730, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x807730, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 109 | 0x80812c | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0xb6, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0xb6, 4) | inferred |
| 110 | 0x80812c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb6, 4) | inferred |
| 111 | 0x80812c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 112 | 0x80813c | (unique, 0x31500, 1) = int_equal((ram, 0xcba905, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba905, 1), (const, 0x0, 1) | inferred |
| 113 | 0x80813c | if ((unique, 0x31500, 1)) goto (ram, 0x808224, 1) |  | (ram, 0x808224, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x808148 | (register, 0x4000, 1) = (ram, 0x3289b0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x3289b0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 115 | 0x808148 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0xc2, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0xc2, 4) | inferred |
| 116 | 0x808148 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc2, 4) | inferred |
| 117 | 0x808148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 118 | 0x808158 | (register, 0x4000, 1) = (ram, 0x324fc0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324fc0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 119 | 0x808158 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0xc7, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0xc7, 4) | inferred |
| 120 | 0x808158 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc7, 4) | inferred |
| 121 | 0x808158 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 122 | 0x808160 | (unique, 0x100000f3, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (unique, 0x100000f3, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 123 | 0x808160 | (unique, 0x100000f4, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (unique, 0x100000f4, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 124 | 0x808160 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 125 | 0x808160 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 126 | 0x808160 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 127 | 0x808164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x808164 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 129 | 0x808164 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x730, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100001ea, 8), (const, 0x730, 8) | inferred |
| 130 | 0x808164 | (unique, 0x10000516, 8) = ptradd((unique, 0x100003e5, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000516, 8) | (unique, 0x100003e5, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 131 | 0x808164 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000516, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000516, 8), (const, 0xc, 8) | inferred |
| 132 | 0x808168 | (unique, 0x100000f6, 1) = int_or((unique, 0x100000f3, 1), (unique, 0x100000f4, 1)) | (unique, 0x100000f6, 1) | (unique, 0x100000f3, 1), (unique, 0x100000f4, 1) | inferred |
| 133 | 0x808170 | if ((unique, 0x100000fd, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000fd, 1) | inferred |
| 134 | 0x808170 | (unique, 0x3b200, 1) = phi((unique, 0x10000650, 1), (unique, 0x10000651, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000650, 1), (unique, 0x10000651, 1) | inferred |
| 135 | 0x808170 | (unique, 0x100000fd, 1) = bool_negate((unique, 0x100000b7, 1)) | (unique, 0x100000fd, 1) | (unique, 0x100000b7, 1) | inferred |
| 136 | 0x808170 | (unique, 0x10000650, 1) = copy((register, 0x108, 1)) | (unique, 0x10000650, 1) | (register, 0x108, 1) | inferred |
| 137 | 0x808170 | (unique, 0x10000651, 1) = copy((unique, 0x10000672, 1)) | (unique, 0x10000651, 1) | (unique, 0x10000672, 1) | inferred |
| 138 | 0x808170 | (unique, 0x10000672, 1) = cast((unique, 0x100000f6, 1)) | (unique, 0x10000672, 1) | (unique, 0x100000f6, 1) | inferred |
| 139 | 0x808174 | (unique, 0x30c00, 1) = int_equal((unique, 0x3b200, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x3b200, 1), (const, 0x0, 1) | inferred |
| 140 | 0x808174 | if ((unique, 0x30c00, 1)) goto (ram, 0x8081a8, 1) |  | (ram, 0x8081a8, 1), (unique, 0x30c00, 1) | inferred |
| 141 | 0x80817c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 142 | 0x80817c | if ((unique, 0x2400, 1)) goto (ram, 0x8081a8, 1) |  | (ram, 0x8081a8, 1), (unique, 0x2400, 1) | inferred |
| 143 | 0x808180 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 144 | 0x808180 | if ((unique, 0x30c00, 1)) goto (ram, 0x808268, 1) |  | (ram, 0x808268, 1), (unique, 0x30c00, 1) | inferred |
| 145 | 0x808188 | (unique, 0x1000069f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000069f, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 146 | 0x808188 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 147 | 0x808188 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 148 | 0x808188 | (unique, 0x10000526, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 149 | 0x808188 | (register, 0x40d0, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (unique, 0x10000526, 8), (const, 0x20, 8) | inferred |
| 150 | 0x808188 | (register, 0x4000, 8) = cast((unique, 0x1000069f, 8)) | (register, 0x4000, 8) | (unique, 0x1000069f, 8) | inferred |
| 151 | 0x808190 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x40c8, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40c8, 4) | inferred |
| 152 | 0x808190 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x100, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x100, 4) | inferred |
| 153 | 0x808190 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x100, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x100, 4) | inferred |
| 154 | 0x808190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 155 | 0x808194 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x808194 | if ((unique, 0x31600, 1)) goto (ram, 0x8082c0, 1) |  | (ram, 0x8082c0, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x808194 | (unique, 0x10000642, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000642, 4) | (register, 0x40c8, 4) | inferred |
| 158 | 0x808198 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x808198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 160 | 0x80819c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 161 | 0x8081a0 | if ((register, 0x100, 1)) goto (ram, 0x8082c0, 1) |  | (ram, 0x8082c0, 1), (register, 0x100, 1) | inferred |
| 162 | 0x8081a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 163 | 0x8081a8 | if ((unique, 0x31500, 1)) goto (ram, 0x8081d4, 1) |  | (ram, 0x8081d4, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x8081ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 165 | 0x8081ac | (unique, 0x10000212, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 166 | 0x8081b4 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 167 | 0x8081b4 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x730, 8)) | (unique, 0x1000040d, 8) | (unique, 0x1000021a, 8), (const, 0x730, 8) | inferred |
| 168 | 0x8081b4 | (unique, 0x10000536, 8) = ptradd((unique, 0x1000040d, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000040d, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 169 | 0x8081b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000536, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000536, 8), (const, 0xc, 8) | inferred |
| 170 | 0x8081b8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 171 | 0x8081b8 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x245, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x245, 4) | inferred |
| 172 | 0x8081b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x245, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x245, 4) | inferred |
| 173 | 0x8081b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x245, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x245, 4) | inferred |
| 174 | 0x8081bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 175 | 0x8081bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 176 | 0x8081c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 177 | 0x8081c4 | (register, 0x105, 1) = int_lessequal((unique, 0x10000673, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x10000673, 4), (unique, 0x48f00, 4) | inferred |
| 178 | 0x8081c4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 179 | 0x8081c4 | (unique, 0x10000673, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000673, 4) | (register, 0x4040, 4) | inferred |
| 180 | 0x8081c8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 181 | 0x8081c8 | (unique, 0x3b200, 4) = phi((unique, 0x1000063a, 4), (unique, 0x1000063e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000063a, 4), (unique, 0x1000063e, 4) | inferred |
| 182 | 0x8081c8 | (unique, 0x1000063a, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000063a, 4) | (unique, 0x48f00, 4) | inferred |
| 183 | 0x8081c8 | (unique, 0x1000063e, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000063e, 4) | (register, 0x4040, 4) | inferred |
| 184 | 0x8081d0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 185 | 0x8081d0 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x263, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x263, 4) | inferred |
| 186 | 0x8081d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x263, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x263, 4) | inferred |
| 187 | 0x8081d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x263, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x263, 4) | inferred |
| 188 | 0x8081d0 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 189 | 0x8081d0 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x730, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000023a, 8), (const, 0x730, 8) | inferred |
| 190 | 0x8081d0 | (unique, 0x10000546, 8) = ptradd((unique, 0x10000425, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000425, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 191 | 0x8081d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0x8, 8) | inferred |
| 192 | 0x8081d4 | (unique, 0x10000677, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000677, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x8081d4 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 194 | 0x8081d4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 195 | 0x8081d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 196 | 0x8081d4 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 197 | 0x8081d4 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 198 | 0x8081d4 | (unique, 0x10000556, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 199 | 0x8081d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000556, 8), (const, 0x20, 8) | inferred |
| 200 | 0x8081d4 | (register, 0x4000, 8) = cast((unique, 0x10000677, 8)) | (register, 0x4000, 8) | (unique, 0x10000677, 8) | inferred |
| 201 | 0x8081dc | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x40c8, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40c8, 4) | inferred |
| 202 | 0x8081dc | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x268, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x268, 4) | inferred |
| 203 | 0x8081dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x268, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x268, 4) | inferred |
| 204 | 0x8081dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 205 | 0x8081e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x8081e0 | if ((unique, 0x31600, 1)) goto (ram, 0x8081ec, 1) |  | (ram, 0x8081ec, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x8081e8 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 208 | 0x8081e8 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x26d, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x26d, 4) | inferred |
| 209 | 0x8081e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x26d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x26d, 4) | inferred |
| 210 | 0x8081e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26d, 4) | inferred |
| 211 | 0x8081e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 212 | 0x8081ec | (unique, 0x1000067f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000067f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x8081ec | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 214 | 0x8081ec | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 215 | 0x8081ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 216 | 0x8081ec | (unique, 0x10000262, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 217 | 0x8081ec | (unique, 0x10000445, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 218 | 0x8081ec | (unique, 0x10000566, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 219 | 0x8081ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000566, 8), (const, 0x20, 8) | inferred |
| 220 | 0x8081ec | (register, 0x4000, 8) = cast((unique, 0x1000067f, 8)) | (register, 0x4000, 8) | (unique, 0x1000067f, 8) | inferred |
| 221 | 0x8081f4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x40c0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40c0, 4) | inferred |
| 222 | 0x8081f4 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x272, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x272, 4) | inferred |
| 223 | 0x8081f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x272, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x272, 4) | inferred |
| 224 | 0x8081f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 225 | 0x8081f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x8081f8 | if ((unique, 0x31600, 1)) goto (ram, 0x808204, 1) |  | (ram, 0x808204, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x808200 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 228 | 0x808200 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x277, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x277, 4) | inferred |
| 229 | 0x808200 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x277, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x277, 4) | inferred |
| 230 | 0x808200 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x277, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x277, 4) | inferred |
| 231 | 0x808200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 232 | 0x808204 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 233 | 0x808204 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 234 | 0x808204 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 235 | 0x808208 | if ((unique, 0x100000b7, 1)) goto (ram, 0x808214, 1) |  | (ram, 0x808214, 1), (unique, 0x100000b7, 1) | inferred |
| 236 | 0x80820c | (unique, 0x10000687, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000687, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x80820c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 238 | 0x80820c | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 239 | 0x80820c | (unique, 0x10000576, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 240 | 0x80820c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000576, 8), (const, 0x20, 8) | inferred |
| 241 | 0x80820c | (register, 0x4000, 8) = cast((unique, 0x10000687, 8)) | (register, 0x4000, 8) | (unique, 0x10000687, 8) | inferred |
| 242 | 0x808210 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x4040, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4040, 4) | inferred |
| 243 | 0x808210 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x280, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x280, 4) | inferred |
| 244 | 0x808210 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x280, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x280, 4) | inferred |
| 245 | 0x808210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x280, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x280, 4) | inferred |
| 246 | 0x808214 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x808214 | if ((unique, 0x31600, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x808214 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x808214 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 250 | 0x808214 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 251 | 0x808214 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 252 | 0x80821c | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 253 | 0x80821c | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x285, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x285, 4) | inferred |
| 254 | 0x80821c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x285, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x285, 4) | inferred |
| 255 | 0x80821c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x285, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x285, 4) | inferred |
| 256 | 0x80821c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 257 | 0x808224 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 258 | 0x808230 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 259 | 0x808230 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 260 | 0x808230 | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x178, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000132, 8), (const, 0x178, 8) | inferred |
| 261 | 0x808230 | (unique, 0x10000465, 8) = ptradd((unique, 0x10000342, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000342, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 262 | 0x808230 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000465, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000465, 8), (const, 0xe, 8) | inferred |
| 263 | 0x808234 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x31, 2) | inferred |
| 264 | 0x808238 | if ((register, 0x108, 1)) goto (ram, 0x808140, 1) |  | (ram, 0x808140, 1), (register, 0x108, 1) | inferred |
| 265 | 0x80823c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 266 | 0x808240 | if ((register, 0x108, 1)) goto (ram, 0x808140, 1) |  | (ram, 0x808140, 1), (register, 0x108, 1) | inferred |
| 267 | 0x80824c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x80824c | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 269 | 0x80824c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x178, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000112, 8), (const, 0x178, 8) | inferred |
| 270 | 0x80824c | (unique, 0x10000475, 8) = ptradd((unique, 0x1000035a, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000035a, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 271 | 0x80824c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000475, 8), (const, 0x8, 8) | inferred |
| 272 | 0x808250 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x808250 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 274 | 0x808250 | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x178, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000122, 8), (const, 0x178, 8) | inferred |
| 275 | 0x808250 | (unique, 0x10000485, 8) = ptradd((unique, 0x10000372, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000372, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 276 | 0x808250 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000485, 8), (const, 0x9, 8) | inferred |
| 277 | 0x808254 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 278 | 0x80825c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 279 | 0x808264 | branch((ram, 0x808160, 1)) |  | (ram, 0x808160, 1) | inferred |
| 280 | 0x808268 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f4, 1), (const, 0x0, 1) | inferred |
| 281 | 0x808268 | if ((unique, 0x30c00, 1)) goto (ram, 0x808294, 1) |  | (ram, 0x808294, 1), (unique, 0x30c00, 1) | inferred |
| 282 | 0x808270 | (unique, 0x1000068f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000068f, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 283 | 0x808270 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 284 | 0x808270 | (unique, 0x10000495, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 285 | 0x808270 | (unique, 0x10000586, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 286 | 0x808270 | (register, 0x40d0, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (unique, 0x10000586, 8), (const, 0x20, 8) | inferred |
| 287 | 0x808270 | (register, 0x4000, 8) = cast((unique, 0x1000068f, 8)) | (register, 0x4000, 8) | (unique, 0x1000068f, 8) | inferred |
| 288 | 0x808278 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x40c0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40c0, 4) | inferred |
| 289 | 0x808278 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x1f8, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x1f8, 4) | inferred |
| 290 | 0x808278 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f8, 4) | inferred |
| 291 | 0x808278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 292 | 0x80827c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x80827c | if ((unique, 0x31600, 1)) goto (ram, 0x80828c, 1) |  | (ram, 0x80828c, 1), (unique, 0x31600, 1) | inferred |
| 294 | 0x808280 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x808280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 296 | 0x808284 | (unique, 0x1000038e, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x1000038e, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x808288 | if ((unique, 0x1000038e, 1)) goto (ram, 0x8082d8, 1) |  | (ram, 0x8082d8, 1), (unique, 0x1000038e, 1) | inferred |
| 298 | 0x808288 | (unique, 0x10000382, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x808288 | (unique, 0x1000038a, 4) = phi((unique, 0x10000652, 4), (unique, 0x1000064a, 4)) | (unique, 0x1000038a, 4) | (unique, 0x10000652, 4), (unique, 0x1000064a, 4) | inferred |
| 300 | 0x808288 | (unique, 0x1000038f, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (unique, 0x1000038f, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 301 | 0x808288 | (unique, 0x10000390, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x10000390, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 302 | 0x808288 | (unique, 0x10000391, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000391, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 303 | 0x808288 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x808288 | (unique, 0x10000652, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000652, 4) | (register, 0x40c0, 4) | inferred |
| 305 | 0x808294 | if ((unique, 0x100000b7, 1)) goto (ram, 0x808304, 1) |  | (ram, 0x808304, 1), (unique, 0x100000b7, 1) | inferred |
| 306 | 0x80829c | (unique, 0x10000697, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000697, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 307 | 0x80829c | (unique, 0x100002c2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 308 | 0x80829c | (unique, 0x100004a5, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 309 | 0x80829c | (unique, 0x10000596, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 310 | 0x80829c | (register, 0x40d0, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (unique, 0x10000596, 8), (const, 0x20, 8) | inferred |
| 311 | 0x80829c | (register, 0x4000, 8) = cast((unique, 0x10000697, 8)) | (register, 0x4000, 8) | (unique, 0x10000697, 8) | inferred |
| 312 | 0x8082a8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x4040, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4040, 4) | inferred |
| 313 | 0x8082a8 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x21c, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x21c, 4) | inferred |
| 314 | 0x8082a8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21c, 4) | inferred |
| 315 | 0x8082a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21c, 4) | inferred |
| 316 | 0x8082ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x8082ac | if ((unique, 0x31600, 1)) goto (ram, 0x8082c0, 1) |  | (ram, 0x8082c0, 1), (unique, 0x31600, 1) | inferred |
| 318 | 0x8082ac | (unique, 0x1000064a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000064a, 4) | (register, 0x4040, 4) | inferred |
| 319 | 0x8082b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x8082b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 321 | 0x8082c0 | (register, 0x40c8, 4) = phi((unique, 0x10000642, 4), (unique, 0x10000642, 4), (unique, 0x1000064a, 4), (register, 0x40c0, 4), (unique, 0x1000038a, 4)) | (register, 0x40c8, 4) | (unique, 0x10000642, 4), (unique, 0x10000642, 4), (unique, 0x100006... | inferred |
| 322 | 0x8082c0 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1), (ram, 0xcba905, 1), (ram, 0xcba905, 1), (unique, 0x1000038f, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1), (ram, 0xcba905, 1), (ram, 0... | inferred |
| 323 | 0x8082c0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x10000390, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 324 | 0x8082c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000391, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 325 | 0x8082c0 | (unique, 0x100002da, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 326 | 0x8082c0 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 327 | 0x8082c0 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 328 | 0x8082c0 | (register, 0x40d0, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (unique, 0x100005a6, 8), (const, 0x20, 8) | inferred |
| 329 | 0x8082c4 | (unique, 0x100006a7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006a7, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 330 | 0x8082c4 | (register, 0x4000, 8) = cast((unique, 0x100006a7, 8)) | (register, 0x4000, 8) | (unique, 0x100006a7, 8) | inferred |
| 331 | 0x8082d0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff98, 4), (register, 0x40c8, 4), (const, 0x41800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 332 | 0x8082d0 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x1e9, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x1e9, 4) | inferred |
| 333 | 0x8082d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e9, 4) | inferred |
| 334 | 0x8082d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e9, 4) | inferred |
| 335 | 0x8082d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x8082d4 | if ((unique, 0x31600, 1)) goto (ram, 0x808304, 1) |  | (ram, 0x808304, 1), (unique, 0x31600, 1) | inferred |
| 337 | 0x8082d8 | (unique, 0x10000638, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000638, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 338 | 0x8082d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000382, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000382, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x8082d8 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (unique, 0x1000038f, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (unique, 0x1000038f, 1), (ram, 0xcba905, 1) | inferred |
| 340 | 0x8082d8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (unique, 0x10000390, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (unique, 0x10000390, 1), (ram, 0xcba92f, 1) | inferred |
| 341 | 0x8082d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000391, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000391, 4), (ram, 0xcdc558, 4) | inferred |
| 342 | 0x8082d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 343 | 0x8082dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f5, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000f5, 1), (const, 0x0, 2) | inferred |
| 344 | 0x8082dc | if ((unique, 0x30c00, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (unique, 0x30c00, 1) | inferred |
| 345 | 0x8082dc | (unique, 0x100000f5, 1) = int_and((unique, 0x10000638, 2), (const, 0x1, 2)) | (unique, 0x100000f5, 1) | (unique, 0x10000638, 2), (const, 0x1, 2) | inferred |
| 346 | 0x8082e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x8082e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 348 | 0x8082f4 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f7d70a4, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3f7d70a4, 4) | inferred |
| 349 | 0x8082fc | if ((unique, 0x1000010e, 1)) goto (ram, 0x808308, 1) |  | (ram, 0x808308, 1), (unique, 0x1000010e, 1) | inferred |
| 350 | 0x8082fc | (unique, 0x100000f8, 1) = int_notequal((register, 0x108, 1), (const, 0x1, 1)) | (unique, 0x100000f8, 1) | (register, 0x108, 1), (const, 0x1, 1) | inferred |
| 351 | 0x8082fc | (unique, 0x1000010e, 1) = bool_or((unique, 0x5d00, 1), (unique, 0x100000f8, 1)) | (unique, 0x1000010e, 1) | (unique, 0x5d00, 1), (unique, 0x100000f8, 1) | inferred |
| 352 | 0x808304 | (unique, 0x31500, 1) = int_equal((register, 0x108, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x108, 1), (const, 0x0, 1) | inferred |
| 353 | 0x808304 | if ((unique, 0x31500, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (unique, 0x31500, 1) | inferred |
| 354 | 0x808304 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 355 | 0x808304 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 356 | 0x808304 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 357 | 0x808308 | (ram, 0xcba905, 1) = phi((ram, 0xcba905, 1), (ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (ram, 0xcba905, 1) | inferred |
| 358 | 0x808308 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 359 | 0x808308 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 360 | 0x808314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x808314 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 362 | 0x808314 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x730, 8)) | (unique, 0x100004cd, 8) | (unique, 0x1000031a, 8), (const, 0x730, 8) | inferred |
| 363 | 0x808314 | (unique, 0x100005b6, 8) = ptradd((unique, 0x100004cd, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100004cd, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 364 | 0x808314 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b6, 8), (const, 0x10, 8) | inferred |
| 365 | 0x808320 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | inferred |
| 366 | 0x808320 | if ((unique, 0x2000, 1)) goto (ram, 0x808374, 1) |  | (ram, 0x808374, 1), (unique, 0x2000, 1) | inferred |
| 367 | 0x808334 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 368 | 0x808334 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x730, 8)) | (unique, 0x100004e5, 8) | (unique, 0x1000032a, 8), (const, 0x730, 8) | inferred |
| 369 | 0x808334 | (unique, 0x100005c6, 8) = ptradd((unique, 0x100004e5, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100005c6, 8) | (unique, 0x100004e5, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 370 | 0x808334 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c6, 8), (const, 0x10, 8) | inferred |
| 371 | 0x808338 | (ram, 0x8042d4, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x100000f3, 1), (unique, 0x100000f4, 1)) |  | (ram, 0x8042d4, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 372 | 0x808338 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x19f, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x19f, 4) | inferred |
| 373 | 0x808338 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19f, 4) | inferred |
| 374 | 0x808338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 375 | 0x80834c | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x46, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | exact |
| 376 | 0x808350 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 377 | 0x808350 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x1af, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x1af, 4) | inferred |
| 378 | 0x808350 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1af, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1af, 4) | inferred |
| 379 | 0x808350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1af, 4) | inferred |
| 380 | 0x808370 | (ram, 0x323a30, 8)((unique, 0x100006af, 8), (const, 0xfa, 4), (const, 0x0, 1)) |  | (ram, 0x323a30, 8), (unique, 0x100006af, 8), (const, 0xfa, 4), (con... | inferred |
| 381 | 0x808370 | return  |  | (const, 0x0, 8) | inferred |
| 382 | 0x808370 | (ram, 0xcba905, 1) = indirect((ram, 0xcba905, 1), (const, 0x1db, 4)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1), (const, 0x1db, 4) | inferred |
| 383 | 0x808370 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 384 | 0x808370 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1db, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1db, 4) | inferred |
| 385 | 0x808370 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 386 | 0x808370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 387 | 0x808370 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 388 | 0x808370 | (unique, 0x100006af, 8) = cast((register, 0x4098, 8)) | (unique, 0x100006af, 8) | (register, 0x4098, 8) | inferred |
| 389 | 0x808374 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 390 | 0x808374 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 391 | 0x808374 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 392 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 393 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 394 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 395 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 396 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 397 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 398 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 399 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 400 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 401 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 402 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 403 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 404 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 405 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 406 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 407 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 408 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 409 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 410 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 411 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 412 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 413 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 414 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 415 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 416 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 417 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 418 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 419 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 420 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 421 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 422 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 423 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 424 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 425 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 426 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 427 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 428 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 429 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 430 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 431 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |
| 432 | 0x808390 | (ram, 0xcba905, 1) = copy((ram, 0xcba905, 1)) | (ram, 0xcba905, 1) | (ram, 0xcba905, 1) | inferred |
| 433 | 0x808390 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 434 | 0x808390 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 435 | 0x808390 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x80801c\n0x808044"]
    BB1["Block 1\n0x808374\n0x808390"]
    BB2["Block 2\n0x808048\n0x808050"]
    BB3["Block 3\n0x808374\n0x808390"]
    BB4["Block 4\n0x808054\n0x808058"]
    BB5["Block 5\n0x808374\n0x808390"]
    BB6["Block 6\n0x80805c\n0x808068"]
    BB7["Block 7\n0x808374\n0x808390"]
    BB8["Block 8\n0x80806c\n0x808088"]
    BB9["Block 9\n0x808374\n0x808390"]
    BB10["Block 10\n0x80808c\n0x8080a0"]
    BB11["Block 11\n0x8080d0\n0x8080ec"]
    BB12["Block 12\n0x8080a4\n0x8080cc"]
    BB13["Block 13\n0x8080f0\n0x808128"]
    BB14["Block 14\n0x808128\n0x808128"]
    BB15["Block 15\n0x808128\n0x80813c"]
    BB16["Block 16\n0x808224\n0x808238"]
    BB17["Block 17\n0x80823c\n0x808240"]
    BB18["Block 18\n0x808244\n0x808264"]
    BB19["Block 19\n0x808140\n0x80815c"]
    BB20["Block 20\n0x808160\n0x808170"]
    BB21["Block 21\n0x808170\n0x808170"]
    BB22["Block 22\n0x808170\n0x808174"]
    BB23["Block 23\n0x808178\n0x80817c"]
    BB24["Block 24\n0x8081a8\n0x8081a8"]
    BB25["Block 25\n0x8081ac\n0x8081c8"]
    BB26["Block 26\n0x8081c8\n0x8081c8"]
    BB27["Block 27\n0x8081c8\n0x8081d0"]
    BB28["Block 28\n0x8081d4\n0x8081e0"]
    BB29["Block 29\n0x8081e4\n0x8081e8"]
    BB30["Block 30\n0x8081ec\n0x8081f8"]
    BB31["Block 31\n0x8081fc\n0x808200"]
    BB32["Block 32\n0x808204\n0x808208"]
    BB33["Block 33\n0x80820c\n0x808210"]
    BB34["Block 34\n0x808214\n0x808214"]
    BB35["Block 35\n0x808218\n0x808390"]
    BB36["Block 36\n0x808374\n0x808390"]
    BB37["Block 37\n0x808180\n0x808180"]
    BB38["Block 38\n0x808268\n0x808268"]
    BB39["Block 39\n0x80826c\n0x80827c"]
    BB40["Block 40\n0x808280\n0x808288"]
    BB41["Block 41\n0x808294\n0x808294"]
    BB42["Block 42\n0x808298\n0x8082ac"]
    BB43["Block 43\n0x8082b0\n0x8082b8"]
    BB44["Block 44\n0x808288\n0x808288"]
    BB45["Block 45\n0x808184\n0x808194"]
    BB46["Block 46\n0x808198\n0x8081a0"]
    BB47["Block 47\n0x8082c0\n0x8082d4"]
    BB48["Block 48\n0x808304\n0x808304"]
    BB49["Block 49\n0x808374\n0x808390"]
    BB50["Block 50\n0x8082d8\n0x8082dc"]
    BB51["Block 51\n0x808374\n0x808390"]
    BB52["Block 52\n0x8082e0\n0x8082fc"]
    BB53["Block 53\n0x808374\n0x808390"]
    BB54["Block 54\n0x808308\n0x808320"]
    BB55["Block 55\n0x808324\n0x808370"]
    BB56["Block 56\n0x808374\n0x808390"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB56
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB56
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB56
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB56
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB56
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB37
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB56
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB50
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB56
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB56
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB56
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80801c | 0x808044 | 0 | 2 |
| 1 | 0x808374 | 0x808390 | 1 | 0 |
| 2 | 0x808048 | 0x808050 | 1 | 2 |
| 3 | 0x808374 | 0x808390 | 1 | 0 |
| 4 | 0x808054 | 0x808058 | 1 | 2 |
| 5 | 0x808374 | 0x808390 | 1 | 0 |
| 6 | 0x80805c | 0x808068 | 1 | 2 |
| 7 | 0x808374 | 0x808390 | 1 | 0 |
| 8 | 0x80806c | 0x808088 | 1 | 2 |
| 9 | 0x808374 | 0x808390 | 1 | 0 |
| 10 | 0x80808c | 0x8080a0 | 1 | 2 |
| 11 | 0x8080d0 | 0x8080ec | 1 | 1 |
| 12 | 0x8080a4 | 0x8080cc | 1 | 1 |
| 13 | 0x8080f0 | 0x808128 | 2 | 2 |
| 14 | 0x808128 | 0x808128 | 1 | 1 |
| 15 | 0x808128 | 0x80813c | 2 | 2 |
| 16 | 0x808224 | 0x808238 | 1 | 2 |
| 17 | 0x80823c | 0x808240 | 1 | 2 |
| 18 | 0x808244 | 0x808264 | 1 | 1 |
| 19 | 0x808140 | 0x80815c | 3 | 1 |
| 20 | 0x808160 | 0x808170 | 2 | 2 |
| 21 | 0x808170 | 0x808170 | 1 | 1 |
| 22 | 0x808170 | 0x808174 | 2 | 2 |
| 23 | 0x808178 | 0x80817c | 1 | 2 |
| 24 | 0x8081a8 | 0x8081a8 | 2 | 2 |
| 25 | 0x8081ac | 0x8081c8 | 1 | 2 |
| 26 | 0x8081c8 | 0x8081c8 | 1 | 1 |
| 27 | 0x8081c8 | 0x8081d0 | 2 | 1 |
| 28 | 0x8081d4 | 0x8081e0 | 2 | 2 |
| 29 | 0x8081e4 | 0x8081e8 | 1 | 1 |
| 30 | 0x8081ec | 0x8081f8 | 2 | 2 |
| 31 | 0x8081fc | 0x808200 | 1 | 1 |
| 32 | 0x808204 | 0x808208 | 2 | 2 |
| 33 | 0x80820c | 0x808210 | 1 | 1 |
| 34 | 0x808214 | 0x808214 | 2 | 2 |
| 35 | 0x808218 | 0x808390 | 1 | 0 |
| 36 | 0x808374 | 0x808390 | 1 | 0 |
| 37 | 0x808180 | 0x808180 | 1 | 2 |
| 38 | 0x808268 | 0x808268 | 1 | 2 |
| 39 | 0x80826c | 0x80827c | 1 | 2 |
| 40 | 0x808280 | 0x808288 | 1 | 1 |
| 41 | 0x808294 | 0x808294 | 1 | 2 |
| 42 | 0x808298 | 0x8082ac | 1 | 2 |
| 43 | 0x8082b0 | 0x8082b8 | 1 | 1 |
| 44 | 0x808288 | 0x808288 | 2 | 2 |
| 45 | 0x808184 | 0x808194 | 1 | 2 |
| 46 | 0x808198 | 0x8081a0 | 1 | 2 |
| 47 | 0x8082c0 | 0x8082d4 | 5 | 2 |
| 48 | 0x808304 | 0x808304 | 2 | 2 |
| 49 | 0x808374 | 0x808390 | 1 | 0 |
| 50 | 0x8082d8 | 0x8082dc | 3 | 2 |
| 51 | 0x808374 | 0x808390 | 1 | 0 |
| 52 | 0x8082e0 | 0x8082fc | 1 | 2 |
| 53 | 0x808374 | 0x808390 | 1 | 0 |
| 54 | 0x808308 | 0x808320 | 2 | 2 |
| 55 | 0x808324 | 0x808370 | 1 | 0 |
| 56 | 0x808374 | 0x808390 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x80801c\n0x808047"]
    BB1["Block 1\n0x808048\n0x808053"]
    BB2["Block 2\n0x808054\n0x80805b"]
    BB3["Block 3\n0x80805c\n0x80806b"]
    BB4["Block 4\n0x80806c\n0x80808b"]
    BB5["Block 5\n0x80808c\n0x8080a3"]
    BB6["Block 6\n0x8080a4\n0x8080cf"]
    BB7["Block 7\n0x8080d0\n0x8080ef"]
    BB8["Block 8\n0x8080f0\n0x80813f"]
    BB9["Block 9\n0x808140\n0x80815f"]
    BB10["Block 10\n0x808160\n0x808177"]
    BB11["Block 11\n0x808178\n0x80817f"]
    BB12["Block 12\n0x808180\n0x808183"]
    BB13["Block 13\n0x808184\n0x808197"]
    BB14["Block 14\n0x808198\n0x8081a3"]
    BB15["Block 15\n0x8081a4\n0x8081a7"]
    BB16["Block 16\n0x8081a8\n0x8081ab"]
    BB17["Block 17\n0x8081ac\n0x8081d3"]
    BB18["Block 18\n0x8081d4\n0x8081e3"]
    BB19["Block 19\n0x8081e4\n0x8081eb"]
    BB20["Block 20\n0x8081ec\n0x8081fb"]
    BB21["Block 21\n0x8081fc\n0x808203"]
    BB22["Block 22\n0x808204\n0x80820b"]
    BB23["Block 23\n0x80820c\n0x808213"]
    BB24["Block 24\n0x808214\n0x808217"]
    BB25["Block 25\n0x808218\n0x808223"]
    BB26["Block 26\n0x808224\n0x80823b"]
    BB27["Block 27\n0x80823c\n0x808243"]
    BB28["Block 28\n0x808244\n0x808267"]
    BB29["Block 29\n0x808268\n0x80826b"]
    BB30["Block 30\n0x80826c\n0x80827f"]
    BB31["Block 31\n0x808280\n0x80828b"]
    BB32["Block 32\n0x80828c\n0x808293"]
    BB33["Block 33\n0x808294\n0x808297"]
    BB34["Block 34\n0x808298\n0x8082af"]
    BB35["Block 35\n0x8082b0\n0x8082bb"]
    BB36["Block 36\n0x8082bc\n0x8082bf"]
    BB37["Block 37\n0x8082c0\n0x8082d7"]
    BB38["Block 38\n0x8082d8\n0x8082df"]
    BB39["Block 39\n0x8082e0\n0x8082ff"]
    BB40["Block 40\n0x808300\n0x808303"]
    BB41["Block 41\n0x808304\n0x808307"]
    BB42["Block 42\n0x808308\n0x808323"]
    BB43["Block 43\n0x808324\n0x808373"]
    BB44["Block 44\n0x808374\n0x808393"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB44
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB44
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB44
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB44
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB37
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB38
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB44
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB44
    BB26 -->|"CONDITIONAL JUMP"| BB9
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB9
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB10
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB44
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80801c | 0x808047 | 11 |
| 1 | 0x808048 | 0x808053 | 3 |
| 2 | 0x808054 | 0x80805b | 2 |
| 3 | 0x80805c | 0x80806b | 4 |
| 4 | 0x80806c | 0x80808b | 8 |
| 5 | 0x80808c | 0x8080a3 | 6 |
| 6 | 0x8080a4 | 0x8080cf | 11 |
| 7 | 0x8080d0 | 0x8080ef | 8 |
| 8 | 0x8080f0 | 0x80813f | 20 |
| 9 | 0x808140 | 0x80815f | 8 |
| 10 | 0x808160 | 0x808177 | 6 |
| 11 | 0x808178 | 0x80817f | 2 |
| 12 | 0x808180 | 0x808183 | 1 |
| 13 | 0x808184 | 0x808197 | 5 |
| 14 | 0x808198 | 0x8081a3 | 3 |
| 15 | 0x8081a4 | 0x8081a7 | 1 |
| 16 | 0x8081a8 | 0x8081ab | 1 |
| 17 | 0x8081ac | 0x8081d3 | 10 |
| 18 | 0x8081d4 | 0x8081e3 | 4 |
| 19 | 0x8081e4 | 0x8081eb | 2 |
| 20 | 0x8081ec | 0x8081fb | 4 |
| 21 | 0x8081fc | 0x808203 | 2 |
| 22 | 0x808204 | 0x80820b | 2 |
| 23 | 0x80820c | 0x808213 | 2 |
| 24 | 0x808214 | 0x808217 | 1 |
| 25 | 0x808218 | 0x808223 | 3 |
| 26 | 0x808224 | 0x80823b | 6 |
| 27 | 0x80823c | 0x808243 | 2 |
| 28 | 0x808244 | 0x808267 | 9 |
| 29 | 0x808268 | 0x80826b | 1 |
| 30 | 0x80826c | 0x80827f | 5 |
| 31 | 0x808280 | 0x80828b | 3 |
| 32 | 0x80828c | 0x808293 | 2 |
| 33 | 0x808294 | 0x808297 | 1 |
| 34 | 0x808298 | 0x8082af | 6 |
| 35 | 0x8082b0 | 0x8082bb | 3 |
| 36 | 0x8082bc | 0x8082bf | 1 |
| 37 | 0x8082c0 | 0x8082d7 | 6 |
| 38 | 0x8082d8 | 0x8082df | 2 |
| 39 | 0x8082e0 | 0x8082ff | 8 |
| 40 | 0x808300 | 0x808303 | 1 |
| 41 | 0x808304 | 0x808307 | 1 |
| 42 | 0x808308 | 0x808323 | 7 |
| 43 | 0x808324 | 0x808373 | 20 |
| 44 | 0x808374 | 0x808393 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 15 | 20 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 23 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 38 | 44 |
| 37 | 45 |
| 45 | 46 |
| 37 | 47 |
| 37 | 48 |
| 37 | 50 |
| 50 | 52 |
| 37 | 54 |
| 54 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e830, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330d40, 8) |
| call_arg | callee: (ram, 0x807730, 8) |
| call_arg | callee: (ram, 0x3289b0, 8) |
| call_arg | callee: (ram, 0x324fc0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x8042d4, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x323a30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoDriveByShootings["DoDriveByShootings"]
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> DoDriveByShootings
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    DoDriveByShootings -->|"call"| GetPlayerInfoForThisPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    DoDriveByShootings -->|"call"| GetPadFromPlayer_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoDriveByShootings -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    DoDriveByShootings --->|"indirect"| None_callee
    None_callee[""]
    DoDriveByShootings --->|"indirect"| None_callee
    GetCarGunFired_callee["GetCarGunFired"]
    DoDriveByShootings -->|"call"| GetCarGunFired_callee
    Update_callee["Update"]
    DoDriveByShootings -->|"call"| Update_callee
    GetLookLeft_callee["GetLookLeft"]
    DoDriveByShootings -->|"call"| GetLookLeft_callee
    GetLookRight_callee["GetLookRight"]
    DoDriveByShootings -->|"call"| GetLookRight_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    DoDriveByShootings -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoDriveByShootings -->|"call"| GetWeaponInfo_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    DoDriveByShootings -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    DoDriveByShootings -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    DoDriveByShootings -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    DoDriveByShootings -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    DoDriveByShootings -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    DoDriveByShootings -->|"call"| BlendAnimation_callee
    FireFromCar_callee["FireFromCar"]
    DoDriveByShootings -->|"call"| FireFromCar_callee
    DoGunFlash_callee["DoGunFlash"]
    DoDriveByShootings -->|"call"| DoGunFlash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoDriveByShootings` | `CVehicle` | `0x32db20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` | `0x80804c` | No | Yes | GetPlayerInfoForThisPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x808060` | No | Yes | GetPadFromPlayer |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x80807c` | No | Yes | GetWeaponInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x80809c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x8080b0` | Yes | No |  |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x808104` | No | Yes | GetCarGunFired |
| `Update` | `CWeapon` | `0x807730` | `0x80812c` | No | No |  |
| `GetLookLeft` | `CPad` | `0x3289b0` | `0x808148` | No | Yes | GetLookLeft |
| `GetLookRight` | `CPad` | `0x324fc0` | `0x808158` | No | Yes | GetLookRight |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x808190` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x8081b8` | No | Yes | GetWeaponInfo |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x8081dc` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x8081f4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x808210` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x808278` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x8082a8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x8082d0` | No | Yes | BlendAnimation |
| `FireFromCar` | `CWeapon` | `0x8042d4` | `0x808338` | No | No |  |
| `DoGunFlash` | `CPed` | `0x323a30` | `0x808370` | No | Yes | DoGunFlash |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e40` | — | — | DATA | No | Yes |
| `0x32db2c` | CVehicle::DoDriveByShootings | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x887bd0` | — | — | INDIRECTION | No | Yes |
| `0x910588` | — | — | DATA | No | Yes |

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
