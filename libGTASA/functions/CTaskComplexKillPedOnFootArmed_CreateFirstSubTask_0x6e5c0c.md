# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5c0c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x6e5c0c` .. `0x6e5e83` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6812
DWARF DIE: eb2ae3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e5c0c
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ReleaseCoverPoint @ 0x3226d0 | CPed
 * CALLEE: FindAndReserveCoverPoint @ 0x3202a0 | CCover
 * CALLEE: FindCoordinatesCoverPoint @ 0x31f8d0 | CCover
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: SetTaskDuckSecondary @ 0x3242f0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: LineOfSightClearForAttack @ 0x6e5e84 | CTaskComplexKillPedOnFootArmed
 * CALLEE: CreateSubTask @ 0x6e618c | CTaskComplexKillPedOnFootArmed
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CCoverPoint * | CCoverPoint
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CTaskComplexKillPedOnFootArmed * | CTaskComplexKillPedOnFootArmed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CSimpleTransform * | CSimpleTransform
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

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6812
   DWARF DIE: eb2ae3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootArmed * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootArmed::CreateFirstSubTask(CTaskComplexKillPedOnFootArmed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *vecEnd;
  eWeaponType WeaponType;
  int8 nSkillLevel;
  bool bVar3;
  uint uVar4;
  CWeaponInfo *pCVar5;
  CCoverPoint *pCoverPoint;
  CTaskSimpleGoToPoint *pCVar6;
  int iSubTaskType;
  CPed *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector CStack_50;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float CurrentDist@[???]
                       Unresolved local var: CTask * pFirstSubTask@[???]
                       Unresolved local var: CVector vecToTarget@[???]
                       Unresolved local var: bool bPlayerHasRangeWeapon@[???]
                       Unresolved local var: float WeaponRange@[???] */
  this->m_bNewTarget = false;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(pPed);
  pCVar5 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  pCVar7 = this->m_pTargetPed;
  if (pCVar7 == (CPed *)0x0) {
    return (CTask *)(CTaskSimpleGoToPoint *)0x0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  vecEnd = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar2 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar8->tx;
  }
  pCVar1 = vecEnd;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar9->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  fVar11 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  fVar10 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar12 = (pCVar2->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
  fVar10 = fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12;
  bVar3 = CWeapon::IsTypeMelee(pCVar7->m_WeaponSlots + pCVar7->m_nCurrentWeapon);
  if ((((((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) && (uVar4 = rand(), (uVar4 & 1) != 0))
      && ('\0' < this->m_nCompetence)) &&
     ((fVar11 = SQRT(fVar10), 30.0 < fVar11 || (!bVar3 && 6.0 < fVar11)))) {
    CPed::ReleaseCoverPoint(pPed);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    pCoverPoint = CCover::FindAndReserveCoverPoint(pPed,&pCVar2->m_translate,false);
    pPed->m_pCoverPoint = pCoverPoint;
    if (pCoverPoint != (CCoverPoint *)0x0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector CoverCoors@[???]
                       Unresolved local var: bool isCover@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      bVar3 = CCover::FindCoordinatesCoverPoint(pCoverPoint,pPed,&pCVar2->m_translate,&CStack_50);
      CStack_50.super_RwV3d.z = CStack_50.super_RwV3d.z + 1.0;
      if (bVar3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar8 != (CMatrix *)0x0) {
          vecEnd = (CSimpleTransform *)&pCVar8->tx;
        }
        bVar3 = CWorld::GetIsLineOfSightClear
                          (&CStack_50,&vecEnd->m_translate,true,true,false,false,false,false,false);
        if (bVar3) {
          CPedIntelligence::SetTaskDuckSecondary(pPed->m_pPedIntelligence,6000);
          pCVar6 = CTask::operator_new(0x38);
          CTaskSimpleGoToPoint::CTaskSimpleGoToPoint(pCVar6,6,&CStack_50,0.5,true,false);
          if (pCVar6 != (CTaskSimpleGoToPoint *)0x0) {
            return (CTask *)pCVar6;
          }
          goto LAB_006e5df0;
        }
      }
      CPed::ReleaseCoverPoint(pPed);
    }
  }
LAB_006e5df0:
  if ((pCVar5->m_fTargetRange * pCVar5->m_fTargetRange * 0.25 < fVar10) ||
     (bVar3 = LineOfSightClearForAttack(this,pPed), !bVar3)) {
    if (((pPed->m_nPedFlags).field_0x2 & 0x60) == 0) {
      iSubTaskType = 0x38b;
      goto LAB_006e5e54;
    }
    bVar3 = LineOfSightClearForAttack(this,pPed);
    if ((bVar3) || ((pCVar5->m_nFlags & 0x100) != 0)) {
      iSubTaskType = 0xca;
      goto LAB_006e5e54;
    }
  }
  iSubTaskType = 0x3fc;
LAB_006e5e54:
  pCVar6 = (CTaskSimpleGoToPoint *)CreateSubTask(this,iSubTaskType,pPed);
  return (CTask *)pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x6e5c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e5c34` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6e5c34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6e5c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e5c40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 6 | `0x6e5c40` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e5c40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6e5c40` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e5c44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x6e5c44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6e5c50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 12 | `0x6e5c50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e5c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6e5c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e5c5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6e5c5c` | **CBRANCH** | `` | `(ram, 0x6e5de0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e5c60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6e5c60` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e5c60` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e5c60` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e5c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e5c64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6e5c64` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e5c64` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e5c64` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e5c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e5c68` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e5c68` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e5c68` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e5c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e5c6c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e5c6c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e5c6c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e5c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e5c70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6e5c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e5c78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6e5c78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000537, 8), (unique, 0x1000053f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6e5c78` | **COPY** | `(unique, 0x10000537, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x6e5c78` | **COPY** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000054f, 8)` | Direct copy/assignment of a value |
| 41 | `0x6e5c78` | **CAST** | `(unique, 0x1000054f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x6e5c7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6e5c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e5c84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6e5c84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000527, 8), (unique, 0x1000052f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6e5c84` | **COPY** | `(unique, 0x10000527, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x6e5c84` | **COPY** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000557, 8)` | Direct copy/assignment of a value |
| 48 | `0x6e5c84` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x6e5c88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 50 | `0x6e5c88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x6e5c88` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e5c88` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e5c88` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e5c88` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e5c88` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e5c88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000321, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e5c8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8)` | Load value from memory address |
| 58 | `0x6e5c8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x6e5c8c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e5c8c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e5c8c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e5c8c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e5c8c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e5c8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e5c90` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x6e5c90` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 67 | `0x6e5c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e5c94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6e5c94` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e5c94` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e5c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e5c98` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6e5c98` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e5c98` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e5c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e5c9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 77 | `0x6e5ca0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 78 | `0x6e5ca8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 79 | `0x6e5cac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 80 | `0x6e5cb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x6e5cb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x6e5cb4` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e5cb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e1, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6e5cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 85 | `0x6e5cb8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x6e5cbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 87 | `0x6e5cbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6e5cc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x6e5cc0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e5cc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e5cc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x6e5cc8` | **CBRANCH** | `` | `(ram, 0x6e5df0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6e5cc8` | **INT_RIGHT** | `(unique, 0x100000d5, 1)` | `(unique, 0x1000055f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x6e5cc8` | **INT_AND** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x6e5cc8` | **CAST** | `(unique, 0x1000055f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 96 | `0x6e5ccc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 97 | `0x6e5ccc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6e5cd0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 99 | `0x6e5cd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x6e5cd0` | **CBRANCH** | `` | `(ram, 0x6e5df0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6e5cd4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x6e5cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e5cdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 104 | `0x6e5cdc` | **CBRANCH** | `` | `(ram, 0x6e5df0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6e5ce0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point square root |
| 106 | `0x6e5cf0` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x40c00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 107 | `0x6e5cf8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41f00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 108 | `0x6e5cf8` | **CBRANCH** | `` | `(ram, 0x6e5d04, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6e5d00` | **CBRANCH** | `` | `(ram, 0x6e5df0, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6e5d00` | **BOOL_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e3, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 111 | `0x6e5d00` | **BOOL_NEGATE** | `(unique, 0x100000e3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 112 | `0x6e5d08` | **CALL** | `` | `(ram, 0x3226d0, 8), (register, 0x4008, 8)` | Direct function call |
| 113 | `0x6e5d08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6e5d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6e5d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e5d18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x6e5d18` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e5d18` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e5d18` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e5d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000421, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6e5d1c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6e5d1c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6e5d1c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6e5d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6e5d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e5d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x6e5d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6e5d28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000517, 8), (unique, 0x1000051f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6e5d28` | **COPY** | `(unique, 0x10000517, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x6e5d28` | **COPY** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000560, 8)` | Direct copy/assignment of a value |
| 131 | `0x6e5d28` | **CAST** | `(unique, 0x10000560, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x6e5d2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3202a0, 8), (register, 0x4008, 8), (unique, 0x10000568, 8), (...` | Direct function call |
| 133 | `0x6e5d2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6e5d2c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e5d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 136 | `0x6e5d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e5d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x6e5d34` | **CBRANCH** | `` | `(ram, 0x6e5df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6e5d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x6e5d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e5d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e5d44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x6e5d44` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e5d44` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e5d44` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e5d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000441, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e5d48` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e5d48` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e5d48` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e5d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000451, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e5d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e5d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x6e5d54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6e5d54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000507, 8), (unique, 0x1000050f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6e5d54` | **COPY** | `(unique, 0x10000507, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 156 | `0x6e5d54` | **COPY** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000570, 8)` | Direct copy/assignment of a value |
| 157 | `0x6e5d54` | **CAST** | `(unique, 0x10000570, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 158 | `0x6e5d58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 159 | `0x6e5d58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6e5d58` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x6e5d64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 162 | `0x6e5d6c` | **CBRANCH** | `` | `(ram, 0x6e5de8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6e5d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6e5d70` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e5d70` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e5d70` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e5d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000461, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6e5d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6e5d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e5d84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x6e5d88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6e5d88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f7, 8), (unique, 0x100004ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6e5d88` | **COPY** | `(unique, 0x100004f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 174 | `0x6e5d88` | **COPY** | `(unique, 0x100004ff, 8)` | `(unique, 0x10000580, 8)` | Direct copy/assignment of a value |
| 175 | `0x6e5d88` | **CAST** | `(unique, 0x10000580, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 176 | `0x6e5da0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10000588, 8), (c...` | Direct function call |
| 177 | `0x6e5da0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6e5da0` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x6e5da4` | **CBRANCH** | `` | `(ram, 0x6e5de8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6e5da8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x6e5da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6e5db0` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x1770, 2)` | Direct function call |
| 183 | `0x6e5db0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6e5db8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 185 | `0x6e5db8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6e5dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e5dd4` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 188 | `0x6e5dd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6e5dd8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x6e5dd8` | **CBRANCH** | `` | `(ram, 0x6e5e64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6e5de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6e5dec` | **CALL** | `` | `(ram, 0x3226d0, 8), (register, 0x4008, 8)` | Direct function call |
| 193 | `0x6e5dec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6e5df0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x6e5df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6e5df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e5df8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 198 | `0x6e5dfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 199 | `0x6e5e04` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 200 | `0x6e5e04` | **CBRANCH** | `` | `(ram, 0x6e5e18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6e5e10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 202 | `0x6e5e10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6e5e14` | **CBRANCH** | `` | `(ram, 0x6e5e40, 1), (unique, 0x100000ee, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6e5e14` | **BOOL_NEGATE** | `(unique, 0x100000ee, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 205 | `0x6e5e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6e5e1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x6e5e1c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e5e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e5e20` | **INT_AND** | `(unique, 0x100000da, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 210 | `0x6e5e24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000da, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 211 | `0x6e5e24` | **CBRANCH** | `` | `(ram, 0x6e5e50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6e5e30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 213 | `0x6e5e30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6e5e34` | **CBRANCH** | `` | `(ram, 0x6e5e48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6e5e38` | **LOAD** | `(unique, 0x100004f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 216 | `0x6e5e38` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e5e3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d9, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x6e5e3c` | **CBRANCH** | `` | `(ram, 0x6e5e48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6e5e3c` | **INT_AND** | `(unique, 0x100000d9, 1)` | `(unique, 0x100004f3, 4), (const, 0x100, 4)` | Bitwise AND |
| 220 | `0x6e5e40` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| 221 | `0x6e5e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6e5e44` | **BRANCH** | `` | `(ram, 0x6e5e54, 1)` | Unconditional jump to target address |
| 223 | `0x6e5e48` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 224 | `0x6e5e4c` | **BRANCH** | `` | `(ram, 0x6e5e54, 1)` | Unconditional jump to target address |
| 225 | `0x6e5e50` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 226 | `0x6e5e54` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6e5e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6e5e5c` | **CALL** | `(unique, 0x10000598, 8)` | `(ram, 0x6e618c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 229 | `0x6e5e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6e5e5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000598, 8)` | Type cast without changing bit representation |
| 231 | `0x6e5e64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 232 | `0x6e5e64` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x6e5e64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 234 | `0x6e5e80` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100005a0, 8)` | Return from current function |
| 235 | `0x6e5e80` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000547, 8)` | Return from current function |
| 236 | `0x6e5e80` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000590, 8)` | Return from current function |
| 237 | `0x6e5e80` | **CAST** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 238 | `0x6e5e80` | **CAST** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 239 | `0x6e5e80` | **CAST** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5040, 4) | ? | — | 184 | 198 | 14 |
| fVar11 | (register, 0x5000, 4) | ? | — | 233 | 277 | 44 |
| fVar11 | (register, 0x5020, 4) | ? | — | 161 | 179 | 18 |
| fVar10 | (register, 0x5000, 4) | ? | — | 166 | 189 | 23 |
| fVar10 | (register, 0x5100, 4) | ? | — | 199 | 515 | 316 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 65 | 2303 | 2238 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 396 | 2339 | 1943 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 63 | 2302 | 2239 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 295 | 2327 | 2032 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 341 | 2335 | 1994 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 58 | 2317 | 2259 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 564 | 2044 | 1480 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 2043 | 2044 | 1 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 2044 | 2046 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 2044 | 2045 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 455 | 2419 | 1964 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 566 | 2444 | 1878 |
| pCoverPoint | (register, 0x4000, 8) | ? | — | 325 | 371 | 46 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 56 | 2345 | 2289 |
| uVar4 | (register, 0x4000, 4) | ? | — | 212 | 214 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 201 | 2273 | 2072 |
| bVar3 | (register, 0x4000, 1) | ? | — | 371 | 394 | 23 |
| bVar3 | (register, 0x4000, 1) | ? | — | 440 | 445 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 520 | 2284 | 1764 |
| bVar3 | (register, 0x4000, 1) | ? | — | 543 | 548 | 5 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 52 | 56 | 4 |
| this | (register, 0x4000, 8) | ? | — | 520 | 2329 | 1809 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 49 | 56 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | 52 | 2343 | 2291 |
| vecEnd | (unique, 0x23700, 8) | ? | — | 2402 | 2429 | 27 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 744 | 2442 | 1698 |
| vecEnd | (unique, 0x100004f7, 8) | ? | — | 744 | 2423 | 1679 |
| vecEnd | (unique, 0x100004ff, 8) | ? | — | 744 | 2424 | 1680 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 751 | 2311 | 1560 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 749 | 2438 | 1689 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 748 | 2440 | 1692 |
| pCVar2 | (unique, 0x10000507, 8) | ? | — | 748 | 2425 | 1677 |
| pCVar2 | (unique, 0x1000050f, 8) | ? | — | 748 | 2426 | 1678 |
| pCVar2 | (unique, 0x10000517, 8) | ? | — | 749 | 2427 | 1678 |
| pCVar2 | (unique, 0x1000051f, 8) | ? | — | 749 | 2428 | 1679 |
| pCVar2 | (unique, 0x10000537, 8) | ? | — | 751 | 2431 | 1680 |
| pCVar2 | (unique, 0x1000053f, 8) | ? | — | 751 | 2432 | 1681 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 750 | 2313 | 1563 |
| pCVar1 | (unique, 0x10000527, 8) | ? | — | 750 | 2429 | 1679 |
| pCVar1 | (unique, 0x1000052f, 8) | ? | — | 750 | 2430 | 1680 |
| CStack_50 | (register, 0x5000, 4) | ? | — | 383 | 2093 | 1710 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2076 | 2076 | 0 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2076 | 2077 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2077 | 2078 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2078 | 2092 | 14 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2079 | 2092 | 13 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2080 | 2081 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2081 | 2092 | 11 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 383 | 2082 | 1699 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2083 | 2093 | 10 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2085 | 2086 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2086 | 2087 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2087 | 2092 | 5 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2084 | 2093 | 9 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2084 | 2092 | 8 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2088 | 2096 | 8 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2088 | 2096 | 8 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2089 | 2096 | 7 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2089 | 2095 | 6 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2094 | 2095 | 1 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2090 | 2095 | 5 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2090 | 2090 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootArmed * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x6e5e54 | CALL@0x6e5e5c |
| vecEnd | (unique, 0x3b500, 8) | 0x6e5d88 | PTRSUB@0x6e5da0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e5c78 | PTRSUB@0x6e5c88, PTRSUB@0x6e5c88, PTRSUB@0x6e5c94 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e5d28 | PTRSUB@0x6e5d2c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e5d54 | PTRSUB@0x6e5d58 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e5c84 | PTRSUB@0x6e5c8c, PTRSUB@0x6e5c8c, PTRSUB@0x6e5c98 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | 0x6e5de8 | INDIRECT@0x6e5dec |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | 0x6e5df0 | INDIRECT@0x6e5e10, MULTIEQUAL@0x6e5e18 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | 0x6e5e18 | INDIRECT@0x6e5e30, MULTIEQUAL@0x6e5e54 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | 0x6e5e40 | MULTIEQUAL@0x6e5e54 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | 0x6e5e54 | INDIRECT@0x6e5e5c |

### SSA Def-Use Graph

Nodes: 67 | Edges: 188

## Decompiler AST

Nodes: 513 | Edges: 512

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e5c0c | — |
| block_1 | BlockNode | B1 | 0x6e5de0 | — |
| block_2 | BlockNode | B2 | 0x6e5c60 | — |
| block_3 | BlockNode | B3 | 0x6e5c78 | — |
| block_4 | BlockNode | B4 | 0x6e5c78 | — |
| block_5 | BlockNode | B5 | 0x6e5c84 | — |
| block_6 | BlockNode | B6 | 0x6e5c84 | — |
| block_7 | BlockNode | B7 | 0x6e5ccc | — |
| block_8 | BlockNode | B8 | 0x6e5cd4 | — |
| block_9 | BlockNode | B9 | 0x6e5ce0 | — |
| block_10 | BlockNode | B10 | 0x6e5cfc | — |
| block_11 | BlockNode | B11 | 0x6e5d04 | — |
| block_12 | BlockNode | B12 | 0x6e5d28 | — |
| block_13 | BlockNode | B13 | 0x6e5d28 | — |
| block_14 | BlockNode | B14 | 0x6e5d38 | — |
| block_15 | BlockNode | B15 | 0x6e5d54 | — |
| block_16 | BlockNode | B16 | 0x6e5d54 | — |
| block_17 | BlockNode | B17 | 0x6e5d70 | — |
| block_18 | BlockNode | B18 | 0x6e5d88 | — |
| block_19 | BlockNode | B19 | 0x6e5d88 | — |
| block_20 | BlockNode | B20 | 0x6e5da8 | — |
| block_21 | BlockNode | B21 | 0x6e5e64 | — |
| block_22 | BlockNode | B22 | 0x6e5de8 | — |
| block_23 | BlockNode | B23 | 0x6e5df0 | — |
| block_24 | BlockNode | B24 | 0x6e5e08 | — |
| block_25 | BlockNode | B25 | 0x6e5e18 | — |
| block_26 | BlockNode | B26 | 0x6e5e50 | — |
| block_27 | BlockNode | B27 | 0x6e5e28 | — |
| block_28 | BlockNode | B28 | 0x6e5e38 | — |
| block_29 | BlockNode | B29 | 0x6e5e48 | — |
| block_30 | BlockNode | B30 | 0x6e5e40 | — |
| block_31 | BlockNode | B31 | 0x6e5e54 | — |
| stmt_0 | StmtNode | store | 0x6e5c30 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e5c30 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6e5c34 | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e5c34 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e5c34 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6e5c40 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003c1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e5c40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e5c40 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6e5c40 | 8 |
| expr_17 | ExprNode | (unique, 0x100003c1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6e5c44 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e5c44 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6e5c50 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x6e5c50 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6e5c54 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e5c54 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e5c5c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6e5c5c | 16 |
| expr_33 | ExprNode | None (ram, 0x6e5de0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6e5c60 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e5c60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e5c60 | 19 |
| expr_39 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e5c60 | 20 |
| expr_41 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e5c60 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c9, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6e5c64 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e5c64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e5c64 | 24 |
| expr_49 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e5c64 | 25 |
| expr_51 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e5c64 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d9, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e5c68 | 27 |
| expr_55 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e5c68 | 28 |
| expr_57 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e5c68 | 29 |
| expr_59 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e5c68 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e9, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e5c6c | 31 |
| expr_63 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e5c6c | 32 |
| expr_65 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e5c6c | 33 |
| expr_67 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e5c6c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f9, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e5c70 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e5c74 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6e5c78 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e5c78 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000537, 8), (unique, 0x1000053f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e5c78 | 39 |
| expr_79 | ExprNode | (unique, 0x10000537, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e5c78 | 40 |
| expr_81 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x1000054f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e5c78 | 41 |
| expr_83 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e5c7c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e5c80 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6e5c84 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e5c84 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000527, 8), (unique, 0x1000052f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e5c84 | 46 |
| expr_93 | ExprNode | (unique, 0x10000527, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e5c84 | 47 |
| expr_95 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x10000557, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e5c84 | 48 |
| expr_97 | ExprNode | (unique, 0x10000557, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6e5c88 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6e5c88 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e5c88 | 51 |
| expr_103 | ExprNode | (unique, 0x10000179, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e5c88 | 52 |
| expr_105 | ExprNode | (unique, 0x10000181, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e5c88 | 53 |
| expr_107 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e5c88 | 54 |
| expr_109 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e5c88 | 55 |
| expr_111 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e5c88 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000321, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6e5c8c | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004b9, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6e5c8c | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e5c8c | 59 |
| expr_119 | ExprNode | (unique, 0x10000191, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e5c8c | 60 |
| expr_121 | ExprNode | (unique, 0x10000199, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e5c8c | 61 |
| expr_123 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e5c8c | 62 |
| expr_125 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e5c8c | 63 |
| expr_127 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e5c8c | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004c1, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6e5c90 | 65 |
| expr_131 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e5c90 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (unique, 0x4b100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e5c90 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6e5c94 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e5c94 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e5c94 | 70 |
| expr_141 | ExprNode | (unique, 0x10000341, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e5c94 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000341, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6e5c98 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e5c98 | 73 |
| expr_147 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e5c98 | 74 |
| expr_149 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e5c98 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d1, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e5c9c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e5ca0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e5ca8 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e5cac | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e5cb0 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e5cb0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e5cb4 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e5cb4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e1, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_168 | StmtNode | assignment | 0x6e5cb8 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e5cb8 | 85 |
| expr_171 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | call | 0x6e5cbc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e5cbc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | — | — |
| stmt_176 | StmtNode | load | 0x6e5cc0 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e5cc0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e5cc0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f1, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e5cc8 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d6, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x6e5cc8 | 92 |
| expr_185 | ExprNode | None (ram, 0x6e5df0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e5cc8 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x1000055f, 1), (const, 0x5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e5cc8 | 94 |
| expr_189 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x100000d5, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e5cc8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000055f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | call | 0x6e5ccc | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e5ccc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e5cd0 | 98 |
| expr_197 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e5cd0 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6e5cd0 | 100 |
| expr_201 | ExprNode | None (ram, 0x6e5df0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6e5cd4 | 101 |
| expr_203 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e5cd4 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e5cdc | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x6e5cdc | 104 |
| expr_209 | ExprNode | None (ram, 0x6e5df0, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e5ce0 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e5cf0 | 106 |
| expr_213 | ExprNode | (unique, 0x5d00, 1) (const, 0x40c00000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e5cf8 | 107 |
| expr_215 | ExprNode | (unique, 0x2800, 1) (const, 0x41f00000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6e5cf8 | 108 |
| expr_217 | ExprNode | None (ram, 0x6e5d04, 1), (unique, 0x2800, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x6e5d00 | 109 |
| expr_219 | ExprNode | None (ram, 0x6e5df0, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e5d00 | 110 |
| expr_221 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000e3, 1), (unique, 0x5d00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e5d00 | 111 |
| expr_223 | ExprNode | (unique, 0x100000e3, 1) (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | call | 0x6e5d08 | 112 |
| expr_225 | ExprNode | None (ram, 0x3226d0, 8), (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e5d08 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x120, 4) | — | — |
| stmt_228 | StmtNode | load | 0x6e5d0c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e5d0c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6e5d18 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e5d18 | 117 |
| expr_235 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e5d18 | 118 |
| expr_237 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e5d18 | 119 |
| expr_239 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e5d18 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000421, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e5d1c | 121 |
| expr_243 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e5d1c | 122 |
| expr_245 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e5d1c | 123 |
| expr_247 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e5d1c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000431, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e5d20 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e5d24 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6e5d28 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e5d28 | 128 |
| expr_257 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000517, 8), (unique, 0x1000051f, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e5d28 | 129 |
| expr_259 | ExprNode | (unique, 0x10000517, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e5d28 | 130 |
| expr_261 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000560, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e5d28 | 131 |
| expr_263 | ExprNode | (unique, 0x10000560, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6e5d2c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x3202a0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_266 | StmtNode | assignment | 0x6e5d2c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x145, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e5d2c | 134 |
| expr_269 | ExprNode | (unique, 0x10000568, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | store | 0x6e5d30 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e5d30 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x968, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e5d34 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6e5d34 | 138 |
| expr_277 | ExprNode | None (ram, 0x6e5df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | load | 0x6e5d38 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e5d38 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e5d3c | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6e5d44 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e5d44 | 143 |
| expr_287 | ExprNode | (unique, 0x10000251, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e5d44 | 144 |
| expr_289 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e5d44 | 145 |
| expr_291 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e5d44 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000441, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e5d48 | 147 |
| expr_295 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e5d48 | 148 |
| expr_297 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e5d48 | 149 |
| expr_299 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e5d48 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000451, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e5d4c | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e5d50 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x6e5d54 | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e5d54 | 154 |
| expr_309 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000507, 8), (unique, 0x1000050f, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e5d54 | 155 |
| expr_311 | ExprNode | (unique, 0x10000507, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e5d54 | 156 |
| expr_313 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000570, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e5d54 | 157 |
| expr_315 | ExprNode | (unique, 0x10000570, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | call | 0x6e5d58 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (ram, 0x31f8d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x6e5d58 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x173, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e5d58 | 160 |
| expr_321 | ExprNode | (unique, 0x10000578, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e5d64 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f800000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6e5d6c | 162 |
| expr_325 | ExprNode | None (ram, 0x6e5de8, 1), (register, 0x4000, 1) | — | — |
| stmt_326 | StmtNode | load | 0x6e5d70 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e5d70 | 164 |
| expr_329 | ExprNode | (unique, 0x10000279, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e5d70 | 165 |
| expr_331 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e5d70 | 166 |
| expr_333 | ExprNode | (unique, 0x10000461, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e5d70 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000461, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e5d74 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e5d80 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e5d84 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x6e5d88 | 171 |
| expr_343 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e5d88 | 172 |
| expr_345 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f7, 8), (unique, 0x100004ff, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e5d88 | 173 |
| expr_347 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e5d88 | 174 |
| expr_349 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x10000580, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e5d88 | 175 |
| expr_351 | ExprNode | (unique, 0x10000580, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6e5da0 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_354 | StmtNode | assignment | 0x6e5da0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x1b8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e5da0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000588, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6e5da4 | 179 |
| expr_359 | ExprNode | None (ram, 0x6e5de8, 1), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | load | 0x6e5da8 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e5da8 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_364 | StmtNode | call | 0x6e5db0 | 182 |
| expr_365 | ExprNode | None (ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x1770, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e5db0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1c2, 4) | — | — |
| stmt_368 | StmtNode | call | 0x6e5db8 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e5db8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e5dc4 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_374 | StmtNode | call | 0x6e5dd4 | 187 |
| expr_375 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x2... | — | — |
| stmt_376 | StmtNode | assignment | 0x6e5dd4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e5dd8 | 189 |
| expr_379 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x6e5dd8 | 190 |
| expr_381 | ExprNode | None (ram, 0x6e5e64, 1), (unique, 0x31400, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e5de8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_384 | StmtNode | call | 0x6e5dec | 192 |
| expr_385 | ExprNode | None (ram, 0x3226d0, 8), (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e5dec | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x25e, 4) | — | — |
| stmt_388 | StmtNode | load | 0x6e5df0 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e5df0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x6e5df0 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e5df8 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e5dfc | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e5e04 | 199 |
| expr_399 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x6e5e04 | 200 |
| expr_401 | ExprNode | None (ram, 0x6e5e18, 1), (unique, 0x2800, 1) | — | — |
| stmt_402 | StmtNode | call | 0x6e5e10 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x6e5e10 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x208, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x6e5e14 | 203 |
| expr_407 | ExprNode | None (ram, 0x6e5e40, 1), (unique, 0x100000ee, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e5e14 | 204 |
| expr_409 | ExprNode | (unique, 0x100000ee, 1) (register, 0x4000, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e5e18 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | load | 0x6e5e1c | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e5e1c | 207 |
| expr_415 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e5e1c | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b1, 8), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e5e20 | 209 |
| expr_419 | ExprNode | (unique, 0x100000da, 1) (unique, 0x4a100, 1), (const, 0x60, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e5e24 | 210 |
| expr_421 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000da, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x6e5e24 | 211 |
| expr_423 | ExprNode | None (ram, 0x6e5e50, 1), (unique, 0x31500, 1) | — | — |
| stmt_424 | StmtNode | call | 0x6e5e30 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x6e5e30 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x6e5e34 | 214 |
| expr_429 | ExprNode | None (ram, 0x6e5e48, 1), (register, 0x4000, 1) | — | — |
| stmt_430 | StmtNode | load | 0x6e5e38 | 215 |
| expr_431 | ExprNode | (unique, 0x100004f3, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e5e38 | 216 |
| expr_433 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e5e3c | 217 |
| expr_435 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d9, 1), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x6e5e3c | 218 |
| expr_437 | ExprNode | None (ram, 0x6e5e48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e5e3c | 219 |
| expr_439 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100004f3, 4), (const, 0x100, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e5e40 | 220 |
| expr_441 | ExprNode | (register, 0x4008, 4) (const, 0x3fc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e5e40 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | branch | 0x6e5e44 | 222 |
| expr_445 | ExprNode | None (ram, 0x6e5e54, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e5e48 | 223 |
| expr_447 | ExprNode | (register, 0x4008, 4) (const, 0xca, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x6e5e4c | 224 |
| expr_449 | ExprNode | None (ram, 0x6e5e54, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e5e50 | 225 |
| expr_451 | ExprNode | (register, 0x4008, 4) (const, 0x38b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e5e54 | 226 |
| expr_453 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_454 | StmtNode | assignment | 0x6e5e54 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | call | 0x6e5e5c | 228 |
| expr_457 | ExprNode | (unique, 0x10000598, 8) (ram, 0x6e618c, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_458 | StmtNode | assignment | 0x6e5e5c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x234, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6e5e5c | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (unique, 0x10000598, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6e5e64 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6e5e64 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6e5e64 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e5c30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x6e5c30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 2 | 0x6e5c34 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6e5c34 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x6e5c34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 5 | 0x6e5c40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 6 | 0x6e5c40 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 7 | 0x6e5c40 | (unique, 0xc000, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6e5c40 | (unique, 0x100003c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e5c44 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6e5c44 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | inferred |
| 11 | 0x6e5c50 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 12 | 0x6e5c50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | inferred |
| 13 | 0x6e5c54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6e5c54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6e5c5c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e5c5c | if ((unique, 0x31600, 1)) goto (ram, 0x6e5de0, 1) |  | (ram, 0x6e5de0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6e5c60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6e5c60 | (unique, 0x10000129, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6e5c60 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e5c60 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6e5c60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c9, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6e5c64 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6e5c64 | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6e5c64 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e5c64 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6e5c64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d9, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6e5c68 | (unique, 0x10000149, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6e5c68 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e5c68 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6e5c68 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e9, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6e5c6c | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6e5c6c | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e5c6c | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e5c6c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f9, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6e5c70 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e5c74 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 37 | 0x6e5c78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6e5c78 | (unique, 0x3b500, 8) = phi((unique, 0x10000537, 8), (unique, 0x1000053f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000537, 8), (unique, 0x1000053f, 8) | inferred |
| 39 | 0x6e5c78 | (unique, 0x10000537, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000537, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6e5c78 | (unique, 0x1000053f, 8) = copy((unique, 0x1000054f, 8)) | (unique, 0x1000053f, 8) | (unique, 0x1000054f, 8) | inferred |
| 41 | 0x6e5c78 | (unique, 0x1000054f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054f, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6e5c7c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e5c80 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 44 | 0x6e5c84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6e5c84 | (unique, 0x3b500, 8) = phi((unique, 0x10000527, 8), (unique, 0x1000052f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000527, 8), (unique, 0x1000052f, 8) | inferred |
| 46 | 0x6e5c84 | (unique, 0x10000527, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000527, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6e5c84 | (unique, 0x1000052f, 8) = copy((unique, 0x10000557, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000557, 8) | inferred |
| 48 | 0x6e5c84 | (unique, 0x10000557, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000557, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6e5c88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 50 | 0x6e5c88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x6e5c88 | (unique, 0x10000179, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e5c88 | (unique, 0x10000181, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6e5c88 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6e5c88 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6e5c88 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6e5c88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000321, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6e5c8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004b9, 8) | exact |
| 58 | 0x6e5c8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x6e5c8c | (unique, 0x10000191, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e5c8c | (unique, 0x10000199, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e5c8c | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e5c8c | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e5c8c | (unique, 0x100004c1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6e5c8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004c1, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6e5c90 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x6e5c90 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 67 | 0x6e5c90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 68 | 0x6e5c94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6e5c94 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6e5c94 | (unique, 0x10000341, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6e5c94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6e5c98 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6e5c98 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e5c98 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e5c98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d1, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6e5c9c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x6e5ca0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x6e5ca8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x6e5cac | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 80 | 0x6e5cb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x6e5cb0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x6e5cb4 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 83 | 0x6e5cb4 | (unique, 0x23700, 8) = ptradd((unique, 0x100001e1, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e1, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6e5cb8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x6e5cb8 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x6e5cbc | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x6e5cbc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | inferred |
| 88 | 0x6e5cc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x6e5cc0 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001f1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 90 | 0x6e5cc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f1, 8), (const, 0x2, 8) | inferred |
| 91 | 0x6e5cc8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d6, 1), (const, 0x0, 1) | inferred |
| 92 | 0x6e5cc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e5df0, 1) |  | (ram, 0x6e5df0, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x6e5cc8 | (unique, 0x100000d5, 1) = int_right((unique, 0x1000055f, 1), (const, 0x5, 4)) | (unique, 0x100000d5, 1) | (unique, 0x1000055f, 1), (const, 0x5, 4) | inferred |
| 94 | 0x6e5cc8 | (unique, 0x100000d6, 1) = int_and((unique, 0x100000d5, 1), (const, 0x1, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100000d5, 1), (const, 0x1, 1) | inferred |
| 95 | 0x6e5cc8 | (unique, 0x1000055f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000055f, 1) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x6e5ccc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 97 | 0x6e5ccc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4) | inferred |
| 98 | 0x6e5cd0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 99 | 0x6e5cd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x6e5cd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e5df0, 1) |  | (ram, 0x6e5df0, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x6e5cd4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x6e5cd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 103 | 0x6e5cdc | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 104 | 0x6e5cdc | if ((unique, 0x2400, 1)) goto (ram, 0x6e5df0, 1) |  | (ram, 0x6e5df0, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x6e5ce0 | (register, 0x5000, 4) = float_sqrt((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 106 | 0x6e5cf0 | (unique, 0x5d00, 1) = float_less((const, 0x40c00000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (const, 0x40c00000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x6e5cf8 | (unique, 0x2800, 1) = float_less((const, 0x41f00000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41f00000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x6e5cf8 | if ((unique, 0x2800, 1)) goto (ram, 0x6e5d04, 1) |  | (ram, 0x6e5d04, 1), (unique, 0x2800, 1) | inferred |
| 109 | 0x6e5d00 | if ((unique, 0x100000e2, 1)) goto (ram, 0x6e5df0, 1) |  | (ram, 0x6e5df0, 1), (unique, 0x100000e2, 1) | inferred |
| 110 | 0x6e5d00 | (unique, 0x100000e2, 1) = bool_and((unique, 0x100000e3, 1), (unique, 0x5d00, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e3, 1), (unique, 0x5d00, 1) | inferred |
| 111 | 0x6e5d00 | (unique, 0x100000e3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e3, 1) | (register, 0x4000, 1) | inferred |
| 112 | 0x6e5d08 | (ram, 0x3226d0, 8)((register, 0x4008, 8)) |  | (ram, 0x3226d0, 8), (register, 0x4008, 8) | inferred |
| 113 | 0x6e5d08 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x120, 4) | inferred |
| 114 | 0x6e5d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6e5d0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 116 | 0x6e5d18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x6e5d18 | (unique, 0x10000211, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6e5d18 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6e5d18 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6e5d18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000421, 8), (const, 0x18, 8) | inferred |
| 121 | 0x6e5d1c | (unique, 0x10000221, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6e5d1c | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6e5d1c | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6e5d1c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000431, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6e5d20 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 126 | 0x6e5d24 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6e5d28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x6e5d28 | (unique, 0x3b500, 8) = phi((unique, 0x10000517, 8), (unique, 0x1000051f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000517, 8), (unique, 0x1000051f, 8) | inferred |
| 129 | 0x6e5d28 | (unique, 0x10000517, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000517, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x6e5d28 | (unique, 0x1000051f, 8) = copy((unique, 0x10000560, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000560, 8) | inferred |
| 131 | 0x6e5d28 | (unique, 0x10000560, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000560, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x6e5d2c | (register, 0x4000, 8) = (ram, 0x3202a0, 8)((register, 0x4008, 8), (unique, 0x10000568, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3202a0, 8), (register, 0x4008, 8), (unique, 0x10000568, 8),... | inferred |
| 133 | 0x6e5d2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x145, 4) | inferred |
| 134 | 0x6e5d2c | (unique, 0x10000568, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000568, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 135 | 0x6e5d30 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 136 | 0x6e5d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x968, 8) | inferred |
| 137 | 0x6e5d34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6e5d34 | if ((unique, 0x31600, 1)) goto (ram, 0x6e5df0, 1) |  | (ram, 0x6e5df0, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x6e5d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x6e5d38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6e5d3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 142 | 0x6e5d44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x6e5d44 | (unique, 0x10000251, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6e5d44 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6e5d44 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6e5d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000441, 8), (const, 0x18, 8) | inferred |
| 147 | 0x6e5d48 | (unique, 0x10000261, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6e5d48 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6e5d48 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6e5d48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000451, 8), (const, 0x8, 8) | inferred |
| 151 | 0x6e5d4c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 152 | 0x6e5d50 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6e5d54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 154 | 0x6e5d54 | (unique, 0x3b500, 8) = phi((unique, 0x10000507, 8), (unique, 0x1000050f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000507, 8), (unique, 0x1000050f, 8) | inferred |
| 155 | 0x6e5d54 | (unique, 0x10000507, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000507, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x6e5d54 | (unique, 0x1000050f, 8) = copy((unique, 0x10000570, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000570, 8) | inferred |
| 157 | 0x6e5d54 | (unique, 0x10000570, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000570, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x6e5d58 | (register, 0x4000, 1) = (ram, 0x31f8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000578, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31f8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 159 | 0x6e5d58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x173, 4) | inferred |
| 160 | 0x6e5d58 | (unique, 0x10000578, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000578, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 161 | 0x6e5d64 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb8, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f800000, 4) | inferred |
| 162 | 0x6e5d6c | if ((register, 0x4000, 1)) goto (ram, 0x6e5de8, 1) |  | (ram, 0x6e5de8, 1), (register, 0x4000, 1) | inferred |
| 163 | 0x6e5d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6e5d70 | (unique, 0x10000279, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6e5d70 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6e5d70 | (unique, 0x10000461, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6e5d70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000461, 8), (const, 0x18, 8) | inferred |
| 168 | 0x6e5d74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 169 | 0x6e5d80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 170 | 0x6e5d84 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6e5d88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 172 | 0x6e5d88 | (unique, 0x3b500, 8) = phi((unique, 0x100004f7, 8), (unique, 0x100004ff, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f7, 8), (unique, 0x100004ff, 8) | inferred |
| 173 | 0x6e5d88 | (unique, 0x100004f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f7, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x6e5d88 | (unique, 0x100004ff, 8) = copy((unique, 0x10000580, 8)) | (unique, 0x100004ff, 8) | (unique, 0x10000580, 8) | inferred |
| 175 | 0x6e5d88 | (unique, 0x10000580, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000580, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x6e5da0 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x10000588, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10000588, 8), ... | inferred |
| 177 | 0x6e5da0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x1b8, 4) | inferred |
| 178 | 0x6e5da0 | (unique, 0x10000588, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000588, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 179 | 0x6e5da4 | if ((register, 0x4000, 1)) goto (ram, 0x6e5de8, 1) |  | (ram, 0x6e5de8, 1), (register, 0x4000, 1) | inferred |
| 180 | 0x6e5da8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x6e5da8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 182 | 0x6e5db0 | (ram, 0x3242f0, 8)((register, 0x4000, 8), (const, 0x1770, 2)) |  | (ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x1770, 2) | inferred |
| 183 | 0x6e5db0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c2, 4) | inferred |
| 184 | 0x6e5db8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 185 | 0x6e5db8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4) | inferred |
| 186 | 0x6e5dc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 187 | 0x6e5dd4 | (ram, 0x324dc0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 188 | 0x6e5dd4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4) | inferred |
| 189 | 0x6e5dd8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6e5dd8 | if ((unique, 0x31400, 1)) goto (ram, 0x6e5e64, 1) |  | (ram, 0x6e5e64, 1), (unique, 0x31400, 1) | inferred |
| 191 | 0x6e5de8 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 192 | 0x6e5dec | (ram, 0x3226d0, 8)((register, 0x4008, 8)) |  | (ram, 0x3226d0, 8), (register, 0x4008, 8) | inferred |
| 193 | 0x6e5dec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x25e, 4) | inferred |
| 194 | 0x6e5df0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x6e5df0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 196 | 0x6e5df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 197 | 0x6e5df8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 198 | 0x6e5dfc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x6e5e04 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 200 | 0x6e5e04 | if ((unique, 0x2800, 1)) goto (ram, 0x6e5e18, 1) |  | (ram, 0x6e5e18, 1), (unique, 0x2800, 1) | inferred |
| 201 | 0x6e5e10 | (register, 0x4000, 1) = (ram, 0x6e5e84, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 202 | 0x6e5e10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x208, 4) | inferred |
| 203 | 0x6e5e14 | if ((unique, 0x100000ee, 1)) goto (ram, 0x6e5e40, 1) |  | (ram, 0x6e5e40, 1), (unique, 0x100000ee, 1) | inferred |
| 204 | 0x6e5e14 | (unique, 0x100000ee, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ee, 1) | (register, 0x4000, 1) | inferred |
| 205 | 0x6e5e18 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 206 | 0x6e5e1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x6e5e1c | (unique, 0x100002b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002b1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 208 | 0x6e5e1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b1, 8), (const, 0x2, 8) | inferred |
| 209 | 0x6e5e20 | (unique, 0x100000da, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x100000da, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 210 | 0x6e5e24 | (unique, 0x31500, 1) = int_equal((unique, 0x100000da, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000da, 1), (const, 0x0, 1) | inferred |
| 211 | 0x6e5e24 | if ((unique, 0x31500, 1)) goto (ram, 0x6e5e50, 1) |  | (ram, 0x6e5e50, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x6e5e30 | (register, 0x4000, 1) = (ram, 0x6e5e84, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 213 | 0x6e5e30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21f, 4) | inferred |
| 214 | 0x6e5e34 | if ((register, 0x4000, 1)) goto (ram, 0x6e5e48, 1) |  | (ram, 0x6e5e48, 1), (register, 0x4000, 1) | inferred |
| 215 | 0x6e5e38 | (unique, 0x100004f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004f3, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 216 | 0x6e5e38 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 217 | 0x6e5e3c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d9, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000d9, 1), (const, 0x0, 4) | inferred |
| 218 | 0x6e5e3c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e5e48, 1) |  | (ram, 0x6e5e48, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x6e5e3c | (unique, 0x100000d9, 1) = int_and((unique, 0x100004f3, 4), (const, 0x100, 4)) | (unique, 0x100000d9, 1) | (unique, 0x100004f3, 4), (const, 0x100, 4) | inferred |
| 220 | 0x6e5e40 | (register, 0x4008, 4) = copy((const, 0x3fc, 4)) | (register, 0x4008, 4) | (const, 0x3fc, 4) | inferred |
| 221 | 0x6e5e40 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 222 | 0x6e5e44 | branch((ram, 0x6e5e54, 1)) |  | (ram, 0x6e5e54, 1) | inferred |
| 223 | 0x6e5e48 | (register, 0x4008, 4) = copy((const, 0xca, 4)) | (register, 0x4008, 4) | (const, 0xca, 4) | inferred |
| 224 | 0x6e5e4c | branch((ram, 0x6e5e54, 1)) |  | (ram, 0x6e5e54, 1) | inferred |
| 225 | 0x6e5e50 | (register, 0x4008, 4) = copy((const, 0x38b, 4)) | (register, 0x4008, 4) | (const, 0x38b, 4) | inferred |
| 226 | 0x6e5e54 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 227 | 0x6e5e54 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 228 | 0x6e5e5c | (unique, 0x10000598, 8) = (ram, 0x6e618c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (unique, 0x10000598, 8) | (ram, 0x6e618c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 229 | 0x6e5e5c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x234, 4) | inferred |
| 230 | 0x6e5e5c | (register, 0x4000, 8) = cast((unique, 0x10000598, 8)) | (register, 0x4000, 8) | (unique, 0x10000598, 8) | inferred |
| 231 | 0x6e5e64 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 232 | 0x6e5e64 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x6e5e64 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 234 | 0x6e5e80 | return (unique, 0x100005a0, 8) |  | (const, 0x0, 8), (unique, 0x100005a0, 8) | inferred |
| 235 | 0x6e5e80 | return (unique, 0x10000547, 8) |  | (const, 0x0, 8), (unique, 0x10000547, 8) | inferred |
| 236 | 0x6e5e80 | return (unique, 0x10000590, 8) |  | (const, 0x0, 8), (unique, 0x10000590, 8) | inferred |
| 237 | 0x6e5e80 | (unique, 0x10000547, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x6e5e80 | (unique, 0x10000590, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8) | inferred |
| 239 | 0x6e5e80 | (unique, 0x100005a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005a0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5c0c\n0x6e5c5c"]
    BB1["Block 1\n0x6e5de0\n0x6e5e80"]
    BB2["Block 2\n0x6e5c60\n0x6e5c78"]
    BB3["Block 3\n0x6e5c78\n0x6e5c78"]
    BB4["Block 4\n0x6e5c78\n0x6e5c84"]
    BB5["Block 5\n0x6e5c84\n0x6e5c84"]
    BB6["Block 6\n0x6e5c84\n0x6e5cc8"]
    BB7["Block 7\n0x6e5ccc\n0x6e5cd0"]
    BB8["Block 8\n0x6e5cd4\n0x6e5cdc"]
    BB9["Block 9\n0x6e5ce0\n0x6e5cf8"]
    BB10["Block 10\n0x6e5cfc\n0x6e5d00"]
    BB11["Block 11\n0x6e5d04\n0x6e5d28"]
    BB12["Block 12\n0x6e5d28\n0x6e5d28"]
    BB13["Block 13\n0x6e5d28\n0x6e5d34"]
    BB14["Block 14\n0x6e5d38\n0x6e5d54"]
    BB15["Block 15\n0x6e5d54\n0x6e5d54"]
    BB16["Block 16\n0x6e5d54\n0x6e5d6c"]
    BB17["Block 17\n0x6e5d70\n0x6e5d88"]
    BB18["Block 18\n0x6e5d88\n0x6e5d88"]
    BB19["Block 19\n0x6e5d88\n0x6e5da4"]
    BB20["Block 20\n0x6e5da8\n0x6e5dd8"]
    BB21["Block 21\n0x6e5e64\n0x6e5e80"]
    BB22["Block 22\n0x6e5de8\n0x6e5dec"]
    BB23["Block 23\n0x6e5df0\n0x6e5e04"]
    BB24["Block 24\n0x6e5e08\n0x6e5e14"]
    BB25["Block 25\n0x6e5e18\n0x6e5e24"]
    BB26["Block 26\n0x6e5e50\n0x6e5e50"]
    BB27["Block 27\n0x6e5e28\n0x6e5e34"]
    BB28["Block 28\n0x6e5e38\n0x6e5e3c"]
    BB29["Block 29\n0x6e5e48\n0x6e5e4c"]
    BB30["Block 30\n0x6e5e40\n0x6e5e44"]
    BB31["Block 31\n0x6e5e54\n0x6e5e80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5c0c | 0x6e5c5c | 0 | 2 |
| 1 | 0x6e5de0 | 0x6e5e80 | 1 | 0 |
| 2 | 0x6e5c60 | 0x6e5c78 | 1 | 2 |
| 3 | 0x6e5c78 | 0x6e5c78 | 1 | 1 |
| 4 | 0x6e5c78 | 0x6e5c84 | 2 | 2 |
| 5 | 0x6e5c84 | 0x6e5c84 | 1 | 1 |
| 6 | 0x6e5c84 | 0x6e5cc8 | 2 | 2 |
| 7 | 0x6e5ccc | 0x6e5cd0 | 1 | 2 |
| 8 | 0x6e5cd4 | 0x6e5cdc | 1 | 2 |
| 9 | 0x6e5ce0 | 0x6e5cf8 | 1 | 2 |
| 10 | 0x6e5cfc | 0x6e5d00 | 1 | 2 |
| 11 | 0x6e5d04 | 0x6e5d28 | 2 | 2 |
| 12 | 0x6e5d28 | 0x6e5d28 | 1 | 1 |
| 13 | 0x6e5d28 | 0x6e5d34 | 2 | 2 |
| 14 | 0x6e5d38 | 0x6e5d54 | 1 | 2 |
| 15 | 0x6e5d54 | 0x6e5d54 | 1 | 1 |
| 16 | 0x6e5d54 | 0x6e5d6c | 2 | 2 |
| 17 | 0x6e5d70 | 0x6e5d88 | 1 | 2 |
| 18 | 0x6e5d88 | 0x6e5d88 | 1 | 1 |
| 19 | 0x6e5d88 | 0x6e5da4 | 2 | 2 |
| 20 | 0x6e5da8 | 0x6e5dd8 | 1 | 2 |
| 21 | 0x6e5e64 | 0x6e5e80 | 1 | 0 |
| 22 | 0x6e5de8 | 0x6e5dec | 2 | 1 |
| 23 | 0x6e5df0 | 0x6e5e04 | 7 | 2 |
| 24 | 0x6e5e08 | 0x6e5e14 | 1 | 2 |
| 25 | 0x6e5e18 | 0x6e5e24 | 2 | 2 |
| 26 | 0x6e5e50 | 0x6e5e50 | 1 | 1 |
| 27 | 0x6e5e28 | 0x6e5e34 | 1 | 2 |
| 28 | 0x6e5e38 | 0x6e5e3c | 1 | 2 |
| 29 | 0x6e5e48 | 0x6e5e4c | 2 | 1 |
| 30 | 0x6e5e40 | 0x6e5e44 | 2 | 1 |
| 31 | 0x6e5e54 | 0x6e5e80 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5c0c\n0x6e5c5f"]
    BB1["Block 1\n0x6e5c60\n0x6e5ccb"]
    BB2["Block 2\n0x6e5ccc\n0x6e5cd3"]
    BB3["Block 3\n0x6e5cd4\n0x6e5cdf"]
    BB4["Block 4\n0x6e5ce0\n0x6e5cfb"]
    BB5["Block 5\n0x6e5cfc\n0x6e5d03"]
    BB6["Block 6\n0x6e5d04\n0x6e5d37"]
    BB7["Block 7\n0x6e5d38\n0x6e5d6f"]
    BB8["Block 8\n0x6e5d70\n0x6e5da7"]
    BB9["Block 9\n0x6e5da8\n0x6e5ddb"]
    BB10["Block 10\n0x6e5ddc\n0x6e5ddf"]
    BB11["Block 11\n0x6e5de0\n0x6e5de7"]
    BB12["Block 12\n0x6e5de8\n0x6e5def"]
    BB13["Block 13\n0x6e5df0\n0x6e5e07"]
    BB14["Block 14\n0x6e5e08\n0x6e5e17"]
    BB15["Block 15\n0x6e5e18\n0x6e5e27"]
    BB16["Block 16\n0x6e5e28\n0x6e5e37"]
    BB17["Block 17\n0x6e5e38\n0x6e5e3f"]
    BB18["Block 18\n0x6e5e40\n0x6e5e47"]
    BB19["Block 19\n0x6e5e48\n0x6e5e4f"]
    BB20["Block 20\n0x6e5e50\n0x6e5e53"]
    BB21["Block 21\n0x6e5e54\n0x6e5e63"]
    BB22["Block 22\n0x6e5e64\n0x6e5e83"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e5c0c | 0x6e5c5f | 21 |
| 1 | 0x6e5c60 | 0x6e5ccb | 27 |
| 2 | 0x6e5ccc | 0x6e5cd3 | 2 |
| 3 | 0x6e5cd4 | 0x6e5cdf | 3 |
| 4 | 0x6e5ce0 | 0x6e5cfb | 7 |
| 5 | 0x6e5cfc | 0x6e5d03 | 2 |
| 6 | 0x6e5d04 | 0x6e5d37 | 13 |
| 7 | 0x6e5d38 | 0x6e5d6f | 14 |
| 8 | 0x6e5d70 | 0x6e5da7 | 14 |
| 9 | 0x6e5da8 | 0x6e5ddb | 13 |
| 10 | 0x6e5ddc | 0x6e5ddf | 1 |
| 11 | 0x6e5de0 | 0x6e5de7 | 2 |
| 12 | 0x6e5de8 | 0x6e5def | 2 |
| 13 | 0x6e5df0 | 0x6e5e07 | 6 |
| 14 | 0x6e5e08 | 0x6e5e17 | 4 |
| 15 | 0x6e5e18 | 0x6e5e27 | 4 |
| 16 | 0x6e5e28 | 0x6e5e37 | 4 |
| 17 | 0x6e5e38 | 0x6e5e3f | 2 |
| 18 | 0x6e5e40 | 0x6e5e47 | 2 |
| 19 | 0x6e5e48 | 0x6e5e4f | 2 |
| 20 | 0x6e5e50 | 0x6e5e53 | 1 |
| 21 | 0x6e5e54 | 0x6e5e63 | 4 |
| 22 | 0x6e5e64 | 0x6e5e83 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 16 | 17 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 23 | 30 |
| 23 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootArmed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3226d0, 8) |
| call_arg | callee: (ram, 0x3202a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f8d0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x3242f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x3226d0, 8) |
| call_arg | callee: (ram, 0x6e5e84, 8) |
| call_arg | callee: (ram, 0x6e5e84, 8) |
| call_arg | callee: (ram, 0x6e618c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100005a0 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000547 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000590 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateFirstSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateFirstSubTask -->|"call"| GetWeaponInfo_callee
    IsTypeMelee_callee["IsTypeMelee"]
    CreateFirstSubTask -->|"call"| IsTypeMelee_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    ReleaseCoverPoint_callee["ReleaseCoverPoint"]
    CreateFirstSubTask -->|"call"| ReleaseCoverPoint_callee
    FindAndReserveCoverPoint_callee["FindAndReserveCoverPoint"]
    CreateFirstSubTask -->|"call"| FindAndReserveCoverPoint_callee
    FindCoordinatesCoverPoint_callee["FindCoordinatesCoverPoint"]
    CreateFirstSubTask -->|"call"| FindCoordinatesCoverPoint_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CreateFirstSubTask -->|"call"| GetIsLineOfSightClear_callee
    SetTaskDuckSecondary_callee["SetTaskDuckSecondary"]
    CreateFirstSubTask -->|"call"| SetTaskDuckSecondary_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateFirstSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    ReleaseCoverPoint_callee["ReleaseCoverPoint"]
    CreateFirstSubTask -->|"call"| ReleaseCoverPoint_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    CreateFirstSubTask -->|"call"| LineOfSightClearForAttack_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    CreateFirstSubTask -->|"call"| LineOfSightClearForAttack_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e5c44` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e5c50` | No | Yes | GetWeaponInfo |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e5cbc` | No | Yes | IsTypeMelee |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e5ccc` | No | Yes | rand |
| `ReleaseCoverPoint` | `CPed` | `0x3226d0` | `0x6e5d08` | No | Yes | ReleaseCoverPoint |
| `FindAndReserveCoverPoint` | `CCover` | `0x3202a0` | `0x6e5d2c` | No | Yes | FindAndReserveCoverPoint |
| `FindCoordinatesCoverPoint` | `CCover` | `0x31f8d0` | `0x6e5d58` | No | Yes | FindCoordinatesCoverPoint |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6e5da0` | No | Yes | GetIsLineOfSightClear |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x6e5db0` | No | Yes | SetTaskDuckSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x6e5db8` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x6e5dd4` | No | Yes | CTaskSimpleGoToPoint |
| `ReleaseCoverPoint` | `CPed` | `0x3226d0` | `0x6e5dec` | No | Yes | ReleaseCoverPoint |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e5e10` | No | No |  |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e5e30` | No | No |  |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` | `0x6e5e5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f038` | — | — | INDIRECTION | No | Yes |
| `0x8ebbb0` | — | — | DATA | No | Yes |
| `0x933e50` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFootArmed`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootArmed {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_nShootTimer
        uint32 m_nLastAttackTime
        uint32 m_nTimeOfLastRoll
        CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933de8`
