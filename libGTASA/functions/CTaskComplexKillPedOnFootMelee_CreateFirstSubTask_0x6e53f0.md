# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootMelee::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e53f0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootMelee` |
| **Class** | `CTaskComplexKillPedOnFootMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x6e53f0` .. `0x6e5553` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6469
DWARF DIE: eb2185
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e53f0
 * Qualified namespace: CTaskComplexKillPedOnFootMelee
 * Class / struct (namespace): CTaskComplexKillPedOnFootMelee
 * Signature: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: CreateSubTask @ 0x6e5168 | CTaskComplexKillPedOnFootMelee
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: tMeleeComboSet * | tMeleeComboSet
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CTask * | CTask
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexKillPedOnFootMelee * | CTaskComplexKillPedOnFootMelee
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6469
   DWARF DIE: eb2185
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedOnFootMelee * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootMelee::CreateFirstSubTask(CTaskComplexKillPedOnFootMelee *this,CPed *pPed)

{
  long lVar1;
  CSimpleTransform *pCVar2;
  float fVar3;
  RwReal RVar4;
  CTaskSimpleFight *pCVar5;
  CTask *pCVar6;
  int iSubTaskType;
  CPed *pCVar7;
  CMatrix *pCVar8;
  tMeleeComboSet *ptVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uVar15;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
  CInterestingEvents::Add(&g_InterestingEvents,EFistFight,(CEntity *)pPed);
  this->m_bNewTarget = false;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  CWeaponInfo::GetWeaponInfo(pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
  if (this->m_pTargetPed != (CPed *)0x0) {
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexKillPedOnFootMelee * this, CPed
                       * pPed) */
    this->m_fAttackRange = 8.0;
    pCVar5 = CPedIntelligence::GetTaskFighting(pPed->m_pPedIntelligence);
    ptVar9 = CTaskSimpleFight::m_aComboData;
    if (pCVar5 != (CTaskSimpleFight *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar6 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
                    /* Begin: inline float GetRange(CTaskSimpleFight * this)
                       Begin: inline float GetAttackRange(CTaskSimpleFight * this) */
      lVar1 = 0;
      if ('\x03' < *(char *)&pCVar6[3].m_pParent) {
        lVar1 = (long)*(char *)&pCVar6[3].m_pParent + -4;
      }
      ptVar9 = CTaskSimpleFight::m_aComboData + lVar1;
    }
    fVar3 = ptVar9->fGroupRange;
    pCVar7 = this->m_pTargetPed;
    this->m_fArriveRange = fVar3;
    if (pCVar7 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
      (this->m_vecTargetPos).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
      RVar4 = (pCVar2->m_translate).super_RwV3d.y;
      (this->m_vecTargetPos).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
      (this->m_vecTargetPos).super_RwV3d.y = RVar4;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar11 = (this->m_vecTargetPos).super_RwV3d.y;
    uVar13 = (this->m_vecTargetPos).super_RwV3d.z;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    uVar15 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar12 = (float)uVar11 - (float)uVar15;
    fVar14 = (float)uVar13 - (float)((ulong)uVar15 >> 0x20);
    fVar10 = (this->m_vecTargetPos).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar12 * fVar12 + fVar10 * fVar10 + fVar14 * fVar14 <= fVar3 * fVar3) {
      iSubTaskType = 0x3fb;
    }
    else {
      iSubTaskType = 0x38b;
      if (((pPed->m_nPedFlags).field_0x2 & 0x20) != 0) {
        iSubTaskType = 0xca;
      }
    }
    pCVar6 = CreateSubTask(this,iSubTaskType,pPed);
    return pCVar6;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5418` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000069, 8), (const, 0x13, 4), (uniqu...` | Direct function call |
| 1 | `0x6e5418` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e5418` | **CAST** | `(unique, 0x100003dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6e541c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x6e541c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e5420` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6e5420` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6e5420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e542c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 9 | `0x6e542c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e542c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6e542c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e5430` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 13 | `0x6e5434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6e5434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e5438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6e5438` | **CBRANCH** | `` | `(ram, 0x6e5488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e5440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 18 | `0x6e5440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e5444` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e5444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e5448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x6e5450` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e5454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6e5454` | **CBRANCH** | `` | `(ram, 0x6e549c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6e5458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6e5458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e5460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e5464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 29 | `0x6e5468` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8)` | Load value from memory address |
| 30 | `0x6e5468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x6e5468` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6e5468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e5468` | **CAST** | `(unique, 0x100003e4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 34 | `0x6e546c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 35 | `0x6e5474` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 36 | `0x6e5474` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x6e5474` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6e5474` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003cc, 8), (unique, 0x100003d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6e5474` | **COPY** | `(unique, 0x100003cc, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 40 | `0x6e5474` | **COPY** | `(unique, 0x100003d4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 41 | `0x6e547c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e547c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000071, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6e5480` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e5484` | **BRANCH** | `` | `(ram, 0x6e54a0, 1)` | Unconditional jump to target address |
| 45 | `0x6e5490` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x6e5498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x6e54a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 48 | `0x6e54a0` | **MULTIEQUAL** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6e54a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6e54a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e54ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x6e54ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e54b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6e54b0` | **CBRANCH** | `` | `(ram, 0x6e54d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6e54b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6e54b4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e54b4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e54b4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e54b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e54b8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e54b8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e54b8` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e54b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e54bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e54c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6e54c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6e54c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003bc, 8), (unique, 0x100003c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6e54c4` | **COPY** | `(unique, 0x100003bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x6e54c4` | **COPY** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003ec, 8)` | Direct copy/assignment of a value |
| 70 | `0x6e54c4` | **CAST** | `(unique, 0x100003ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x6e54c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x6e54c8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e54c8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e54c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e54cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x6e54cc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e54cc` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e54cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e54d0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e54d0` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e54d0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e54d0` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e54d0` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e54d0` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e54d0` | **LOAD** | `(unique, 0x1000033c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 86 | `0x6e54d0` | **LOAD** | `(unique, 0x10000340, 4)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 87 | `0x6e54d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x1000033c, 4)` | Store value to memory address |
| 88 | `0x6e54d4` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e54d4` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e54d4` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e54d4` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e54d4` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e54d4` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e54d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8), (unique, 0x10000340, 4)` | Store value to memory address |
| 95 | `0x6e54d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6e54d8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e54d8` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e54d8` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e54d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e54dc` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e54dc` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e54dc` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e54dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e54e0` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e54e0` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e54e0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000037c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e54e0` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e54e0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e54e0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e54e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 111 | `0x6e54e0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8)` | Load value from memory address |
| 112 | `0x6e54e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 113 | `0x6e54e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e54e4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6e54e4` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e54e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e54ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x6e54f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6e54f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ac, 8), (unique, 0x100003b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6e54f0` | **COPY** | `(unique, 0x100003ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 121 | `0x6e54f0` | **COPY** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003f4, 8)` | Direct copy/assignment of a value |
| 122 | `0x6e54f0` | **CAST** | `(unique, 0x100003f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x6e54f4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8)` | Load value from memory address |
| 124 | `0x6e54f4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6e54f4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e54f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000025b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e54f4` | **CAST** | `(unique, 0x100003fc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 128 | `0x6e54f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 129 | `0x6e54f8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e54f8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e54f8` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e54fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 133 | `0x6e5500` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000404, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 134 | `0x6e5500` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000410, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 135 | `0x6e5500` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x6e5500` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100003a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x6e5500` | **INT_RIGHT** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000408, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x6e5500` | **CAST** | `(unique, 0x10000404, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 139 | `0x6e5500` | **CAST** | `(unique, 0x10000408, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 140 | `0x6e5500` | **CAST** | `(unique, 0x10000410, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 141 | `0x6e5504` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 142 | `0x6e5508` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 143 | `0x6e5508` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 144 | `0x6e550c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 145 | `0x6e550c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x6e5514` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 147 | `0x6e551c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 148 | `0x6e551c` | **CBRANCH** | `` | `(ram, 0x6e5538, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6e5520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x6e5520` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e5520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e5528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x6e5528` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 154 | `0x6e5530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6e5530` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 156 | `0x6e5530` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 157 | `0x6e5538` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3fb, 4)` | Direct copy/assignment of a value |
| 158 | `0x6e553c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6e5550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e5168, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 160 | `0x6e5550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (register, 0x5044, 4) | ? | — | 223 | 233 | 10 |
| uVar15 | (register, 0x5080, 8) | ? | — | 207 | 841 | 634 |
| fVar12 | (register, 0x5040, 4) | ? | — | 222 | 232 | 10 |
| uVar13 | (register, 0x5044, 4) | ? | — | 827 | 842 | 15 |
| fVar10 | (register, 0x5020, 4) | ? | — | 227 | 237 | 10 |
| uVar11 | (register, 0x5040, 4) | ? | — | 826 | 840 | 14 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 166 | 755 | 589 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 127 | 739 | 612 |
| ptVar9 | (unique, 0x10000058, 8) | ? | — | 676 | 764 | 88 |
| ptVar9 | (register, 0x4040, 8) | ? | — | 676 | 732 | 56 |
| ptVar9 | (register, 0x40a8, 8) | ? | — | 65 | 676 | 611 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 298 | 673 | 375 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 673 | 674 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 463 | 673 | 210 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 475 | 673 | 198 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 116 | 737 | 621 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 62 | 66 | 4 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 80 | 730 | 650 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 298 | 299 | 1 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 113 | 217 | 104 |
| RVar4 | (unique, 0x10000340, 4) | ? | — | 811 | 818 | 7 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 358 | 732 | 374 |
| lVar1 | (unique, 0x100003cc, 8) | ? | — | 358 | 833 | 475 |
| lVar1 | (unique, 0x100003d4, 8) | ? | — | 358 | 834 | 476 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 356 | 807 | 451 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 355 | 758 | 403 |
| pCVar2 | (unique, 0x100003ac, 8) | ? | — | 355 | 829 | 474 |
| pCVar2 | (unique, 0x100003b4, 8) | ? | — | 355 | 830 | 475 |
| pCVar2 | (unique, 0x100003bc, 8) | ? | — | 356 | 831 | 475 |
| pCVar2 | (unique, 0x100003c4, 8) | ? | — | 356 | 832 | 476 |
| pPed | (register, 0x4008, 8) | ? | — | 298 | 835 | 537 |
| this | (register, 0x4000, 8) | ? | — | 298 | 822 | 524 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedOnFootMelee * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTaskSimpleFight * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFootMelee * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptVar9 | (unique, 0x10000058, 8) | 0x6e54a0 | PTRSUB@0x6e5480 |
| iSubTaskType | (register, 0x4008, 4) | 0x6e553c | CALL@0x6e5550 |
| lVar1 | (unique, 0x3b500, 8) | 0x6e5474 | PTRADD@0x6e547c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e54c4 | PTRSUB@0x6e54c8, PTRSUB@0x6e54d0, PTRSUB@0x6e54d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e54f0 | PTRSUB@0x6e54f4, PTRSUB@0x6e54f8 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 94

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e53f0 | — |
| block_1 | BlockNode | B1 | 0x6e5488 | — |
| block_2 | BlockNode | B2 | 0x6e543c | — |
| block_3 | BlockNode | B3 | 0x6e5458 | — |
| block_4 | BlockNode | B4 | 0x6e5474 | — |
| block_5 | BlockNode | B5 | 0x6e5474 | — |
| block_6 | BlockNode | B6 | 0x6e54a0 | — |
| block_7 | BlockNode | B7 | 0x6e54b4 | — |
| block_8 | BlockNode | B8 | 0x6e54c4 | — |
| block_9 | BlockNode | B9 | 0x6e54c4 | — |
| block_10 | BlockNode | B10 | 0x6e54d8 | — |
| block_11 | BlockNode | B11 | 0x6e54f0 | — |
| block_12 | BlockNode | B12 | 0x6e54f0 | — |
| block_13 | BlockNode | B13 | 0x6e5538 | — |
| block_14 | BlockNode | B14 | 0x6e5520 | — |
| block_15 | BlockNode | B15 | 0x6e5530 | — |
| block_16 | BlockNode | B16 | 0x6e553c | — |
| stmt_0 | StmtNode | call | 0x6e5418 | 0 |
| expr_1 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000069, 8), (const, 0x13, 4), (unique, ... | — | — |
| stmt_2 | StmtNode | assignment | 0x6e5418 | 1 |
| expr_3 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e5418 | 2 |
| expr_5 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6e541c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e541c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6e5420 | 5 |
| expr_11 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e5420 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e5420 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6e542c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e542c | 9 |
| expr_19 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e542c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x6e542c | 11 |
| expr_23 | ExprNode | (unique, 0x1000027c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6e5430 | 12 |
| expr_25 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6e5434 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e5434 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e5438 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6e5438 | 16 |
| expr_33 | ExprNode | None (ram, 0x6e5488, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x6e5440 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e5440 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6e5444 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e5444 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6e5448 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e5450 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e5454 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6e5454 | 24 |
| expr_49 | ExprNode | None (ram, 0x6e549c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6e5458 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e5458 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e5460 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6e5464 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6e5468 | 29 |
| expr_59 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0x100003e4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e5468 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e5468 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e5468 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e5468 | 33 |
| expr_67 | ExprNode | (unique, 0x100003e4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e546c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e5474 | 35 |
| expr_71 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 1), (unique, 0x4b100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e5474 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6e5474 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e5474 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e5474 | 39 |
| expr_79 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x3b500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e5474 | 40 |
| expr_81 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e547c | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e547c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x10000071, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x6e5480 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6e5484 | 44 |
| expr_89 | ExprNode | None (ram, 0x6e54a0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e5490 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x6e5498 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6e54a0 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e54a0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6e54a4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e54a4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6e54ac | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e54ac | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e54b0 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6e54b0 | 54 |
| expr_109 | ExprNode | None (ram, 0x6e54d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6e54b4 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e54b4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e54b4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e54b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e54b4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000284, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e54b8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e54b8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e54b8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e54b8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e54bc | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e54c0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6e54c4 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e54c4 | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003bc, 8), (unique, 0x100003c4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e54c4 | 68 |
| expr_137 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e54c4 | 69 |
| expr_139 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e54c4 | 70 |
| expr_141 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6e54c8 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e54c8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000121, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e54c8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e54c8 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6e54cc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e54cc | 76 |
| expr_153 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e54cc | 77 |
| expr_155 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e54cc | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e54d0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e54d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e54d0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e54d0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000324, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e54d0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e54d0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6e54d0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000033c, 4) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6e54d0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000340, 4) (const, 0x1b1, 4), (unique, 0x10000334, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6e54d4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x1000033c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e54d4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e54d4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e54d4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e54d4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e54d4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e54d4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6e54d4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036c, 8), (unique, 0x10000340, 4) | — | — |
| stmt_190 | StmtNode | load | 0x6e54d8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e54d8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e54d8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e54d8 | 98 |
| expr_197 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e54d8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b4, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e54dc | 100 |
| expr_201 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e54dc | 101 |
| expr_203 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e54dc | 102 |
| expr_205 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e54dc | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c4, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e54e0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000374, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e54e0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e54e0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000037c, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e54e0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e54e0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e54e0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6e54e0 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000384, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6e54e0 | 111 |
| expr_223 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000039c, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6e54e4 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e54e4 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e54e4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e54e4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e54e8 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e54ec | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6e54f0 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e54f0 | 119 |
| expr_239 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ac, 8), (unique, 0x100003b4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e54f0 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e54f0 | 121 |
| expr_243 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003f4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e54f0 | 122 |
| expr_245 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6e54f4 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100003fc, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e54f4 | 124 |
| expr_249 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e54f4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e54f4 | 126 |
| expr_253 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000025b, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e54f4 | 127 |
| expr_255 | ExprNode | (unique, 0x100003fc, 8) (unique, 0xcb00, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6e54f8 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002e4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e54f8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e54f8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e54f8 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e54fc | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e5500 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (unique, 0x10000404, 4), (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e5500 | 134 |
| expr_269 | ExprNode | (register, 0x5044, 4) (unique, 0x10000410, 4), (register, 0x5084, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e5500 | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e5500 | 136 |
| expr_273 | ExprNode | (register, 0x5084, 4) (unique, 0x100003a4, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e5500 | 137 |
| expr_275 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000408, 8), (const, 0x20, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e5500 | 138 |
| expr_277 | ExprNode | (unique, 0x10000404, 4) (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e5500 | 139 |
| expr_279 | ExprNode | (unique, 0x10000408, 8) (register, 0x5080, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e5500 | 140 |
| expr_281 | ExprNode | (unique, 0x10000410, 4) (register, 0x5044, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e5504 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e5508 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e5508 | 143 |
| expr_287 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e550c | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e550c | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e5514 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e551c | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6e551c | 148 |
| expr_297 | ExprNode | None (ram, 0x6e5538, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | load | 0x6e5520 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e5520 | 150 |
| expr_301 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e5520 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b9, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e5528 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e5528 | 153 |
| expr_307 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x6e5530 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e5530 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 4) (const, 0x38b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e5530 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 4) (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e5538 | 157 |
| expr_315 | ExprNode | (register, 0x4008, 4) (const, 0x3fb, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e553c | 158 |
| expr_317 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_318 | StmtNode | call | 0x6e5550 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x6e5168, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_320 | StmtNode | return | 0x6e5550 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e5418 | (ram, 0x329860, 8)((unique, 0x10000069, 8), (const, 0x13, 4), (unique, 0x100003dc, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000069, 8), (const, 0x13, 4), (uni... | inferred |
| 1 | 0x6e5418 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 2 | 0x6e5418 | (unique, 0x100003dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003dc, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6e541c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x6e541c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 5 | 0x6e5420 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6e5420 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 7 | 0x6e5420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 8 | 0x6e542c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 9 | 0x6e542c | (unique, 0x10000099, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 10 | 0x6e542c | (unique, 0xc000, 8) = ptradd((unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6e542c | (unique, 0x1000027c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6e5430 | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 13 | 0x6e5434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6e5434 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6e5438 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e5438 | if ((unique, 0x31600, 1)) goto (ram, 0x6e5488, 1) |  | (ram, 0x6e5488, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6e5440 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 18 | 0x6e5440 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6e5444 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e5444 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 21 | 0x6e5448 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6e5450 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 23 | 0x6e5454 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6e5454 | if ((unique, 0x31600, 1)) goto (ram, 0x6e549c, 1) |  | (ram, 0x6e549c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6e5458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6e5458 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x6e5460 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6e5464 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6e5468 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x100003e4, 8) | exact |
| 30 | 0x6e5468 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 31 | 0x6e5468 | (unique, 0x100000d1, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6e5468 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6e5468 | (unique, 0x100003e4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003e4, 8) | (unique, 0xbc00, 8) | inferred |
| 34 | 0x6e546c | (register, 0x4048, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 35 | 0x6e5474 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 1), (unique, 0x4b100, 1)) | (unique, 0x3d00, 1) | (const, 0x3, 1), (unique, 0x4b100, 1) | inferred |
| 36 | 0x6e5474 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x6e5474 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 38 | 0x6e5474 | (unique, 0x3b500, 8) = phi((unique, 0x100003cc, 8), (unique, 0x100003d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | inferred |
| 39 | 0x6e5474 | (unique, 0x100003cc, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003cc, 8) | (unique, 0x3b500, 8) | inferred |
| 40 | 0x6e5474 | (unique, 0x100003d4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003d4, 8) | (register, 0x4048, 8) | inferred |
| 41 | 0x6e547c | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 42 | 0x6e547c | (register, 0x4040, 8) = ptradd((unique, 0x10000071, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (register, 0x4040, 8) | (unique, 0x10000071, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 43 | 0x6e5480 | (register, 0x4040, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6e5484 | branch((ram, 0x6e54a0, 1)) |  | (ram, 0x6e54a0, 1) | inferred |
| 45 | 0x6e5490 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x6e5498 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x6e54a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 48 | 0x6e54a0 | (unique, 0x10000058, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 49 | 0x6e54a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6e54a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x6e54ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x6e54ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 53 | 0x6e54b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6e54b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e54d8, 1) |  | (ram, 0x6e54d8, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6e54b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6e54b4 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e54b4 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6e54b4 | (unique, 0x10000284, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e54b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6e54b8 | (unique, 0x10000109, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e54b8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e54b8 | (unique, 0x10000294, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e54b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6e54bc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 65 | 0x6e54c0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6e54c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6e54c4 | (unique, 0x3b500, 8) = phi((unique, 0x100003bc, 8), (unique, 0x100003c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003bc, 8), (unique, 0x100003c4, 8) | inferred |
| 68 | 0x6e54c4 | (unique, 0x100003bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003bc, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6e54c4 | (unique, 0x100003c4, 8) = copy((unique, 0x100003ec, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003ec, 8) | inferred |
| 70 | 0x6e54c4 | (unique, 0x100003ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ec, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x6e54c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x6e54c8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6e54c8 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e54c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6e54cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x6e54cc | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6e54cc | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e54cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6e54d0 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6e54d0 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e54d0 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e54d0 | (unique, 0x10000324, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6e54d0 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6e54d0 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x4, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6e54d0 | (unique, 0x1000033c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000033c, 4) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 86 | 0x6e54d0 | (unique, 0x10000340, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000340, 4) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 87 | 0x6e54d4 | *((unique, 0x10000354, 8)) = (unique, 0x1000033c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x1000033c, 4) | exact |
| 88 | 0x6e54d4 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x6e54d4 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6e54d4 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6e54d4 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x6e54d4 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6e54d4 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x4, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6e54d4 | *((unique, 0x1000036c, 8)) = (unique, 0x10000340, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036c, 8), (unique, 0x10000340, 4) | exact |
| 95 | 0x6e54d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6e54d8 | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6e54d8 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6e54d8 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6e54d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6e54dc | (unique, 0x10000169, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6e54dc | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6e54dc | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6e54dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c4, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6e54e0 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x6e54e0 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6e54e0 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x4, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000037c, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6e54e0 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6e54e0 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6e54e0 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x8, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6e54e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 111 | 0x6e54e0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000039c, 8) | exact |
| 112 | 0x6e54e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 113 | 0x6e54e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x6e54e4 | (unique, 0x10000191, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6e54e4 | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6e54e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 117 | 0x6e54ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6e54f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x6e54f0 | (unique, 0x3b500, 8) = phi((unique, 0x100003ac, 8), (unique, 0x100003b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ac, 8), (unique, 0x100003b4, 8) | inferred |
| 120 | 0x6e54f0 | (unique, 0x100003ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ac, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x6e54f0 | (unique, 0x100003b4, 8) = copy((unique, 0x100003f4, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003f4, 8) | inferred |
| 122 | 0x6e54f0 | (unique, 0x100003f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f4, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x6e54f4 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100003fc, 8) | exact |
| 124 | 0x6e54f4 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6e54f4 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6e54f4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000025b, 8), (const, 0x4, 8) | inferred |
| 127 | 0x6e54f4 | (unique, 0x100003fc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003fc, 8) | (unique, 0xcb00, 8) | inferred |
| 128 | 0x6e54f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 129 | 0x6e54f8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6e54f8 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6e54f8 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6e54fc | (register, 0x5000, 4) = float_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x6e5500 | (register, 0x5040, 4) = float_sub((unique, 0x10000404, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x10000404, 4), (register, 0x5080, 4) | inferred |
| 134 | 0x6e5500 | (register, 0x5044, 4) = float_sub((unique, 0x10000410, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x10000410, 4), (register, 0x5084, 4) | inferred |
| 135 | 0x6e5500 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 136 | 0x6e5500 | (register, 0x5084, 4) = subpiece((unique, 0x100003a4, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100003a4, 8), (const, 0x0, 4) | inferred |
| 137 | 0x6e5500 | (unique, 0x100003a4, 8) = int_right((unique, 0x10000408, 8), (const, 0x20, 4)) | (unique, 0x100003a4, 8) | (unique, 0x10000408, 8), (const, 0x20, 4) | inferred |
| 138 | 0x6e5500 | (unique, 0x10000404, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000404, 4) | (register, 0x5040, 4) | inferred |
| 139 | 0x6e5500 | (unique, 0x10000408, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000408, 8) | (register, 0x5080, 8) | inferred |
| 140 | 0x6e5500 | (unique, 0x10000410, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000410, 4) | (register, 0x5044, 4) | inferred |
| 141 | 0x6e5504 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 142 | 0x6e5508 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x6e5508 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 144 | 0x6e550c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x6e550c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x6e5514 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 147 | 0x6e551c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x6e551c | if ((unique, 0x2b00, 1)) goto (ram, 0x6e5538, 1) |  | (ram, 0x6e5538, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x6e5520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x6e5520 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001b9, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 151 | 0x6e5520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b9, 8), (const, 0x2, 8) | inferred |
| 152 | 0x6e5528 | (register, 0x108, 1) = int_notequal((unique, 0x10000057, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 153 | 0x6e5528 | (unique, 0x10000057, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x10000057, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 154 | 0x6e5530 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 155 | 0x6e5530 | (register, 0x4040, 4) = copy((const, 0x38b, 4)) | (register, 0x4040, 4) | (const, 0x38b, 4) | inferred |
| 156 | 0x6e5530 | (register, 0x4048, 4) = copy((const, 0xca, 4)) | (register, 0x4048, 4) | (const, 0xca, 4) | inferred |
| 157 | 0x6e5538 | (register, 0x4008, 4) = copy((const, 0x3fb, 4)) | (register, 0x4008, 4) | (const, 0x3fb, 4) | inferred |
| 158 | 0x6e553c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 159 | 0x6e5550 | (register, 0x4000, 8) = (ram, 0x6e5168, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6e5168, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 160 | 0x6e5550 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6e53f0\n0x6e5438"]
    BB1["Block 1\n0x6e5488\n0x6e5498"]
    BB2["Block 2\n0x6e543c\n0x6e5454"]
    BB3["Block 3\n0x6e5458\n0x6e5474"]
    BB4["Block 4\n0x6e5474\n0x6e5474"]
    BB5["Block 5\n0x6e5474\n0x6e5484"]
    BB6["Block 6\n0x6e54a0\n0x6e54b0"]
    BB7["Block 7\n0x6e54b4\n0x6e54c4"]
    BB8["Block 8\n0x6e54c4\n0x6e54c4"]
    BB9["Block 9\n0x6e54c4\n0x6e54d4"]
    BB10["Block 10\n0x6e54d8\n0x6e54f0"]
    BB11["Block 11\n0x6e54f0\n0x6e54f0"]
    BB12["Block 12\n0x6e54f0\n0x6e551c"]
    BB13["Block 13\n0x6e5538\n0x6e5538"]
    BB14["Block 14\n0x6e5520\n0x6e5530"]
    BB15["Block 15\n0x6e5530\n0x6e5530"]
    BB16["Block 16\n0x6e553c\n0x6e5550"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e53f0 | 0x6e5438 | 0 | 2 |
| 1 | 0x6e5488 | 0x6e5498 | 1 | 0 |
| 2 | 0x6e543c | 0x6e5454 | 1 | 2 |
| 3 | 0x6e5458 | 0x6e5474 | 1 | 2 |
| 4 | 0x6e5474 | 0x6e5474 | 1 | 1 |
| 5 | 0x6e5474 | 0x6e5484 | 2 | 1 |
| 6 | 0x6e54a0 | 0x6e54b0 | 2 | 2 |
| 7 | 0x6e54b4 | 0x6e54c4 | 1 | 2 |
| 8 | 0x6e54c4 | 0x6e54c4 | 1 | 1 |
| 9 | 0x6e54c4 | 0x6e54d4 | 2 | 1 |
| 10 | 0x6e54d8 | 0x6e54f0 | 2 | 2 |
| 11 | 0x6e54f0 | 0x6e54f0 | 1 | 1 |
| 12 | 0x6e54f0 | 0x6e551c | 2 | 2 |
| 13 | 0x6e5538 | 0x6e5538 | 1 | 1 |
| 14 | 0x6e5520 | 0x6e5530 | 1 | 2 |
| 15 | 0x6e5530 | 0x6e5530 | 1 | 1 |
| 16 | 0x6e553c | 0x6e5550 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6e53f0\n0x6e543b"]
    BB1["Block 1\n0x6e543c\n0x6e5457"]
    BB2["Block 2\n0x6e5458\n0x6e5487"]
    BB3["Block 3\n0x6e5488\n0x6e549b"]
    BB4["Block 4\n0x6e549c\n0x6e549f"]
    BB5["Block 5\n0x6e54a0\n0x6e54b3"]
    BB6["Block 6\n0x6e54b4\n0x6e54d7"]
    BB7["Block 7\n0x6e54d8\n0x6e551f"]
    BB8["Block 8\n0x6e5520\n0x6e5537"]
    BB9["Block 9\n0x6e5538\n0x6e553b"]
    BB10["Block 10\n0x6e553c\n0x6e5553"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e53f0 | 0x6e543b | 19 |
| 1 | 0x6e543c | 0x6e5457 | 7 |
| 2 | 0x6e5458 | 0x6e5487 | 12 |
| 3 | 0x6e5488 | 0x6e549b | 5 |
| 4 | 0x6e549c | 0x6e549f | 1 |
| 5 | 0x6e54a0 | 0x6e54b3 | 5 |
| 6 | 0x6e54b4 | 0x6e54d7 | 9 |
| 7 | 0x6e54d8 | 0x6e551f | 18 |
| 8 | 0x6e5520 | 0x6e5537 | 6 |
| 9 | 0x6e5538 | 0x6e553b | 1 |
| 10 | 0x6e553c | 0x6e5553 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 6 | 7 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFootMelee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329860, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| global_write | addr: (unique, 0x1000036c, 8) |
| call_arg | callee: (ram, 0x6e5168, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateFirstSubTask -->|"call"| GetWeaponInfo_callee
    GetTaskFighting_callee["GetTaskFighting"]
    CreateFirstSubTask -->|"call"| GetTaskFighting_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateFirstSubTask -->|"call"| GetTaskSecondary_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x329860` | `0x6e5418` | No | Yes | Add |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e5430` | No | Yes | GetWeaponInfo |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6e5448` | No | Yes | GetTaskFighting |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e5464` | No | Yes | GetTaskSecondary |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` | `0x6e5550` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f008` | — | — | INDIRECTION | No | Yes |
| `0x8ebad8` | — | — | DATA | No | Yes |
| `0x933dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedOnFootMelee::CreateFirstSubTask | CTaskComplexKillPedOnFootMelee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootMelee`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootMelee {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CVector m_vecTargetPos
        float m_fArriveRange
        float m_fAttackRange
        CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933d70`
