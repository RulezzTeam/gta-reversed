# Function: `Process_SpecialFixedForSyphon`

> **Qualified Name:** `CCam::Process_SpecialFixedForSyphon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7edc` |
| **Signature** | `void Process_SpecialFixedForSyphon(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x5a7edc` .. `0x5a8117` |

## Function Metadata

**Comment:**

Camera.cpp:19261
DWARF DIE: 979d9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_SpecialFixedForSyphon(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a7edc
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_SpecialFixedForSyphon(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AvoidTheGeometry @ 0x5b391c | CCamera
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * TYPE: CCam * | CCam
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
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: RwObject * | RwObject
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eWeaponType | eWeaponType
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:19261
   DWARF DIE: 979d9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_SpecialFixedForSyphon(CCam * this, CVector *
   ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_SpecialFixedForSyphon
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired)

{
  CVector *pCVar1;
  RwMatrix *pMatrix;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  eWeaponType WeaponType;
  RwReal RVar4;
  RwReal RVar5;
  int8 nSkillLevel;
  CWeaponInfo *pCVar6;
  RwObject *pRVar7;
  CMatrix *pCVar8;
  CMatrix *this_00;
  CPed *this_01;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  CVector local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CVector SourceBeforeChange@[???]
                       Unresolved local var: CVector TempRight@[???] */
  RVar4 = (this->m_cvecCamFixedModeSource).super_RwV3d.x;
  RVar5 = (this->m_cvecCamFixedModeSource).super_RwV3d.y;
  pCVar1 = &this->Source;
  (this->Source).super_RwV3d.z = (this->m_cvecCamFixedModeSource).super_RwV3d.z;
  (pCVar1->super_RwV3d).x = RVar4;
  (pCVar1->super_RwV3d).y = RVar5;
  fVar9 = this->m_fSyphonModeTargetZOffSet;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar11 = (this->Source).super_RwV3d.x;
  fVar12 = (this->Source).super_RwV3d.y;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = (ThisCamsTarget->super_RwV3d).z;
  fVar10 = (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z;
  RVar4 = (ThisCamsTarget->super_RwV3d).y;
  fVar13 = (this->Source).super_RwV3d.z;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = (ThisCamsTarget->super_RwV3d).x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = RVar4;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = fVar9 + fVar10;
  fVar9 = (ThisCamsTarget->super_RwV3d).y;
  fVar10 = (ThisCamsTarget->super_RwV3d).z;
  local_40.z = (this->Source).super_RwV3d.z;
  (this->Front).super_RwV3d.x = (ThisCamsTarget->super_RwV3d).x - fVar11;
  (this->Front).super_RwV3d.y = fVar9 - fVar12;
  (this->Front).super_RwV3d.z = fVar10 - fVar13;
  local_40.x = (pCVar1->super_RwV3d).x;
  local_40.y = (pCVar1->super_RwV3d).y;
  CCamera::AvoidTheGeometry
            (&TheCamera,(CVector *)&local_40,&this->m_cvecTargetCoorsForFudgeInter,pCVar1,this->FOV)
  ;
  (this->Front).super_RwV3d.z = this->m_fSyphonModeTargetZOffSet + (this->Front).super_RwV3d.z;
  GetVectorsReadyForRW(this);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar9 = (this->m_cvecCamFixedModeUpOffSet).super_RwV3d.y;
  fVar10 = (this->Up).super_RwV3d.y;
  fVar11 = (this->m_cvecCamFixedModeUpOffSet).super_RwV3d.z;
  fVar12 = (this->Up).super_RwV3d.z;
  pCVar1 = &this->Up;
  (this->Up).super_RwV3d.x =
       (this->m_cvecCamFixedModeUpOffSet).super_RwV3d.x + (this->Up).super_RwV3d.x;
  (this->Up).super_RwV3d.y = fVar9 + fVar10;
  (this->Up).super_RwV3d.z = fVar11 + fVar12;
  CVector::Normalise(pCVar1);
  CVar14 = CrossProduct(pCVar1,&this->Front);
  local_50.super_RwV3d.z = CVar14.super_RwV3d.z;
  local_50.super_RwV3d.y = CVar14.super_RwV3d.y;
  local_50.super_RwV3d.x = CVar14.super_RwV3d.x;
  CVector::Normalise(&local_50);
  CVar14 = CrossProduct(&local_50,pCVar1);
  (this->Front).super_RwV3d.x = CVar14.super_RwV3d.x;
  (this->Front).super_RwV3d.y = CVar14.super_RwV3d.y;
  (this->Front).super_RwV3d.z = CVar14.super_RwV3d.z;
  CVector::Normalise(&this->Front);
  this_01 = (CPed *)this->CamTargetEntity;
  this->FOV = 70.0;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((this_01 != (CPed *)0x0) &&
      (((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
     (this_01->m_pEntLockOnTarget != (CEntity *)0x0)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    WeaponType = this_01->m_WeaponSlots[this_01->m_nCurrentWeapon].m_eWeaponType;
    nSkillLevel = CPed::GetWeaponSkill(this_01);
    pCVar6 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
    if (((pCVar6 != (CWeaponInfo *)0x0) &&
        ((((byte)pCVar6->m_nFlags >> 1 & 1) == 0 ||
         (((byte)(this_01->m_nPedFlags).field_0x3 >> 2 & 1) != 0)))) &&
       (pCVar6->m_eFireType != FIRETYPE_MELEE)) {
                    /* Begin: lexical_block_4_3
                       Unresolved local var: CVector vecDelta@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      this_00 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (this_01->m_pEntLockOnTarget->super_CPlaceable).m_pMat;
      pCVar2 = &(this_01->m_pEntLockOnTarget->super_CPlaceable).m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      pCVar3 = &(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (this_00 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&this_00->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = atan2f(-((pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x),
                     (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y);
      this_01->m_fDesiredHeading = fVar9;
      this_01->m_fCurrentHeading = fVar9;
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      if (this_00 == (CMatrix *)0x0) {
        (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar9;
        pRVar7 = (this_01->super_CPhysical).super_CEntity.m_pRwObject;
      }
      else {
        CMatrix::SetRotateZOnly(this_00,fVar9);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        pRVar7 = (this_01->super_CPhysical).super_CEntity.m_pRwObject;
      }
      if (pRVar7 != (RwObject *)0x0) {
                    /* Begin: lexical_block_4_3_6_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
        pCVar8 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pMatrix = (RwMatrix *)((long)pRVar7->parent + 0x20);
        if (pCVar8 == (CMatrix *)0x0) {
          CSimpleTransform::UpdateRwMatrix
                    (&(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix)
          ;
        }
        else {
          CMatrix::UpdateRwMatrix(pCVar8,pMatrix);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a7edc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5a7edc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a7ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5a7ef4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5a7ef4` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5a7ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000497, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5a7ef8` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5a7ef8` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5a7ef8` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5a7ef8` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5a7ef8` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x10000878, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5a7ef8` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x10000880, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5a7ef8` | **LOAD** | `(unique, 0x10000890, 4)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 13 | `0x5a7ef8` | **LOAD** | `(unique, 0x10000894, 4)` | `(const, 0x1b1, 4), (unique, 0x10000888, 8)` | Load value from memory address |
| 14 | `0x5a7efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5a7f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x5a7f04` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5a7f04` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5a7f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5a7f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8), (unique, 0x10000890, 4)` | Store value to memory address |
| 20 | `0x5a7f08` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5a7f08` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000898, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5a7f08` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5a7f08` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100008a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5a7f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8), (unique, 0x10000894, 4)` | Store value to memory address |
| 25 | `0x5a7f0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x5a7f0c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5a7f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5a7f10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5a7f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5a7f14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 31 | `0x5a7f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5a7f14` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5a7f14` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5a7f18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5a7f18` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5a7f18` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5a7f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5a7f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x5a7f1c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5a7f1c` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5a7f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5a7f20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5a7f20` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5a7f20` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5a7f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5a7f24` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5a7f24` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5a7f24` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5a7f24` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5a7f24` | **LOAD** | `(unique, 0x100008d8, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8)` | Load value from memory address |
| 51 | `0x5a7f24` | **LOAD** | `(unique, 0x100008dc, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d0, 8)` | Load value from memory address |
| 52 | `0x5a7f28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5a7f28` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5a7f28` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5a7f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5a7f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5a7f30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 58 | `0x5a7f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8), (unique, 0x100008d8, 4)` | Store value to memory address |
| 59 | `0x5a7f34` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5a7f34` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x100008e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5a7f34` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x100008e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5a7f34` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5a7f34` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x100008f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5a7f34` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5a7f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000908, 8), (unique, 0x100008dc, 4)` | Store value to memory address |
| 66 | `0x5a7f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 67 | `0x5a7f38` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5a7f38` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5a7f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000507, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5a7f3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 71 | `0x5a7f3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x5a7f3c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5a7f3c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5a7f3c` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5a7f3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5a7f40` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x5a7f40` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5a7f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5a7f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x5a7f44` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5a7f44` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5a7f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5a7f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5a7f4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 85 | `0x5a7f50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 86 | `0x5a7f54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 87 | `0x5a7f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x5a7f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5a7f58` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5a7f58` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5a7f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 92 | `0x5a7f5c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5a7f5c` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5a7f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000547, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5a7f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 96 | `0x5a7f60` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5a7f60` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5a7f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000557, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5a7f68` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5a7f68` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x10000910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5a7f68` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5a7f68` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x10000920, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5a7f68` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 104 | `0x5a7f68` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000918, 8)` | Load value from memory address |
| 105 | `0x5a7f68` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000928, 8)` | Load value from memory address |
| 106 | `0x5a7f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5a7f74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x5a7f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5a7f7c` | **CALL** | `` | `(ram, 0x5b391c, 8), (unique, 0x100000ae, 8), (unique, 0x10000954, 8),...` | Direct function call |
| 110 | `0x5a7f7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5a7f7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5a7f7c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5a7f7c` | **CAST** | `(unique, 0x10000954, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x5a7f80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x5a7f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5a7f84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x5a7f84` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5a7f84` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5a7f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000567, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5a7f8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 121 | `0x5a7f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 122 | `0x5a7f90` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5a7f90` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5a7f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000577, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5a7f94` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x5a7f94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5a7f94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5a7f98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000587, 8)` | Load value from memory address |
| 129 | `0x5a7f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5a7f98` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5a7f98` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5a7f9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 133 | `0x5a7f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5a7f9c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5a7f9c` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5a7fa0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x5a7fa0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5a7fa0` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5a7fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000597, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5a7fa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x5a7fa4` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5a7fa4` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5a7fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5a7fa8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x5a7fa8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5a7fa8` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5a7fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5a7fac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x5a7fac` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5a7fac` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5a7fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5a7fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5a7fb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 154 | `0x5a7fb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 155 | `0x5a7fbc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 156 | `0x5a7fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 157 | `0x5a7fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5a7fc4` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5a7fc4` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5a7fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 161 | `0x5a7fc8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5a7fc8` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5a7fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5a7fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 165 | `0x5a7fcc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5a7fcc` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5a7fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5a7fd0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 169 | `0x5a7fd0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5a7fd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a7fdc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 172 | `0x5a7fdc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x5a7fdc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x5a7fdc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x5a7fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5a7fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5a7fec` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 178 | `0x5a7fec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5a7fec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5a7fec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5a7fec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5a7fec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5a7ff8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 184 | `0x5a7ff8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x5a7ff8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x5a7ff8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x5a7ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5a7ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5a7ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5a7ff8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5a7ff8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5a8000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8), (register, 0x5000, 4)` | Store value to memory address |
| 193 | `0x5a8000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5a8000` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5a8000` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5a8004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 197 | `0x5a8004` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5a8004` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5a8004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000607, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5a8008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 201 | `0x5a8008` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5a8008` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5a8008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000617, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5a800c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 205 | `0x5a800c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5a800c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5a800c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5a800c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5a800c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5a8010` | **LOAD** | `(unique, 0x1000095c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x5a8010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5a8010` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000095c, 8)` | Type cast without changing bit representation |
| 213 | `0x5a8018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 214 | `0x5a8018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5a801c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x5a801c` | **CBRANCH** | `` | `(ram, 0x5a8104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5a8020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x5a8020` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5a8020` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5a8020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000627, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5a8024` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000964, 1), (const, 0x7, 1)` | Bitwise AND |
| 222 | `0x5a8024` | **CAST** | `(unique, 0x10000964, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 223 | `0x5a8028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 224 | `0x5a802c` | **CBRANCH** | `` | `(ram, 0x5a8104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5a8030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x5a8030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5a8034` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x5a8034` | **CBRANCH** | `` | `(ram, 0x5a8104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x5a8038` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x5a8038` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 231 | `0x5a8038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5a8044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8)` | Load value from memory address |
| 233 | `0x5a8044` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5a8044` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x5a8044` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5a8048` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x40a0, 8)` | Direct function call |
| 237 | `0x5a8048` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a8048` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a8048` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a8048` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a8048` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a8054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 243 | `0x5a8054` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a8054` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a8054` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a8054` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a8054` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a8058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x5a8058` | **CBRANCH** | `` | `(ram, 0x5a8104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5a805c` | **LOAD** | `(unique, 0x10000930, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x5a805c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5a805c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000930, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x5a8060` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 254 | `0x5a8060` | **CBRANCH** | `` | `(ram, 0x5a806c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5a8060` | **INT_RIGHT** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x5a8060` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 257 | `0x5a8064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 258 | `0x5a8064` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x40a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5a8064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5a8068` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 261 | `0x5a8068` | **CBRANCH** | `` | `(ram, 0x5a8104, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5a8068` | **INT_RIGHT** | `(unique, 0x100000a3, 1)` | `(unique, 0x10000965, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x5a8068` | **INT_AND** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 264 | `0x5a8068` | **CAST** | `(unique, 0x10000965, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 265 | `0x5a806c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 266 | `0x5a806c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5a8070` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 268 | `0x5a8070` | **CBRANCH** | `` | `(ram, 0x5a8104, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5a8074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x5a8074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5a8078` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x5a8078` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5a8078` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5a8078` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5a8078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5a807c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5a807c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5a807c` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5a807c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5a8080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x5a8080` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5a8080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5a8084` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5a8084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5a8088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x5a808c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5a8090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5a8090` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000944, 8), (unique, 0x1000094c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5a8090` | **COPY** | `(unique, 0x10000944, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 290 | `0x5a8090` | **COPY** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000966, 8)` | Direct copy/assignment of a value |
| 291 | `0x5a8090` | **CAST** | `(unique, 0x10000966, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x5a8094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5a8098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x5a809c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5a809c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000934, 8), (unique, 0x1000093c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5a809c` | **COPY** | `(unique, 0x10000934, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 297 | `0x5a809c` | **COPY** | `(unique, 0x1000093c, 8)` | `(unique, 0x1000096e, 8)` | Direct copy/assignment of a value |
| 298 | `0x5a809c` | **CAST** | `(unique, 0x1000096e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 299 | `0x5a80a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8)` | Load value from memory address |
| 300 | `0x5a80a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 301 | `0x5a80a0` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5a80a0` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5a80a0` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5a80a0` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5a80a0` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5a80a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5a80a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8)` | Load value from memory address |
| 308 | `0x5a80a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 309 | `0x5a80a4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5a80a4` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5a80a4` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5a80a4` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5a80a4` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x1000068f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5a80a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000697, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5a80a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 316 | `0x5a80ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 317 | `0x5a80b0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 318 | `0x5a80b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 319 | `0x5a80b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a80b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a80b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a80b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a80b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a80b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 325 | `0x5a80b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5a80bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 327 | `0x5a80bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5a80c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 329 | `0x5a80c0` | **CBRANCH** | `` | `(ram, 0x5a80d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5a80c8` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4098, 8), (register, 0x5000, 4)` | Direct function call |
| 331 | `0x5a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5a80cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x5a80cc` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5a80cc` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5a80cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5a80d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 341 | `0x5a80d8` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5a80d8` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5a80d8` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5a80d8` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x100007f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5a80d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000838, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5a80dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x5a80dc` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5a80dc` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5a80dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5a80e0` | **INT_NOTEQUAL** | `(unique, 0x1000047e, 1)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x5a80e0` | **CBRANCH** | `` | `(ram, 0x5a8104, 1), (unique, 0x1000047e, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5a80e0` | **MULTIEQUAL** | `(unique, 0x10000476, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5a80e0` | **MULTIEQUAL** | `(unique, 0x1000047f, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5a80e0` | **MULTIEQUAL** | `(unique, 0x10000483, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5a80e0` | **MULTIEQUAL** | `(unique, 0x10000487, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5a80e0` | **MULTIEQUAL** | `(unique, 0x1000048b, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5a80e0` | **MULTIEQUAL** | `(unique, 0x10000493, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5a80e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x5a80e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000476, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5a80e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x5a80e8` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5a80e8` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5a80e8` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5a80e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000808, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5a80ec` | **INT_ADD** | `(unique, 0x1000097e, 8)` | `(unique, 0x10000976, 8), (const, 0x20, 8)` | Integer addition |
| 366 | `0x5a80ec` | **CAST** | `(unique, 0x10000976, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 367 | `0x5a80ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000097e, 8)` | Type cast without changing bit representation |
| 368 | `0x5a80f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 369 | `0x5a80f0` | **CBRANCH** | `` | `(ram, 0x5a80fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 370 | `0x5a80f4` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 371 | `0x5a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000047f, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000483, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000487, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x1000048b, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5a80f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000493, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5a80f8` | **BRANCH** | `` | `(ram, 0x5a8104, 1)` | Unconditional jump to target address |
| 377 | `0x5a80fc` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5a80fc` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5a80fc` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5a80fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000818, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5a8100` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 382 | `0x5a8100` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000047f, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5a8100` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000483, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5a8100` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000487, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5a8100` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x1000048b, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5a8100` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000493, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5a8114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 186 | 1761 | 1575 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 257 | 553 | 296 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 270 | 557 | 287 |
| fVar11 | (register, 0x5040, 4) | ? | — | 50 | 121 | 71 |
| fVar11 | (register, 0x5080, 4) | ? | — | 212 | 240 | 28 |
| fVar10 | (register, 0x5020, 4) | ? | — | 64 | 84 | 20 |
| fVar10 | (register, 0x5060, 4) | ? | — | 206 | 235 | 29 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 106 | 131 | 25 |
| fVar13 | (register, 0x5080, 4) | ? | — | 72 | 131 | 59 |
| fVar12 | (register, 0x5060, 4) | ? | — | 56 | 126 | 70 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 218 | 240 | 22 |
| local_40 | (unique, 0x1000048b, 8) | ? | — | 1382 | 1615 | 233 |
| local_40 | (register, 0x4040, 8) | ? | — | 1371 | 1769 | 398 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1371 | 1372 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1372 | 1373 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1373 | 1374 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1374 | 1375 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1375 | 1376 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1376 | 1377 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1377 | 1378 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1378 | 1379 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1379 | 1380 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1380 | 1615 | 235 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1381 | 1615 | 234 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1383 | 1383 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1382 | 1382 | 0 |
| this_00 | (register, 0x4098, 8) | ? | — | 355 | 1590 | 1235 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 495 | 506 | 11 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 364 | 1589 | 1225 |
| fVar9 | (register, 0x5000, 4) | ? | — | 44 | 84 | 40 |
| fVar9 | (register, 0x5000, 4) | ? | — | 454 | 518 | 64 |
| fVar9 | (register, 0x5020, 4) | ? | — | 100 | 126 | 26 |
| fVar9 | (register, 0x5040, 4) | ? | — | 200 | 235 | 35 |
| local_50 | (unique, 0x1000047f, 4) | ? | — | 1337 | 1612 | 275 |
| local_50 | (register, 0x5000, 4) | ? | — | 553 | 1330 | 777 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1330 | 1331 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1331 | 1332 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1332 | 1333 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1333 | 1334 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1334 | 1335 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1335 | 1612 | 277 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1336 | 1612 | 276 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1338 | 1338 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1337 | 1337 | 0 |
| this_01 | (register, 0x40a0, 8) | ? | — | 285 | 1778 | 1493 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | — | — | — |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 324 | 328 | 4 |
| RVar5 | (unique, 0x10000894, 4) | ? | — | 1746 | 1751 | 5 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | 1500 | 1754 | 254 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |
| pRVar7 | (unique, 0x10000476, 8) | ? | — | 521 | 1610 | 1089 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 520 | 1610 | 1090 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 465 | 1610 | 1145 |
| SpeedVar | (register, 0x5020, 4) | ? | — | — | — | — |
| pCVar6 | (register, 0x4000, 8) | ? | — | 328 | 1579 | 1251 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 588 | 1595 | 1007 |
| pCVar3 | (unique, 0x10000934, 8) | ? | — | 588 | 1773 | 1185 |
| pCVar3 | (unique, 0x1000093c, 8) | ? | — | 588 | 1774 | 1186 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 590 | 1592 | 1002 |
| pCVar2 | (unique, 0x10000944, 8) | ? | — | 590 | 1775 | 1185 |
| pCVar2 | (unique, 0x1000094c, 8) | ? | — | 590 | 1776 | 1186 |
| RVar4 | (unique, 0x10000890, 4) | ? | — | 39 | 1745 | 1706 |
| RVar4 | (unique, 0x100008dc, 4) | ? | — | 1757 | 1764 | 7 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 321 | 328 | 7 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 506 | 1784 | 1278 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 164 | 1767 | 1603 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 253 | 1553 | 1300 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| TargetOrientation | float | 1 |
| ThisCamsTarget | CVector * | 1 |
| SpeedVarDesired | float | 1 |
| SpeedVar | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (unique, 0x1000048b, 8) | 0x5a80e0 | INDIRECT@0x5a8100, INDIRECT@0x5a80f4 |
| local_50 | (unique, 0x1000047f, 4) | 0x5a80e0 | INDIRECT@0x5a8100, INDIRECT@0x5a80f4 |
| pRVar7 | (unique, 0x10000476, 8) | 0x5a80e0 | INT_NOTEQUAL@0x5a80e0, PTRSUB@0x5a80e4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5a809c | PTRSUB@0x5a80a4, PTRSUB@0x5a80a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5a8090 | PTRSUB@0x5a80a0, PTRSUB@0x5a80a0 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 210

## Decompiler AST

Nodes: 796 | Edges: 795

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a7edc | — |
| block_1 | BlockNode | B1 | 0x5a8020 | — |
| block_2 | BlockNode | B2 | 0x5a8030 | — |
| block_3 | BlockNode | B3 | 0x5a8038 | — |
| block_4 | BlockNode | B4 | 0x5a805c | — |
| block_5 | BlockNode | B5 | 0x5a8064 | — |
| block_6 | BlockNode | B6 | 0x5a806c | — |
| block_7 | BlockNode | B7 | 0x5a8074 | — |
| block_8 | BlockNode | B8 | 0x5a8090 | — |
| block_9 | BlockNode | B9 | 0x5a8090 | — |
| block_10 | BlockNode | B10 | 0x5a809c | — |
| block_11 | BlockNode | B11 | 0x5a809c | — |
| block_12 | BlockNode | B12 | 0x5a80d8 | — |
| block_13 | BlockNode | B13 | 0x5a80c4 | — |
| block_14 | BlockNode | B14 | 0x5a80e0 | — |
| block_15 | BlockNode | B15 | 0x5a80e4 | — |
| block_16 | BlockNode | B16 | 0x5a80fc | — |
| block_17 | BlockNode | B17 | 0x5a80f4 | — |
| block_18 | BlockNode | B18 | 0x5a8104 | — |
| stmt_0 | StmtNode | assignment | 0x5a7edc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5a7edc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5a7ef4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5a7ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5a7ef4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000497, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5a7ef4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000497, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a7ef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000860, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5a7ef8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000868, 8) (unique, 0x10000860, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5a7ef8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000868, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a7ef8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000878, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5a7ef8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000880, 8) (unique, 0x10000878, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a7ef8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000888, 8) (unique, 0x10000880, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5a7ef8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000890, 4) (const, 0x1b1, 4), (unique, 0x10000870, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5a7ef8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000894, 4) (const, 0x1b1, 4), (unique, 0x10000888, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a7efc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5a7f04 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a7f04 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a7f04 | 17 |
| expr_35 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a7f04 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a7, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5a7f08 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008a0, 8), (unique, 0x10000890, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a7f08 | 20 |
| expr_41 | ExprNode | (unique, 0x10000898, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a7f08 | 21 |
| expr_43 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x10000898, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a7f08 | 22 |
| expr_45 | ExprNode | (unique, 0x100008a8, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a7f08 | 23 |
| expr_47 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x100008a8, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5a7f08 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008b0, 8), (unique, 0x10000894, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5a7f0c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a7f0c | 26 |
| expr_53 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a7f0c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5a7f10 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5a7f10 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5a7f14 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004bf, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a7f14 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a7f14 | 32 |
| expr_65 | ExprNode | (unique, 0x10000126, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a7f14 | 33 |
| expr_67 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5a7f18 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a7f18 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5a7f18 | 36 |
| expr_73 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5a7f18 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c7, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5a7f1c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a7f1c | 39 |
| expr_79 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5a7f1c | 40 |
| expr_81 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a7f1c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d7, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5a7f20 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a7f20 | 43 |
| expr_87 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a7f20 | 44 |
| expr_89 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5a7f20 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e7, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5a7f24 | 46 |
| expr_93 | ExprNode | (unique, 0x100008b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5a7f24 | 47 |
| expr_95 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x100008b8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a7f24 | 48 |
| expr_97 | ExprNode | (unique, 0x100008c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5a7f24 | 49 |
| expr_99 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x100008c8, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5a7f24 | 50 |
| expr_101 | ExprNode | (unique, 0x100008d8, 4) (const, 0x1b1, 4), (unique, 0x100008c0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5a7f24 | 51 |
| expr_103 | ExprNode | (unique, 0x100008dc, 4) (const, 0x1b1, 4), (unique, 0x100008d0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5a7f28 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5a7f28 | 53 |
| expr_107 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a7f28 | 54 |
| expr_109 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a7f28 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f7, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a7f2c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5a7f30 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5a7f34 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f0, 8), (unique, 0x100008d8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a7f34 | 59 |
| expr_119 | ExprNode | (unique, 0x100008e0, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a7f34 | 60 |
| expr_121 | ExprNode | (unique, 0x100008e8, 8) (unique, 0x100008e0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5a7f34 | 61 |
| expr_123 | ExprNode | (unique, 0x100008f0, 8) (unique, 0x100008e8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a7f34 | 62 |
| expr_125 | ExprNode | (unique, 0x100008f8, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a7f34 | 63 |
| expr_127 | ExprNode | (unique, 0x10000900, 8) (unique, 0x100008f8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5a7f34 | 64 |
| expr_129 | ExprNode | (unique, 0x10000908, 8) (unique, 0x10000900, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5a7f34 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000908, 8), (unique, 0x100008dc, 4) | — | — |
| stmt_132 | StmtNode | store | 0x5a7f38 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a7f38 | 67 |
| expr_135 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a7f38 | 68 |
| expr_137 | ExprNode | (unique, 0x10000507, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a7f38 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000507, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5a7f3c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000517, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5a7f3c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a7f3c | 72 |
| expr_145 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a7f3c | 73 |
| expr_147 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a7f3c | 74 |
| expr_149 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a7f3c | 75 |
| expr_151 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a6, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5a7f40 | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a7f40 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a7f40 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5a7f44 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a7f44 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5a7f44 | 81 |
| expr_163 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a7f44 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052f, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a7f48 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5a7f4c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a7f50 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5a7f54 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_174 | StmtNode | store | 0x5a7f58 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053f, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a7f58 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5a7f58 | 89 |
| expr_179 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5a7f58 | 90 |
| expr_181 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5a7f5c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5a7f5c | 92 |
| expr_185 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a7f5c | 93 |
| expr_187 | ExprNode | (unique, 0x10000547, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a7f5c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000547, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5a7f60 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a7f60 | 96 |
| expr_193 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5a7f60 | 97 |
| expr_195 | ExprNode | (unique, 0x10000557, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a7f60 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000557, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a7f68 | 99 |
| expr_199 | ExprNode | (unique, 0x10000910, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a7f68 | 100 |
| expr_201 | ExprNode | (unique, 0x10000918, 8) (unique, 0x10000910, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5a7f68 | 101 |
| expr_203 | ExprNode | (unique, 0x10000920, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5a7f68 | 102 |
| expr_205 | ExprNode | (unique, 0x10000928, 8) (unique, 0x10000920, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a7f68 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5a7f68 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000918, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5a7f68 | 105 |
| expr_211 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000928, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a7f6c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5a7f74 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a7f74 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_218 | StmtNode | call | 0x5a7f7c | 109 |
| expr_219 | ExprNode | None (ram, 0x5b391c, 8), (unique, 0x100000ae, 8), (unique, 0x10000954, 8), (u... | — | — |
| stmt_220 | StmtNode | assignment | 0x5a7f7c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xa4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5a7f7c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0xa4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a7f7c | 112 |
| expr_225 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a7f7c | 113 |
| expr_227 | ExprNode | (unique, 0x10000954, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5a7f80 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a7f80 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5a7f84 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a7f84 | 117 |
| expr_235 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5a7f84 | 118 |
| expr_237 | ExprNode | (unique, 0x10000567, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5a7f84 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000567, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a7f8c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | store | 0x5a7f90 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5a7f90 | 122 |
| expr_245 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5a7f90 | 123 |
| expr_247 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a7f90 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000577, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x5a7f94 | 125 |
| expr_251 | ExprNode | None (ram, 0x5b02b4, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a7f94 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xba, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a7f94 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | — | — |
| stmt_256 | StmtNode | load | 0x5a7f98 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000587, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5a7f98 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a7f98 | 130 |
| expr_261 | ExprNode | (unique, 0x10000256, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5a7f98 | 131 |
| expr_263 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5a7f9c | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000058f, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a7f9c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5a7f9c | 134 |
| expr_269 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a7f9c | 135 |
| expr_271 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x5a7fa0 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5a7fa0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5a7fa0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a7fa0 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000597, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x5a7fa4 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a7fa4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a7fa4 | 142 |
| expr_285 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a7fa4 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a7, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5a7fa8 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a7fa8 | 145 |
| expr_291 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a7fa8 | 146 |
| expr_293 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5a7fa8 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b7, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5a7fac | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a7fac | 149 |
| expr_299 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a7fac | 150 |
| expr_301 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a7fac | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c7, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a7fb0 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a7fb4 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a7fb8 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5a7fbc | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_312 | StmtNode | store | 0x5a7fc4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d7, 8), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a7fc4 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a7fc4 | 158 |
| expr_317 | ExprNode | (unique, 0x100002be, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a7fc4 | 159 |
| expr_319 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | store | 0x5a7fc8 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a7fc8 | 161 |
| expr_323 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a7fc8 | 162 |
| expr_325 | ExprNode | (unique, 0x100005df, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a7fc8 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005df, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | store | 0x5a7fcc | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a7fcc | 165 |
| expr_331 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a7fcc | 166 |
| expr_333 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a7fcc | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ef, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x5a7fd0 | 168 |
| expr_337 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a7fd0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xfd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a7fd0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xfd, 4) | — | — |
| stmt_342 | StmtNode | call | 0x5a7fdc | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_344 | StmtNode | assignment | 0x5a7fdc | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5a7fdc | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5a7fdc | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5a7fdc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x101, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5a7fdc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x101, 4) | — | — |
| stmt_354 | StmtNode | call | 0x5a7fec | 177 |
| expr_355 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a7fec | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x10a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a7fec | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x10a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5a7fec | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x10a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a7fec | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x10a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a7fec | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4) | — | — |
| stmt_366 | StmtNode | call | 0x5a7ff8 | 183 |
| expr_367 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a7ff8 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a7ff8 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a7ff8 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a7ff8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x10e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a7ff8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a7ff8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a7ff8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x10e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a7ff8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4) | — | — |
| stmt_384 | StmtNode | store | 0x5a8000 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ff, 8), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a8000 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5a8000 | 194 |
| expr_389 | ExprNode | (unique, 0x100002ee, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5a8000 | 195 |
| expr_391 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | store | 0x5a8004 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a8004 | 197 |
| expr_395 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5a8004 | 198 |
| expr_397 | ExprNode | (unique, 0x10000607, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5a8004 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000607, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | store | 0x5a8008 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5a8008 | 201 |
| expr_403 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5a8008 | 202 |
| expr_405 | ExprNode | (unique, 0x10000617, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5a8008 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000617, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | call | 0x5a800c | 204 |
| expr_409 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5a800c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x117, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5a800c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x117, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5a800c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5a800c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x117, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5a800c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | — | — |
| stmt_420 | StmtNode | load | 0x5a8010 | 210 |
| expr_421 | ExprNode | (unique, 0x1000095c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5a8010 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5a8010 | 212 |
| expr_425 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000095c, 8) | — | — |
| stmt_426 | StmtNode | store | 0x5a8018 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5a8018 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5a801c | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x5a801c | 216 |
| expr_433 | ExprNode | None (ram, 0x5a8104, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | load | 0x5a8020 | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5a8020 | 218 |
| expr_437 | ExprNode | (unique, 0x10000326, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5a8020 | 219 |
| expr_439 | ExprNode | (unique, 0x10000627, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5a8020 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000627, 8), (const, 0x5a, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5a8024 | 221 |
| expr_443 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000964, 1), (const, 0x7, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5a8024 | 222 |
| expr_445 | ExprNode | (unique, 0x10000964, 1) (unique, 0x4a100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x5a8028 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x5a802c | 224 |
| expr_449 | ExprNode | None (ram, 0x5a8104, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | load | 0x5a8030 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5a8030 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8e0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5a8034 | 227 |
| expr_455 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x5a8034 | 228 |
| expr_457 | ExprNode | None (ram, 0x5a8104, 1), (unique, 0x31600, 1) | — | — |
| stmt_458 | StmtNode | load | 0x5a8038 | 229 |
| expr_459 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5a8038 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x5a8038 | 231 |
| expr_463 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8dc, 8) | — | — |
| stmt_464 | StmtNode | load | 0x5a8044 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007a0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5a8044 | 233 |
| expr_467 | ExprNode | (unique, 0x10000356, 8) (register, 0x40a0, 8), (const, 0x730, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5a8044 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_470 | StmtNode | assignment | 0x5a8044 | 235 |
| expr_471 | ExprNode | (unique, 0x100007a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | call | 0x5a8048 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x40a0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5a8048 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x144, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5a8048 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x144, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5a8048 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x144, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a7edc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x5a7edc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x5a7ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5a7ef4 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 4 | 0x5a7ef4 | (unique, 0x10000497, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5a7ef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000497, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5a7ef8 | (unique, 0x10000860, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x10000860, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 7 | 0x5a7ef8 | (unique, 0x10000868, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000860, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5a7ef8 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000868, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5a7ef8 | (unique, 0x10000878, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x10000878, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 10 | 0x5a7ef8 | (unique, 0x10000880, 8) = ptrsub((unique, 0x10000878, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x10000878, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5a7ef8 | (unique, 0x10000888, 8) = ptrsub((unique, 0x10000880, 8), (const, 0x4, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000880, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5a7ef8 | (unique, 0x10000890, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000890, 4) | (const, 0x1b1, 4), (unique, 0x10000870, 8) | exact |
| 13 | 0x5a7ef8 | (unique, 0x10000894, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000894, 4) | (const, 0x1b1, 4), (unique, 0x10000888, 8) | exact |
| 14 | 0x5a7efc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 15 | 0x5a7f04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x5a7f04 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 17 | 0x5a7f04 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5a7f04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a7, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5a7f08 | *((unique, 0x100008a0, 8)) = (unique, 0x10000890, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a0, 8), (unique, 0x10000890, 4) | exact |
| 20 | 0x5a7f08 | (unique, 0x10000898, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000898, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5a7f08 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x10000898, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000898, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5a7f08 | (unique, 0x100008a8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5a7f08 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100008a8, 8), (const, 0x4, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100008a8, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5a7f08 | *((unique, 0x100008b0, 8)) = (unique, 0x10000894, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b0, 8), (unique, 0x10000894, 4) | exact |
| 25 | 0x5a7f0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x5a7f0c | (unique, 0x10000106, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5a7f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5a7f10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5a7f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 30 | 0x5a7f14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 31 | 0x5a7f14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 32 | 0x5a7f14 | (unique, 0x10000126, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5a7f14 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5a7f18 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5a7f18 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 36 | 0x5a7f18 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5a7f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c7, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5a7f1c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x5a7f1c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 40 | 0x5a7f1c | (unique, 0x100004d7, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5a7f1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d7, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5a7f20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5a7f20 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 44 | 0x5a7f20 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5a7f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e7, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5a7f24 | (unique, 0x100008b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5a7f24 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0x100008b8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5a7f24 | (unique, 0x100008c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5a7f24 | (unique, 0x100008d0, 8) = ptrsub((unique, 0x100008c8, 8), (const, 0x4, 8)) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (const, 0x4, 8) | inferred |
| 50 | 0x5a7f24 | (unique, 0x100008d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008d8, 4) | (const, 0x1b1, 4), (unique, 0x100008c0, 8) | exact |
| 51 | 0x5a7f24 | (unique, 0x100008dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008dc, 4) | (const, 0x1b1, 4), (unique, 0x100008d0, 8) | exact |
| 52 | 0x5a7f28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5a7f28 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 54 | 0x5a7f28 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5a7f28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f7, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5a7f2c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 57 | 0x5a7f30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x5a7f34 | *((unique, 0x100008f0, 8)) = (unique, 0x100008d8, 4) |  | (const, 0x1b1, 4), (unique, 0x100008f0, 8), (unique, 0x100008d8, 4) | exact |
| 59 | 0x5a7f34 | (unique, 0x100008e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 60 | 0x5a7f34 | (unique, 0x100008e8, 8) = ptrsub((unique, 0x100008e0, 8), (const, 0x0, 8)) | (unique, 0x100008e8, 8) | (unique, 0x100008e0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5a7f34 | (unique, 0x100008f0, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x100008e8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5a7f34 | (unique, 0x100008f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x100008f8, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 63 | 0x5a7f34 | (unique, 0x10000900, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x0, 8)) | (unique, 0x10000900, 8) | (unique, 0x100008f8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5a7f34 | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x4, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000900, 8), (const, 0x4, 8) | inferred |
| 65 | 0x5a7f34 | *((unique, 0x10000908, 8)) = (unique, 0x100008dc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000908, 8), (unique, 0x100008dc, 4) | exact |
| 66 | 0x5a7f38 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 67 | 0x5a7f38 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 68 | 0x5a7f38 | (unique, 0x10000507, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5a7f38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000507, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5a7f3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000517, 8) | exact |
| 71 | 0x5a7f3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x5a7f3c | (unique, 0x1000019e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5a7f3c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5a7f3c | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5a7f3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a6, 8), (const, 0x4, 8) | inferred |
| 76 | 0x5a7f40 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x5a7f40 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5a7f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5a7f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x5a7f44 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 81 | 0x5a7f44 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5a7f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052f, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5a7f48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 84 | 0x5a7f4c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x5a7f50 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x5a7f54 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 87 | 0x5a7f58 | *((unique, 0x1000053f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053f, 8), (register, 0x5000, 4) | exact |
| 88 | 0x5a7f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 89 | 0x5a7f58 | (unique, 0x100001e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5a7f58 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5a7f5c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 92 | 0x5a7f5c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 93 | 0x5a7f5c | (unique, 0x10000547, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5a7f5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000547, 8), (const, 0x4, 8) | inferred |
| 95 | 0x5a7f60 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 96 | 0x5a7f60 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 97 | 0x5a7f60 | (unique, 0x10000557, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5a7f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000557, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5a7f68 | (unique, 0x10000910, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000910, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5a7f68 | (unique, 0x10000918, 8) = ptrsub((unique, 0x10000910, 8), (const, 0x0, 8)) | (unique, 0x10000918, 8) | (unique, 0x10000910, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5a7f68 | (unique, 0x10000920, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000920, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5a7f68 | (unique, 0x10000928, 8) = ptrsub((unique, 0x10000920, 8), (const, 0x4, 8)) | (unique, 0x10000928, 8) | (unique, 0x10000920, 8), (const, 0x4, 8) | inferred |
| 103 | 0x5a7f68 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 104 | 0x5a7f68 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000918, 8) | exact |
| 105 | 0x5a7f68 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000928, 8) | exact |
| 106 | 0x5a7f6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 107 | 0x5a7f74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x5a7f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 109 | 0x5a7f7c | (ram, 0x5b391c, 8)((unique, 0x100000ae, 8), (unique, 0x10000954, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x5b391c, 8), (unique, 0x100000ae, 8), (unique, 0x10000954, 8... | inferred |
| 110 | 0x5a7f7c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xa4, 4) | inferred |
| 111 | 0x5a7f7c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0xa4, 4) | inferred |
| 112 | 0x5a7f7c | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 113 | 0x5a7f7c | (unique, 0x10000954, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000954, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x5a7f80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x5a7f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 116 | 0x5a7f84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x5a7f84 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 118 | 0x5a7f84 | (unique, 0x10000567, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5a7f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000567, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5a7f8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x5a7f90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 122 | 0x5a7f90 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 123 | 0x5a7f90 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5a7f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000577, 8), (const, 0x8, 8) | inferred |
| 125 | 0x5a7f94 | (ram, 0x5b02b4, 8)((register, 0x4000, 8)) |  | (ram, 0x5b02b4, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x5a7f94 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xba, 4) | inferred |
| 127 | 0x5a7f94 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | inferred |
| 128 | 0x5a7f98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000587, 8) | exact |
| 129 | 0x5a7f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 130 | 0x5a7f98 | (unique, 0x10000256, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5a7f98 | (unique, 0x10000587, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5a7f9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000058f, 8) | exact |
| 133 | 0x5a7f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 134 | 0x5a7f9c | (unique, 0x10000266, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5a7f9c | (unique, 0x1000058f, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5a7fa0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x5a7fa0 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 138 | 0x5a7fa0 | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5a7fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000597, 8), (const, 0x4, 8) | inferred |
| 140 | 0x5a7fa4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x5a7fa4 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 142 | 0x5a7fa4 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5a7fa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a7, 8), (const, 0x4, 8) | inferred |
| 144 | 0x5a7fa8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x5a7fa8 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 146 | 0x5a7fa8 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5a7fa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b7, 8), (const, 0x8, 8) | inferred |
| 148 | 0x5a7fac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x5a7fac | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 150 | 0x5a7fac | (unique, 0x100005c7, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5a7fac | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c7, 8), (const, 0x8, 8) | inferred |
| 152 | 0x5a7fb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 153 | 0x5a7fb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x5a7fb8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x5a7fbc | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 156 | 0x5a7fc4 | *((unique, 0x100005d7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d7, 8), (register, 0x5000, 4) | exact |
| 157 | 0x5a7fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 158 | 0x5a7fc4 | (unique, 0x100002be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5a7fc4 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5a7fc8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 161 | 0x5a7fc8 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 162 | 0x5a7fc8 | (unique, 0x100005df, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5a7fc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005df, 8), (const, 0x4, 8) | inferred |
| 164 | 0x5a7fcc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 165 | 0x5a7fcc | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 166 | 0x5a7fcc | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5a7fcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ef, 8), (const, 0x8, 8) | inferred |
| 168 | 0x5a7fd0 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 169 | 0x5a7fd0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xfd, 4) | inferred |
| 170 | 0x5a7fd0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfd, 4) | inferred |
| 171 | 0x5a7fdc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x5a7fdc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 173 | 0x5a7fdc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 174 | 0x5a7fdc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 175 | 0x5a7fdc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x101, 4) | inferred |
| 176 | 0x5a7fdc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x101, 4) | inferred |
| 177 | 0x5a7fec | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 178 | 0x5a7fec | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x10a, 4) | inferred |
| 179 | 0x5a7fec | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x10a, 4) | inferred |
| 180 | 0x5a7fec | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x10a, 4) | inferred |
| 181 | 0x5a7fec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x10a, 4) | inferred |
| 182 | 0x5a7fec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4) | inferred |
| 183 | 0x5a7ff8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 184 | 0x5a7ff8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 185 | 0x5a7ff8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 186 | 0x5a7ff8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 187 | 0x5a7ff8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x10e, 4) | inferred |
| 188 | 0x5a7ff8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x10e, 4) | inferred |
| 189 | 0x5a7ff8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | inferred |
| 190 | 0x5a7ff8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x10e, 4) | inferred |
| 191 | 0x5a7ff8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4) | inferred |
| 192 | 0x5a8000 | *((unique, 0x100005ff, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ff, 8), (register, 0x5000, 4) | exact |
| 193 | 0x5a8000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 194 | 0x5a8000 | (unique, 0x100002ee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5a8000 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5a8004 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 197 | 0x5a8004 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 198 | 0x5a8004 | (unique, 0x10000607, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5a8004 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000607, 8), (const, 0x4, 8) | inferred |
| 200 | 0x5a8008 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 201 | 0x5a8008 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 202 | 0x5a8008 | (unique, 0x10000617, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5a8008 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000617, 8), (const, 0x8, 8) | inferred |
| 204 | 0x5a800c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 205 | 0x5a800c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x117, 4) | inferred |
| 206 | 0x5a800c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x117, 4) | inferred |
| 207 | 0x5a800c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x117, 4) | inferred |
| 208 | 0x5a800c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x117, 4) | inferred |
| 209 | 0x5a800c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | inferred |
| 210 | 0x5a8010 | (unique, 0x1000095c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000095c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x5a8010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 212 | 0x5a8010 | (register, 0x40a0, 8) = cast((unique, 0x1000095c, 8)) | (register, 0x40a0, 8) | (unique, 0x1000095c, 8) | inferred |
| 213 | 0x5a8018 | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 214 | 0x5a8018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 215 | 0x5a801c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5a801c | if ((unique, 0x31600, 1)) goto (ram, 0x5a8104, 1) |  | (ram, 0x5a8104, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x5a8020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x5a8020 | (unique, 0x10000326, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5a8020 | (unique, 0x10000627, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5a8020 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000627, 8), (const, 0x5a, 8) | inferred |
| 221 | 0x5a8024 | (unique, 0x24300, 1) = int_and((unique, 0x10000964, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000964, 1), (const, 0x7, 1) | inferred |
| 222 | 0x5a8024 | (unique, 0x10000964, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000964, 1) | (unique, 0x4a100, 1) | inferred |
| 223 | 0x5a8028 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 224 | 0x5a802c | if ((register, 0x108, 1)) goto (ram, 0x5a8104, 1) |  | (ram, 0x5a8104, 1), (register, 0x108, 1) | inferred |
| 225 | 0x5a8030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x5a8030 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8e0, 8) | inferred |
| 227 | 0x5a8034 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5a8034 | if ((unique, 0x31600, 1)) goto (ram, 0x5a8104, 1) |  | (ram, 0x5a8104, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x5a8038 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x5a8038 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 231 | 0x5a8038 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 232 | 0x5a8044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007a0, 8) | exact |
| 233 | 0x5a8044 | (unique, 0x10000356, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x10000356, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 234 | 0x5a8044 | (unique, 0xc000, 8) = ptradd((unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 235 | 0x5a8044 | (unique, 0x100007a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5a8048 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x40a0, 8) | inferred |
| 237 | 0x5a8048 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x144, 4) | inferred |
| 238 | 0x5a8048 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x144, 4) | inferred |
| 239 | 0x5a8048 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x144, 4) | inferred |
| 240 | 0x5a8048 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x144, 4) | inferred |
| 241 | 0x5a8048 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x144, 4) | inferred |
| 242 | 0x5a8054 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 243 | 0x5a8054 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x148, 4) | inferred |
| 244 | 0x5a8054 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x148, 4) | inferred |
| 245 | 0x5a8054 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x148, 4) | inferred |
| 246 | 0x5a8054 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x148, 4) | inferred |
| 247 | 0x5a8054 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x148, 4) | inferred |
| 248 | 0x5a8058 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5a8058 | if ((unique, 0x31600, 1)) goto (ram, 0x5a8104, 1) |  | (ram, 0x5a8104, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x5a805c | (unique, 0x10000930, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000930, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x5a805c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 252 | 0x5a805c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000930, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000930, 4), (const, 0x0, 4) | inferred |
| 253 | 0x5a8060 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 254 | 0x5a8060 | if ((unique, 0x30c00, 1)) goto (ram, 0x5a806c, 1) |  | (ram, 0x5a806c, 1), (unique, 0x30c00, 1) | inferred |
| 255 | 0x5a8060 | (unique, 0x100000a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 256 | 0x5a8060 | (unique, 0x100000a2, 1) = int_and((unique, 0x100000a1, 1), (const, 0x1, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000a1, 1), (const, 0x1, 1) | inferred |
| 257 | 0x5a8064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 258 | 0x5a8064 | (unique, 0x1000036e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x584, 8)) | (unique, 0x1000036e, 8) | (register, 0x40a0, 8), (const, 0x584, 8) | inferred |
| 259 | 0x5a8064 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036e, 8), (const, 0x3, 8) | inferred |
| 260 | 0x5a8068 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a4, 1), (const, 0x0, 1) | inferred |
| 261 | 0x5a8068 | if ((unique, 0x30c00, 1)) goto (ram, 0x5a8104, 1) |  | (ram, 0x5a8104, 1), (unique, 0x30c00, 1) | inferred |
| 262 | 0x5a8068 | (unique, 0x100000a3, 1) = int_right((unique, 0x10000965, 1), (const, 0x2, 4)) | (unique, 0x100000a3, 1) | (unique, 0x10000965, 1), (const, 0x2, 4) | inferred |
| 263 | 0x5a8068 | (unique, 0x100000a4, 1) = int_and((unique, 0x100000a3, 1), (const, 0x1, 1)) | (unique, 0x100000a4, 1) | (unique, 0x100000a3, 1), (const, 0x1, 1) | inferred |
| 264 | 0x5a8068 | (unique, 0x10000965, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000965, 1) | (unique, 0x4a100, 1) | inferred |
| 265 | 0x5a806c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 266 | 0x5a806c | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5a8070 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 268 | 0x5a8070 | if ((unique, 0x31500, 1)) goto (ram, 0x5a8104, 1) |  | (ram, 0x5a8104, 1), (unique, 0x31500, 1) | inferred |
| 269 | 0x5a8074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x5a8074 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8e0, 8) | inferred |
| 271 | 0x5a8078 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x5a8078 | (unique, 0x1000038e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5a8078 | (unique, 0x10000647, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5a8078 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000647, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5a8078 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a8, 8), (const, 0x18, 8) | inferred |
| 276 | 0x5a807c | (unique, 0x1000039e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5a807c | (unique, 0x10000657, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5a807c | (unique, 0x100007b8, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000657, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5a807c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b8, 8), (const, 0x8, 8) | inferred |
| 280 | 0x5a8080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x5a8080 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5a8080 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ae, 8), (const, 0x18, 8) | inferred |
| 283 | 0x5a8084 | (unique, 0x100003be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5a8084 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003be, 8), (const, 0x8, 8) | inferred |
| 285 | 0x5a8088 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5a808c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 287 | 0x5a8090 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 288 | 0x5a8090 | (unique, 0x3b500, 8) = phi((unique, 0x10000944, 8), (unique, 0x1000094c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000944, 8), (unique, 0x1000094c, 8) | inferred |
| 289 | 0x5a8090 | (unique, 0x10000944, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000944, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x5a8090 | (unique, 0x1000094c, 8) = copy((unique, 0x10000966, 8)) | (unique, 0x1000094c, 8) | (unique, 0x10000966, 8) | inferred |
| 291 | 0x5a8090 | (unique, 0x10000966, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000966, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x5a8094 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 293 | 0x5a8098 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5a809c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 295 | 0x5a809c | (unique, 0x3b500, 8) = phi((unique, 0x10000934, 8), (unique, 0x1000093c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000934, 8), (unique, 0x1000093c, 8) | inferred |
| 296 | 0x5a809c | (unique, 0x10000934, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000934, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x5a809c | (unique, 0x1000093c, 8) = copy((unique, 0x1000096e, 8)) | (unique, 0x1000093c, 8) | (unique, 0x1000096e, 8) | inferred |
| 298 | 0x5a809c | (unique, 0x1000096e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000096e, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x5a80a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007c8, 8) | exact |
| 300 | 0x5a80a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 301 | 0x5a80a0 | (unique, 0x100003de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5a80a0 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5a80a0 | (unique, 0x10000677, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5a80a0 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5a80a0 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5a80a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | inferred |
| 307 | 0x5a80a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007d8, 8) | exact |
| 308 | 0x5a80a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 309 | 0x5a80a4 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5a80a4 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5a80a4 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 312 | 0x5a80a4 | (unique, 0x10000697, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 313 | 0x5a80a4 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x1000068f, 8), (const, 0x0, 8) | inferred |
| 314 | 0x5a80a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000697, 8), (const, 0x4, 8) | inferred |
| 315 | 0x5a80a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x5a80ac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 317 | 0x5a80b0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 318 | 0x5a80b4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 319 | 0x5a80b4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4) | inferred |
| 320 | 0x5a80b4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4) | inferred |
| 321 | 0x5a80b4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4) | inferred |
| 322 | 0x5a80b4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1c6, 4) | inferred |
| 323 | 0x5a80b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4) | inferred |
| 324 | 0x5a80b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 325 | 0x5a80b8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x6c8, 8) | inferred |
| 326 | 0x5a80bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 327 | 0x5a80bc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x6c4, 8) | inferred |
| 328 | 0x5a80c0 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5a80c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5a80d8, 1) |  | (ram, 0x5a80d8, 1), (unique, 0x31600, 1) | inferred |
| 330 | 0x5a80c8 | (ram, 0x328890, 8)((register, 0x4098, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4098, 8), (register, 0x5000, 4) | inferred |
| 331 | 0x5a80c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1cf, 4) | inferred |
| 332 | 0x5a80c8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1cf, 4) | inferred |
| 333 | 0x5a80c8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1cf, 4) | inferred |
| 334 | 0x5a80c8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1cf, 4) | inferred |
| 335 | 0x5a80c8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1cf, 4) | inferred |
| 336 | 0x5a80cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x5a80cc | (unique, 0x1000041e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 338 | 0x5a80cc | (unique, 0x100006a7, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5a80cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a7, 8), (const, 0x20, 8) | inferred |
| 340 | 0x5a80d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 341 | 0x5a80d8 | (unique, 0x1000042e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5a80d8 | (unique, 0x100006b7, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5a80d8 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5a80d8 | (unique, 0x10000838, 8) = ptrsub((unique, 0x100007f0, 8), (const, 0x8, 8)) | (unique, 0x10000838, 8) | (unique, 0x100007f0, 8), (const, 0x8, 8) | inferred |
| 345 | 0x5a80d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000838, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000838, 8), (const, 0xc, 8) | inferred |
| 346 | 0x5a80dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x5a80dc | (unique, 0x1000043e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5a80dc | (unique, 0x100006c7, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5a80dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c7, 8), (const, 0x20, 8) | inferred |
| 350 | 0x5a80e0 | (unique, 0x1000047e, 1) = int_notequal((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 1) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5a80e0 | if ((unique, 0x1000047e, 1)) goto (ram, 0x5a8104, 1) |  | (ram, 0x5a8104, 1), (unique, 0x1000047e, 1) | inferred |
| 352 | 0x5a80e0 | (unique, 0x10000476, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000476, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 353 | 0x5a80e0 | (unique, 0x1000047f, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x1000047f, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 354 | 0x5a80e0 | (unique, 0x10000483, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000483, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 355 | 0x5a80e0 | (unique, 0x10000487, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000487, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 356 | 0x5a80e0 | (unique, 0x1000048b, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (unique, 0x1000048b, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 357 | 0x5a80e0 | (unique, 0x10000493, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000493, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 358 | 0x5a80e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x5a80e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000476, 8), (const, 0x8, 8) | inferred |
| 360 | 0x5a80e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x5a80e8 | (unique, 0x10000456, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5a80e8 | (unique, 0x100006d7, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5a80e8 | (unique, 0x10000808, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0x100006d7, 8), (const, 0x0, 8) | inferred |
| 364 | 0x5a80e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000808, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000808, 8), (const, 0x18, 8) | inferred |
| 365 | 0x5a80ec | (unique, 0x1000097e, 8) = (unique, 0x10000976, 8) + (const, 0x20, 8) | (unique, 0x1000097e, 8) | (unique, 0x10000976, 8), (const, 0x20, 8) | exact |
| 366 | 0x5a80ec | (unique, 0x10000976, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000976, 8) | (register, 0x4040, 8) | inferred |
| 367 | 0x5a80ec | (unique, 0x23700, 8) = cast((unique, 0x1000097e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000097e, 8) | inferred |
| 368 | 0x5a80f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5a80f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5a80fc, 1) |  | (ram, 0x5a80fc, 1), (unique, 0x31600, 1) | inferred |
| 370 | 0x5a80f4 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 371 | 0x5a80f4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000047f, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000047f, 4), (const, 0x1fa, 4) | inferred |
| 372 | 0x5a80f4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000483, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000483, 4), (const, 0x1fa, 4) | inferred |
| 373 | 0x5a80f4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000487, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000487, 4), (const, 0x1fa, 4) | inferred |
| 374 | 0x5a80f4 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x1000048b, 8), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x1000048b, 8), (const, 0x1fa, 4) | inferred |
| 375 | 0x5a80f4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000493, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000493, 4), (const, 0x1fa, 4) | inferred |
| 376 | 0x5a80f8 | branch((ram, 0x5a8104, 1)) |  | (ram, 0x5a8104, 1) | inferred |
| 377 | 0x5a80fc | (unique, 0x10000466, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 378 | 0x5a80fc | (unique, 0x100006e7, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x100006e7, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5a80fc | (unique, 0x10000818, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x100006e7, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5a80fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000818, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000818, 8), (const, 0x8, 8) | inferred |
| 381 | 0x5a8100 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x5a8100 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000047f, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000047f, 4), (const, 0x204, 4) | inferred |
| 383 | 0x5a8100 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000483, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000483, 4), (const, 0x204, 4) | inferred |
| 384 | 0x5a8100 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000487, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000487, 4), (const, 0x204, 4) | inferred |
| 385 | 0x5a8100 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x1000048b, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x1000048b, 8), (const, 0x204, 4) | inferred |
| 386 | 0x5a8100 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000493, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000493, 4), (const, 0x204, 4) | inferred |
| 387 | 0x5a8114 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7edc\n0x5a801c"]
    BB1["Block 1\n0x5a8020\n0x5a802c"]
    BB2["Block 2\n0x5a8030\n0x5a8034"]
    BB3["Block 3\n0x5a8038\n0x5a8058"]
    BB4["Block 4\n0x5a805c\n0x5a8060"]
    BB5["Block 5\n0x5a8064\n0x5a8068"]
    BB6["Block 6\n0x5a806c\n0x5a8070"]
    BB7["Block 7\n0x5a8074\n0x5a8090"]
    BB8["Block 8\n0x5a8090\n0x5a8090"]
    BB9["Block 9\n0x5a8090\n0x5a809c"]
    BB10["Block 10\n0x5a809c\n0x5a809c"]
    BB11["Block 11\n0x5a809c\n0x5a80c0"]
    BB12["Block 12\n0x5a80d8\n0x5a80e0"]
    BB13["Block 13\n0x5a80c4\n0x5a80d0"]
    BB14["Block 14\n0x5a80e0\n0x5a80e0"]
    BB15["Block 15\n0x5a80e4\n0x5a80f0"]
    BB16["Block 16\n0x5a80fc\n0x5a8100"]
    BB17["Block 17\n0x5a80f4\n0x5a80f8"]
    BB18["Block 18\n0x5a8104\n0x5a8114"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7edc | 0x5a801c | 0 | 2 |
| 1 | 0x5a8020 | 0x5a802c | 1 | 2 |
| 2 | 0x5a8030 | 0x5a8034 | 1 | 2 |
| 3 | 0x5a8038 | 0x5a8058 | 1 | 2 |
| 4 | 0x5a805c | 0x5a8060 | 1 | 2 |
| 5 | 0x5a8064 | 0x5a8068 | 1 | 2 |
| 6 | 0x5a806c | 0x5a8070 | 2 | 2 |
| 7 | 0x5a8074 | 0x5a8090 | 1 | 2 |
| 8 | 0x5a8090 | 0x5a8090 | 1 | 1 |
| 9 | 0x5a8090 | 0x5a809c | 2 | 2 |
| 10 | 0x5a809c | 0x5a809c | 1 | 1 |
| 11 | 0x5a809c | 0x5a80c0 | 2 | 2 |
| 12 | 0x5a80d8 | 0x5a80e0 | 1 | 1 |
| 13 | 0x5a80c4 | 0x5a80d0 | 1 | 1 |
| 14 | 0x5a80e0 | 0x5a80e0 | 2 | 2 |
| 15 | 0x5a80e4 | 0x5a80f0 | 1 | 2 |
| 16 | 0x5a80fc | 0x5a8100 | 1 | 1 |
| 17 | 0x5a80f4 | 0x5a80f8 | 1 | 1 |
| 18 | 0x5a8104 | 0x5a8114 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7edc\n0x5a801f"]
    BB1["Block 1\n0x5a8020\n0x5a802f"]
    BB2["Block 2\n0x5a8030\n0x5a8037"]
    BB3["Block 3\n0x5a8038\n0x5a805b"]
    BB4["Block 4\n0x5a805c\n0x5a8063"]
    BB5["Block 5\n0x5a8064\n0x5a806b"]
    BB6["Block 6\n0x5a806c\n0x5a8073"]
    BB7["Block 7\n0x5a8074\n0x5a80c3"]
    BB8["Block 8\n0x5a80c4\n0x5a80d3"]
    BB9["Block 9\n0x5a80d4\n0x5a80d7"]
    BB10["Block 10\n0x5a80d8\n0x5a80e3"]
    BB11["Block 11\n0x5a80e4\n0x5a80f3"]
    BB12["Block 12\n0x5a80f4\n0x5a80fb"]
    BB13["Block 13\n0x5a80fc\n0x5a8103"]
    BB14["Block 14\n0x5a8104\n0x5a8117"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a7edc | 0x5a801f | 81 |
| 1 | 0x5a8020 | 0x5a802f | 4 |
| 2 | 0x5a8030 | 0x5a8037 | 2 |
| 3 | 0x5a8038 | 0x5a805b | 9 |
| 4 | 0x5a805c | 0x5a8063 | 2 |
| 5 | 0x5a8064 | 0x5a806b | 2 |
| 6 | 0x5a806c | 0x5a8073 | 2 |
| 7 | 0x5a8074 | 0x5a80c3 | 20 |
| 8 | 0x5a80c4 | 0x5a80d3 | 4 |
| 9 | 0x5a80d4 | 0x5a80d7 | 1 |
| 10 | 0x5a80d8 | 0x5a80e3 | 3 |
| 11 | 0x5a80e4 | 0x5a80f3 | 4 |
| 12 | 0x5a80f4 | 0x5a80fb | 2 |
| 13 | 0x5a80fc | 0x5a8103 | 2 |
| 14 | 0x5a8104 | 0x5a8117 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | TargetOrientation | float |
| parameter | ThisCamsTarget | CVector * |
| parameter | SpeedVarDesired | float |
| parameter | SpeedVar | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008a0, 8) |
| global_write | addr: (unique, 0x100008b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008f0, 8) |
| global_write | addr: (unique, 0x10000908, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000053f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5b391c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5b02b4, 8) |
| global_write | addr: (unique, 0x100005d7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100005ff, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_SpecialFixedForSyphon["Process_SpecialFixedForSyphon"]
    Process_caller["Process"]
    Process_caller --> Process_SpecialFixedForSyphon
    AvoidTheGeometry_callee["AvoidTheGeometry"]
    Process_SpecialFixedForSyphon -->|"call"| AvoidTheGeometry_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    Process_SpecialFixedForSyphon -->|"call"| GetVectorsReadyForRW_callee
    Normalise_callee["Normalise"]
    Process_SpecialFixedForSyphon -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_SpecialFixedForSyphon -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_SpecialFixedForSyphon -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_SpecialFixedForSyphon -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_SpecialFixedForSyphon -->|"call"| Normalise_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    Process_SpecialFixedForSyphon -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Process_SpecialFixedForSyphon -->|"call"| GetWeaponInfo_callee
    atan2f_callee["atan2f"]
    Process_SpecialFixedForSyphon -->|"call"| atan2f_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    Process_SpecialFixedForSyphon -->|"call"| SetRotateZOnly_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Process_SpecialFixedForSyphon -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Process_SpecialFixedForSyphon -->|"call"| UpdateRwMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` | `0x5a7f7c` | No | No |  |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5a7f94` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7fd0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a7fdc` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7fec` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a7ff8` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a800c` | No | Yes | Normalise |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x5a8048` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5a8054` | No | Yes | GetWeaponInfo |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5a80b4` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5a80c8` | No | Yes | SetRotateZOnly |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5a80f4` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5a8100` | No | Yes | UpdateRwMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877950` | — | — | INDIRECTION | No | Yes |
| `0x8cc3b8` | — | — | DATA | No | Yes |
| `0x59f8a0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

