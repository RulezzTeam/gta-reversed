# Function: `AffectsPed`

> **Qualified Name:** `CEventPedCollisionWithPed::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543228` |
| **Signature** | `bool AffectsPed(CEventPedCollisionWithPed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPedCollisionWithPed` |
| **Class** | `CEventPedCollisionWithPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x543228` .. `0x543423` |

## Function Metadata

**Comment:**

Events.cpp:1297
DWARF DIE: 7b003a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventPedCollisionWithPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543228
 * Qualified namespace: CEventPedCollisionWithPed
 * Class / struct (namespace): CEventPedCollisionWithPed
 * Signature: bool AffectsPed(CEventPedCollisionWithPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsThreatenedBy @ 0x326050 | CPedIntelligence
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEventPedCollisionWithPed * | CEventPedCollisionWithPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */
/* Events.cpp:1297
   DWARF DIE: 7b003a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventPedCollisionWithPed * this, CPed * pPed) */

bool __thiscall CEventPedCollisionWithPed::AffectsPed(CEventPedCollisionWithPed *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  CPedGroup *pCVar4;
  CTask *pCVar5;
  CTask *pCVar6;
  CPed *otherPed;
  CMatrix *pCVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: int moveState@[???] */
  bVar1 = CPed::IsAlive(pPed);
  if ((((bVar1) && ((pPed->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0)) &&
      (otherPed = this->m_pOtherPed, otherPed != (CPed *)0x0)) &&
     (((((pPed->m_nPedFlags).field_0x1 & 1) == 0 && (((otherPed->m_nPedFlags).field_0x1 & 1) == 0))
      && ((otherPed->m_pPedIntelligence->m_iStaticCounter < 0x1f &&
          (bVar1 = CPedIntelligence::IsThreatenedBy(pPed->m_pPedIntelligence,otherPed), !bVar1))))))
  {
    if (this->m_iPedMoveState < 4) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CPedGroup * pGroup@[???] */
      pCVar4 = CPedGroups::GetPedsGroup(this->m_pOtherPed);
      if (pCVar4 == (CPedGroup *)0x0) {
        return false;
      }
      bVar1 = CPedGroupMembership::IsLeader(&pCVar4->m_membership,this->m_pOtherPed);
      if (!bVar1) {
        return false;
      }
    }
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar8 = (this->m_vNormal).super_RwV3d.y;
    uVar9 = (this->m_vNormal).super_RwV3d.z;
    uVar10 = pCVar7->yy;
    uVar11 = pCVar7->zy;
    if ((float)uVar8 * (float)uVar10 + pCVar7->xy * (this->m_vNormal).super_RwV3d.x +
        (float)uVar9 * (float)uVar11 <= -0.5) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar5 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x4b2);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: lexical_block_10
                       Unresolved local var: CTask * pTask2@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      if (((pCVar5 != (CTask *)0x0) ||
          (pCVar5 = CTaskManager::FindActiveTaskByType
                              (&pPed->m_pPedIntelligence->m_taskManager,0x4b3),
          pCVar5 != (CTask *)0x0)) &&
         ((pCVar6 = CTaskManager::FindActiveTaskByType
                              (&this->m_pOtherPed->m_pPedIntelligence->m_taskManager,0x4b2),
          pCVar6 != (CTask *)0x0 ||
          (pCVar6 = CTaskManager::FindActiveTaskByType
                              (&this->m_pOtherPed->m_pPedIntelligence->m_taskManager,0x4b3),
          pCVar6 != (CTask *)0x0)))) {
        iVar2 = (*pCVar5->_vptr_CTask[5])(pCVar5);
        iVar3 = (*pCVar6->_vptr_CTask[5])(pCVar6);
        if (iVar2 == iVar3) {
          return false;
        }
      }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar5 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
      if (pCVar5 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar5 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
        iVar2 = (*pCVar5->_vptr_CTask[5])();
                    /* Begin: lexical_block_15
                       Unresolved local var: CTaskComplexAvoidOtherPedWhileWandering * p@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        if ((iVar2 == 0x395) &&
           (pCVar5 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
           (CPed *)pCVar5[1].m_pParent == this->m_pOtherPed)) {
          return false;
        }
      }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar5 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,1000);
                    /* Begin: lexical_block_18
                       Unresolved local var: CTaskComplexKillPedOnFoot * pTaskKill@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      if (((pCVar5 == (CTask *)0x0) || ((CPed *)pCVar5[2]._vptr_CTask != this->m_pOtherPed)) ||
         (pCVar5 = CTaskManager::FindActiveTaskByType
                             (&pPed->m_pPedIntelligence->m_taskManager,0x3fb),
         pCVar5 == (CTask *)0x0)) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543244` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x543248` | **CBRANCH** | `` | `(ram, 0x543254, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54324c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x54324c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54324c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x543250` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x543250` | **CBRANCH** | `` | `(ram, 0x543268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x543264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x543264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x543264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x543264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x543264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x543264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x543264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x543264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x543264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x543264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x543264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x543264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x543268` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x543268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54326c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x54326c` | **CBRANCH** | `` | `(ram, 0x543254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x543270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x543270` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x543270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x543274` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x543274` | **CBRANCH** | `` | `(ram, 0x543254, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x543274` | **INT_AND** | `(unique, 0x100000c6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x543278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x543278` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x543278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000116, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54327c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x54327c` | **CBRANCH** | `` | `(ram, 0x543254, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x54327c` | **INT_AND** | `(unique, 0x100000c7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x543284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x543284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54328c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x54328c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x543298` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 40 | `0x543298` | **CBRANCH** | `` | `(ram, 0x543254, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x54329c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x54329c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5432a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x5432a4` | **CBRANCH** | `` | `(ram, 0x543254, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5432a4` | **BOOL_NEGATE** | `(unique, 0x100000cd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 46 | `0x5432a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x5432a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5432b0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 49 | `0x5432b0` | **CBRANCH** | `` | `(ram, 0x5432d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5432b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5432b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5432b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x5432bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x5432bc` | **CBRANCH** | `` | `(ram, 0x543258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5432c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5432c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5432c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5432c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 59 | `0x5432cc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 60 | `0x5432cc` | **CBRANCH** | `` | `(ram, 0x543254, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5432d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x5432d0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5432d0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5432d0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5432d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5432d4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5432d4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5432d4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5432d4` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5432d4` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5432d4` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5432d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 73 | `0x5432d4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 74 | `0x5432d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 75 | `0x5432d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5432d8` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5432d8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5432dc` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5432dc` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5432dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 81 | `0x5432dc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 82 | `0x5432e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x5432e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5432e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000331, 4), (unique, 0x10000335, 4)` | Floating-point multiplication |
| 85 | `0x5432e4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000339, 4), (unique, 0x1000033d, 4)` | Floating-point multiplication |
| 86 | `0x5432e4` | **CAST** | `(unique, 0x10000331, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 87 | `0x5432e4` | **CAST** | `(unique, 0x10000335, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 88 | `0x5432e4` | **CAST** | `(unique, 0x10000339, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 89 | `0x5432e4` | **CAST** | `(unique, 0x1000033d, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 90 | `0x5432e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x5432e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x5432f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 93 | `0x5432fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 94 | `0x5432fc` | **CBRANCH** | `` | `(ram, 0x543254, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x543300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x543300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x543308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x54330c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4)` | Direct function call |
| 99 | `0x543314` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x543314` | **CBRANCH** | `` | `(ram, 0x543330, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x543318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x543318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x543320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x543324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4)` | Direct function call |
| 105 | `0x54332c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x54332c` | **CBRANCH** | `` | `(ram, 0x543394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x543330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x543330` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x543330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x543338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x543338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x54333c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x543340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4)` | Direct function call |
| 114 | `0x543348` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x543348` | **CBRANCH** | `` | `(ram, 0x543368, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x54334c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x54334c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x543354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x543354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x543358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x54335c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4)` | Direct function call |
| 122 | `0x543364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x543364` | **CBRANCH** | `` | `(ram, 0x543394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x543368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 125 | `0x543368` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x543368` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x543370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x543370` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x543374` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x543378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 131 | `0x543378` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x543384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x543384` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x543388` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 135 | `0x54338c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 136 | `0x543390` | **CBRANCH** | `` | `(ram, 0x543254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x543394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x543394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x543398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x54339c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 141 | `0x5433a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x5433a0` | **CBRANCH** | `` | `(ram, 0x5433e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5433a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x5433a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5433a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5433ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 147 | `0x5433b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 148 | `0x5433b0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5433b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x5433b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x5433b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x5433bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x395, 4)` | Integer equality comparison (==) |
| 153 | `0x5433c0` | **CBRANCH** | `` | `(ram, 0x5433e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5433c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x5433c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5433c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5433cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x5433d0` | **LOAD** | `(unique, 0x10000341, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x5433d0` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5433d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5433d0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 162 | `0x5433d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x5433d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5433d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 165 | `0x5433dc` | **CBRANCH** | `` | `(ram, 0x543254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5433e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x5433e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5433e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5433ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4)` | Direct function call |
| 170 | `0x5433f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 171 | `0x5433f0` | **CBRANCH** | `` | `(ram, 0x543404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5433f4` | **LOAD** | `(unique, 0x10000349, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 173 | `0x5433f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5433f4` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5433f4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 176 | `0x5433f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x5433f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5433fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 179 | `0x543400` | **CBRANCH** | `` | `(ram, 0x54340c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x54340c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x54340c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x543414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x543418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3fb, 4)` | Direct function call |
| 184 | `0x54341c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 185 | `0x54341c` | **CBRANCH** | `` | `(ram, 0x543254, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 29 | 1634 | 1605 |
| uVar8 | (register, 0x5020, 4) | ? | — | 1662 | 1669 | 7 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 155 | 1665 | 1510 |
| this | (register, 0x4000, 8) | ? | — | 1577 | 1658 | 81 |
| uVar10 | (register, 0x5040, 4) | ? | — | 1667 | 1670 | 3 |
| uVar9 | (register, 0x5024, 4) | ? | — | 1663 | 1671 | 8 |
| uVar11 | (register, 0x5044, 4) | ? | — | 1668 | 1672 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 29 | 34 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 109 | 1560 | 1451 |
| bVar1 | (register, 0x4000, 1) | ? | — | 148 | 151 | 3 |
| iVar3 | (register, 0x4000, 4) | ? | — | 296 | 301 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 287 | 301 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 337 | 343 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 227 | 913 | 686 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 242 | 913 | 671 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 317 | 318 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 330 | 1623 | 1293 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 360 | 1626 | 1266 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 386 | 1631 | 1245 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 416 | 417 | 1 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 287 | 1617 | 1330 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 135 | 1590 | 1455 |
| otherPed | (register, 0x4008, 8) | ? | — | 63 | 1584 | 1521 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 259 | 915 | 656 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 276 | 915 | 639 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 296 | 1618 | 1322 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventPedCollisionWithPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x40a8, 8) | 0x543330 | PTRSUB@0x543368, CALLIND@0x543374 |
| pCVar6 | (register, 0x40b0, 8) | 0x543368 | PTRSUB@0x543378, CALLIND@0x543388 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 84

## Decompiler AST

Nodes: 401 | Edges: 400

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543228 | — |
| block_1 | BlockNode | B1 | 0x54324c | — |
| block_2 | BlockNode | B2 | 0x543268 | — |
| block_3 | BlockNode | B3 | 0x543270 | — |
| block_4 | BlockNode | B4 | 0x543278 | — |
| block_5 | BlockNode | B5 | 0x543280 | — |
| block_6 | BlockNode | B6 | 0x54329c | — |
| block_7 | BlockNode | B7 | 0x5432a8 | — |
| block_8 | BlockNode | B8 | 0x5432b4 | — |
| block_9 | BlockNode | B9 | 0x543258 | — |
| block_10 | BlockNode | B10 | 0x5432c0 | — |
| block_11 | BlockNode | B11 | 0x543254 | — |
| block_12 | BlockNode | B12 | 0x5432d0 | — |
| block_13 | BlockNode | B13 | 0x543300 | — |
| block_14 | BlockNode | B14 | 0x543318 | — |
| block_15 | BlockNode | B15 | 0x543330 | — |
| block_16 | BlockNode | B16 | 0x54334c | — |
| block_17 | BlockNode | B17 | 0x543368 | — |
| block_18 | BlockNode | B18 | 0x543254 | — |
| block_19 | BlockNode | B19 | 0x543394 | — |
| block_20 | BlockNode | B20 | 0x5433a4 | — |
| block_21 | BlockNode | B21 | 0x5433c4 | — |
| block_22 | BlockNode | B22 | 0x543254 | — |
| block_23 | BlockNode | B23 | 0x5433e0 | — |
| block_24 | BlockNode | B24 | 0x5433f4 | — |
| block_25 | BlockNode | B25 | 0x54340c | — |
| block_26 | BlockNode | B26 | 0x543258 | — |
| block_27 | BlockNode | B27 | 0x543254 | — |
| stmt_0 | StmtNode | call | 0x543244 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x543248 | 1 |
| expr_3 | ExprNode | None (ram, 0x543254, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54324c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54324c | 3 |
| expr_7 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54324c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x150, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x543250 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x543250 | 6 |
| expr_13 | ExprNode | None (ram, 0x543268, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | return | 0x543264 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x543264 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x543264 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | return | 0x543264 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x543264 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | return | 0x543264 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x543264 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | return | 0x543264 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x543264 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | return | 0x543264 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x543264 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | return | 0x543264 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x543268 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x543268 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54326c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x54326c | 22 |
| expr_45 | ExprNode | None (ram, 0x543254, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x543270 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x543270 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x543270 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x543274 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c6, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x543274 | 27 |
| expr_55 | ExprNode | None (ram, 0x543254, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x543274 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x543278 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x543278 | 30 |
| expr_61 | ExprNode | (unique, 0x10000116, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x543278 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000116, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54327c | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c7, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x54327c | 33 |
| expr_67 | ExprNode | None (ram, 0x543254, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54327c | 34 |
| expr_69 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x543284 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x543284 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_74 | StmtNode | load | 0x54328c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54328c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x543298 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x543298 | 40 |
| expr_81 | ExprNode | None (ram, 0x543254, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | load | 0x54329c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54329c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5432a0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x326050, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_88 | StmtNode | branch | 0x5432a4 | 44 |
| expr_89 | ExprNode | None (ram, 0x543254, 1), (unique, 0x100000cd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5432a4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cd, 1) (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5432a8 | 46 |
| expr_93 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5432a8 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5432b0 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x4, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x5432b0 | 49 |
| expr_99 | ExprNode | None (ram, 0x5432d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5432b4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5432b4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5432b8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5432bc | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5432bc | 54 |
| expr_109 | ExprNode | None (ram, 0x543258, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x5432c0 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5432c0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5432c4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5432c8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x5432cc | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x5432cc | 60 |
| expr_121 | ExprNode | None (ram, 0x543254, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | load | 0x5432d0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5432d0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5432d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5432d0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5432d0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5432d4 | 66 |
| expr_133 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5432d4 | 67 |
| expr_135 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5432d4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5432d4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5432d4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5432d4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5432d4 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5432d4 | 73 |
| expr_147 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5432d8 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5432d8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5432d8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5432d8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5432dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000321, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5432dc | 79 |
| expr_159 | ExprNode | (unique, 0x10000329, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5432dc | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5432dc | 81 |
| expr_163 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5432e0 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5432e0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5432e4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x10000331, 4), (unique, 0x10000335, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5432e4 | 85 |
| expr_171 | ExprNode | (register, 0x5024, 4) (unique, 0x10000339, 4), (unique, 0x1000033d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5432e4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000331, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5432e4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000335, 4) (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5432e4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000339, 4) (register, 0x5024, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5432e4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000033d, 4) (register, 0x5044, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5432e8 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5432e8 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5432f0 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5432fc | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5432fc | 94 |
| expr_189 | ExprNode | None (ram, 0x543254, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | load | 0x543300 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x543300 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x543308 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x54330c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2... | — | — |
| stmt_198 | StmtNode | assignment | 0x543314 | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x543314 | 100 |
| expr_201 | ExprNode | None (ram, 0x543330, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x543318 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x543318 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x543320 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x543324 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3... | — | — |
| stmt_210 | StmtNode | assignment | 0x54332c | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x54332c | 106 |
| expr_213 | ExprNode | None (ram, 0x543394, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | load | 0x543330 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x543330 | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x543330 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | load | 0x543338 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x543338 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x54333c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x543340 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2... | — | — |
| stmt_228 | StmtNode | assignment | 0x543348 | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x543348 | 115 |
| expr_231 | ExprNode | None (ram, 0x543368, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | load | 0x54334c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x54334c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | load | 0x543354 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x543354 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x543358 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x54335c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3... | — | — |
| stmt_244 | StmtNode | assignment | 0x543364 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x543364 | 123 |
| expr_247 | ExprNode | None (ram, 0x543394, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | load | 0x543368 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x543368 | 125 |
| expr_251 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x543368 | 126 |
| expr_253 | ExprNode | (unique, 0x10000236, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x543370 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x543370 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | call | 0x543374 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x543378 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x543378 | 131 |
| expr_263 | ExprNode | (unique, 0x1000023e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x543384 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x543384 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | call | 0x543388 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x54338c | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x543390 | 136 |
| expr_273 | ExprNode | None (ram, 0x543254, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x543394 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x543394 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x543398 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x54339c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5433a0 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x5433a0 | 142 |
| expr_285 | ExprNode | None (ram, 0x5433e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | load | 0x5433a4 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5433a4 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5433a8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x5433ac | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x5433b0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5433b0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x5433b4 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5433b4 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x5433b8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5433bc | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x395, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x5433c0 | 153 |
| expr_307 | ExprNode | None (ram, 0x5433e0, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | load | 0x5433c4 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5433c4 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5433c8 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x5433cc | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | load | 0x5433d0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000341, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5433d0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5433d0 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5433d0 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x10000341, 8) | — | — |
| stmt_324 | StmtNode | load | 0x5433d4 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5433d4 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5433d8 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x5433dc | 165 |
| expr_331 | ExprNode | None (ram, 0x543254, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x5433e0 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5433e0 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5433e8 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x5433ec | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8... | — | — |
| stmt_340 | StmtNode | assignment | 0x5433f0 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x5433f0 | 171 |
| expr_343 | ExprNode | None (ram, 0x543404, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | load | 0x5433f4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000349, 8) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5433f4 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5433f4 | 174 |
| expr_349 | ExprNode | (unique, 0x100002ae, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5433f4 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (unique, 0x10000349, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5433f8 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5433f8 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5433fc | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x543400 | 179 |
| expr_359 | ExprNode | None (ram, 0x54340c, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | load | 0x54340c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x54340c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x543414 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | call | 0x543418 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3fb... | — | — |
| stmt_368 | StmtNode | assignment | 0x54341c | 184 |
| expr_369 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x54341c | 185 |
| expr_371 | ExprNode | None (ram, 0x543254, 1), (unique, 0x31400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543244 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x543248 | if ((register, 0x4000, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54324c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x54324c | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54324c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x150, 8) | inferred |
| 5 | 0x543250 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x543250 | if ((unique, 0x31600, 1)) goto (ram, 0x543268, 1) |  | (ram, 0x543268, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x543264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x543264 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x543264 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x543264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x543264 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x543264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x543264 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x543264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x543264 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x543264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x543264 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x543264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x543268 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x543268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x54326c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54326c | if ((unique, 0x31600, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x543270 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x543270 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000fe, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 25 | 0x543270 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8), (const, 0x1, 8) | inferred |
| 26 | 0x543274 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c6, 1), (const, 0x0, 1) | inferred |
| 27 | 0x543274 | if ((unique, 0x30c00, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x543274 | (unique, 0x100000c6, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000c6, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 29 | 0x543278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x543278 | (unique, 0x10000116, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000116, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 31 | 0x543278 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000116, 8), (const, 0x1, 8) | inferred |
| 32 | 0x54327c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c7, 1), (const, 0x0, 1) | inferred |
| 33 | 0x54327c | if ((unique, 0x30c00, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x54327c | (unique, 0x100000c7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000c7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 35 | 0x543284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x543284 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 37 | 0x54328c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x54328c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 39 | 0x543298 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 40 | 0x543298 | if ((unique, 0x2800, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x54329c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x54329c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 43 | 0x5432a0 | (register, 0x4000, 1) = (ram, 0x326050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x5432a4 | if ((unique, 0x100000cd, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (unique, 0x100000cd, 1) | inferred |
| 45 | 0x5432a4 | (unique, 0x100000cd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000cd, 1) | (register, 0x4000, 1) | inferred |
| 46 | 0x5432a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x5432a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 48 | 0x5432b0 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x4, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 49 | 0x5432b0 | if ((unique, 0x2800, 1)) goto (ram, 0x5432d0, 1) |  | (ram, 0x5432d0, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x5432b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5432b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 52 | 0x5432b8 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x5432bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5432bc | if ((unique, 0x31600, 1)) goto (ram, 0x543258, 1) |  | (ram, 0x543258, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x5432c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5432c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x5432c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x5432c8 | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x5432cc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 60 | 0x5432cc | if ((unique, 0x30c00, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x5432d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x5432d0 | (unique, 0x10000166, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5432d0 | (unique, 0x10000176, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5432d0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5432d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x18, 8) | inferred |
| 66 | 0x5432d4 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x5432d4 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5432d4 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 69 | 0x5432d4 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x5432d4 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5432d4 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x8, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5432d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 73 | 0x5432d4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 74 | 0x5432d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 75 | 0x5432d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 76 | 0x5432d8 | (unique, 0x100001ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5432d8 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5432dc | (unique, 0x10000321, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000321, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 79 | 0x5432dc | (unique, 0x10000329, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000329, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 80 | 0x5432dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 81 | 0x5432dc | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 82 | 0x5432e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x5432e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 84 | 0x5432e4 | (register, 0x5020, 4) = float_mult((unique, 0x10000331, 4), (unique, 0x10000335, 4)) | (register, 0x5020, 4) | (unique, 0x10000331, 4), (unique, 0x10000335, 4) | inferred |
| 85 | 0x5432e4 | (register, 0x5024, 4) = float_mult((unique, 0x10000339, 4), (unique, 0x1000033d, 4)) | (register, 0x5024, 4) | (unique, 0x10000339, 4), (unique, 0x1000033d, 4) | inferred |
| 86 | 0x5432e4 | (unique, 0x10000331, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000331, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x5432e4 | (unique, 0x10000335, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000335, 4) | (register, 0x5040, 4) | inferred |
| 88 | 0x5432e4 | (unique, 0x10000339, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000339, 4) | (register, 0x5024, 4) | inferred |
| 89 | 0x5432e4 | (unique, 0x1000033d, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000033d, 4) | (register, 0x5044, 4) | inferred |
| 90 | 0x5432e8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x5432e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x5432f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 93 | 0x5432fc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 94 | 0x5432fc | if ((unique, 0x2800, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x543300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x543300 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 97 | 0x543308 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 98 | 0x54330c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b2, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4) | inferred |
| 99 | 0x543314 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x543314 | if ((unique, 0x31400, 1)) goto (ram, 0x543330, 1) |  | (ram, 0x543330, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x543318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x543318 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 103 | 0x543320 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 104 | 0x543324 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b3, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4) | inferred |
| 105 | 0x54332c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x54332c | if ((unique, 0x31600, 1)) goto (ram, 0x543394, 1) |  | (ram, 0x543394, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x543330 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x543330 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x543330 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x543338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x543338 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 112 | 0x54333c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 113 | 0x543340 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b2, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4) | inferred |
| 114 | 0x543348 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x543348 | if ((unique, 0x31400, 1)) goto (ram, 0x543368, 1) |  | (ram, 0x543368, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x54334c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x54334c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x543354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x543354 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 120 | 0x543358 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 121 | 0x54335c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b3, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4) | inferred |
| 122 | 0x543364 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x543364 | if ((unique, 0x31600, 1)) goto (ram, 0x543394, 1) |  | (ram, 0x543394, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x543368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 125 | 0x543368 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x543368 | (unique, 0x10000236, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 127 | 0x543370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x543370 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 129 | 0x543374 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 130 | 0x543378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 131 | 0x543378 | (unique, 0x1000023e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 132 | 0x543384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x543384 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 134 | 0x543388 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 135 | 0x54338c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 136 | 0x543390 | if ((register, 0x108, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (register, 0x108, 1) | inferred |
| 137 | 0x543394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x543394 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 139 | 0x543398 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 140 | 0x54339c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x5433a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5433a0 | if ((unique, 0x31600, 1)) goto (ram, 0x5433e0, 1) |  | (ram, 0x5433e0, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x5433a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x5433a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 145 | 0x5433a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 146 | 0x5433ac | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x5433b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 148 | 0x5433b0 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5433b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x5433b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 151 | 0x5433b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 152 | 0x5433bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x395, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x395, 4) | inferred |
| 153 | 0x5433c0 | if ((register, 0x108, 1)) goto (ram, 0x5433e0, 1) |  | (ram, 0x5433e0, 1), (register, 0x108, 1) | inferred |
| 154 | 0x5433c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x5433c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 156 | 0x5433c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 157 | 0x5433cc | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x5433d0 | (unique, 0x10000341, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000341, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x5433d0 | (unique, 0x1000027e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 160 | 0x5433d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8) | inferred |
| 161 | 0x5433d0 | (register, 0x4040, 8) = cast((unique, 0x10000341, 8)) | (register, 0x4040, 8) | (unique, 0x10000341, 8) | inferred |
| 162 | 0x5433d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x5433d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 164 | 0x5433d8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 165 | 0x5433dc | if ((register, 0x108, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (register, 0x108, 1) | inferred |
| 166 | 0x5433e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x5433e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 168 | 0x5433e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 169 | 0x5433ec | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4) | inferred |
| 170 | 0x5433f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5433f0 | if ((unique, 0x31600, 1)) goto (ram, 0x543404, 1) |  | (ram, 0x543404, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x5433f4 | (unique, 0x10000349, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000349, 8) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 173 | 0x5433f4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 174 | 0x5433f4 | (unique, 0x100002ae, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5433f4 | (register, 0x4040, 8) = cast((unique, 0x10000349, 8)) | (register, 0x4040, 8) | (unique, 0x10000349, 8) | inferred |
| 176 | 0x5433f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x5433f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 178 | 0x5433fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 179 | 0x543400 | if ((register, 0x108, 1)) goto (ram, 0x54340c, 1) |  | (ram, 0x54340c, 1), (register, 0x108, 1) | inferred |
| 180 | 0x54340c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x54340c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 182 | 0x543414 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 183 | 0x543418 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3fb, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3fb, 4) | inferred |
| 184 | 0x54341c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x54341c | if ((unique, 0x31400, 1)) goto (ram, 0x543254, 1) |  | (ram, 0x543254, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x543228\n0x543248"]
    BB1["Block 1\n0x54324c\n0x543250"]
    BB2["Block 2\n0x543268\n0x54326c"]
    BB3["Block 3\n0x543270\n0x543274"]
    BB4["Block 4\n0x543278\n0x54327c"]
    BB5["Block 5\n0x543280\n0x543298"]
    BB6["Block 6\n0x54329c\n0x5432a4"]
    BB7["Block 7\n0x5432a8\n0x5432b0"]
    BB8["Block 8\n0x5432b4\n0x5432bc"]
    BB9["Block 9\n0x543258\n0x543264"]
    BB10["Block 10\n0x5432c0\n0x5432cc"]
    BB11["Block 11\n0x543254\n0x543264"]
    BB12["Block 12\n0x5432d0\n0x5432fc"]
    BB13["Block 13\n0x543300\n0x543314"]
    BB14["Block 14\n0x543318\n0x54332c"]
    BB15["Block 15\n0x543330\n0x543348"]
    BB16["Block 16\n0x54334c\n0x543364"]
    BB17["Block 17\n0x543368\n0x543390"]
    BB18["Block 18\n0x543254\n0x543264"]
    BB19["Block 19\n0x543394\n0x5433a0"]
    BB20["Block 20\n0x5433a4\n0x5433c0"]
    BB21["Block 21\n0x5433c4\n0x5433dc"]
    BB22["Block 22\n0x543254\n0x543264"]
    BB23["Block 23\n0x5433e0\n0x5433f0"]
    BB24["Block 24\n0x5433f4\n0x543400"]
    BB25["Block 25\n0x54340c\n0x54341c"]
    BB26["Block 26\n0x543258\n0x543408"]
    BB27["Block 27\n0x543254\n0x543264"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB26
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB27
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543228 | 0x543248 | 0 | 2 |
| 1 | 0x54324c | 0x543250 | 1 | 2 |
| 2 | 0x543268 | 0x54326c | 1 | 2 |
| 3 | 0x543270 | 0x543274 | 1 | 2 |
| 4 | 0x543278 | 0x54327c | 1 | 2 |
| 5 | 0x543280 | 0x543298 | 1 | 2 |
| 6 | 0x54329c | 0x5432a4 | 1 | 2 |
| 7 | 0x5432a8 | 0x5432b0 | 1 | 2 |
| 8 | 0x5432b4 | 0x5432bc | 1 | 2 |
| 9 | 0x543258 | 0x543264 | 1 | 0 |
| 10 | 0x5432c0 | 0x5432cc | 1 | 2 |
| 11 | 0x543254 | 0x543264 | 1 | 0 |
| 12 | 0x5432d0 | 0x5432fc | 2 | 2 |
| 13 | 0x543300 | 0x543314 | 1 | 2 |
| 14 | 0x543318 | 0x54332c | 1 | 2 |
| 15 | 0x543330 | 0x543348 | 2 | 2 |
| 16 | 0x54334c | 0x543364 | 1 | 2 |
| 17 | 0x543368 | 0x543390 | 2 | 2 |
| 18 | 0x543254 | 0x543264 | 1 | 0 |
| 19 | 0x543394 | 0x5433a0 | 3 | 2 |
| 20 | 0x5433a4 | 0x5433c0 | 1 | 2 |
| 21 | 0x5433c4 | 0x5433dc | 1 | 2 |
| 22 | 0x543254 | 0x543264 | 1 | 0 |
| 23 | 0x5433e0 | 0x5433f0 | 3 | 2 |
| 24 | 0x5433f4 | 0x543400 | 1 | 2 |
| 25 | 0x54340c | 0x54341c | 1 | 2 |
| 26 | 0x543258 | 0x543408 | 3 | 0 |
| 27 | 0x543254 | 0x543264 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x543228\n0x54324b"]
    BB1["Block 1\n0x54324c\n0x543253"]
    BB2["Block 2\n0x543254\n0x543257"]
    BB3["Block 3\n0x543258\n0x543267"]
    BB4["Block 4\n0x543268\n0x54326f"]
    BB5["Block 5\n0x543270\n0x543277"]
    BB6["Block 6\n0x543278\n0x54327f"]
    BB7["Block 7\n0x543280\n0x54329b"]
    BB8["Block 8\n0x54329c\n0x5432a7"]
    BB9["Block 9\n0x5432a8\n0x5432b3"]
    BB10["Block 10\n0x5432b4\n0x5432bf"]
    BB11["Block 11\n0x5432c0\n0x5432cf"]
    BB12["Block 12\n0x5432d0\n0x5432ff"]
    BB13["Block 13\n0x543300\n0x543317"]
    BB14["Block 14\n0x543318\n0x54332f"]
    BB15["Block 15\n0x543330\n0x54334b"]
    BB16["Block 16\n0x54334c\n0x543367"]
    BB17["Block 17\n0x543368\n0x543393"]
    BB18["Block 18\n0x543394\n0x5433a3"]
    BB19["Block 19\n0x5433a4\n0x5433c3"]
    BB20["Block 20\n0x5433c4\n0x5433df"]
    BB21["Block 21\n0x5433e0\n0x5433f3"]
    BB22["Block 22\n0x5433f4\n0x543403"]
    BB23["Block 23\n0x543404\n0x54340b"]
    BB24["Block 24\n0x54340c\n0x54341f"]
    BB25["Block 25\n0x543420\n0x543423"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB3
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543228 | 0x54324b | 9 |
| 1 | 0x54324c | 0x543253 | 2 |
| 2 | 0x543254 | 0x543257 | 1 |
| 3 | 0x543258 | 0x543267 | 4 |
| 4 | 0x543268 | 0x54326f | 2 |
| 5 | 0x543270 | 0x543277 | 2 |
| 6 | 0x543278 | 0x54327f | 2 |
| 7 | 0x543280 | 0x54329b | 7 |
| 8 | 0x54329c | 0x5432a7 | 3 |
| 9 | 0x5432a8 | 0x5432b3 | 3 |
| 10 | 0x5432b4 | 0x5432bf | 3 |
| 11 | 0x5432c0 | 0x5432cf | 4 |
| 12 | 0x5432d0 | 0x5432ff | 12 |
| 13 | 0x543300 | 0x543317 | 6 |
| 14 | 0x543318 | 0x54332f | 6 |
| 15 | 0x543330 | 0x54334b | 7 |
| 16 | 0x54334c | 0x543367 | 7 |
| 17 | 0x543368 | 0x543393 | 11 |
| 18 | 0x543394 | 0x5433a3 | 4 |
| 19 | 0x5433a4 | 0x5433c3 | 8 |
| 20 | 0x5433c4 | 0x5433df | 7 |
| 21 | 0x5433e0 | 0x5433f3 | 5 |
| 22 | 0x5433f4 | 0x543403 | 4 |
| 23 | 0x543404 | 0x54340b | 2 |
| 24 | 0x54340c | 0x54341f | 5 |
| 25 | 0x543420 | 0x543423 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 10 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 7 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventPedCollisionWithPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326050, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsThreatenedBy_callee["IsThreatenedBy"]
    AffectsPed -->|"call"| IsThreatenedBy_callee
    GetPedsGroup_callee["GetPedsGroup"]
    AffectsPed -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    AffectsPed -->|"call"| IsLeader_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x543244` | No | Yes | IsAlive |
| `IsThreatenedBy` | `CPedIntelligence` | `0x326050` | `0x5432a0` | No | Yes | IsThreatenedBy |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x5432b8` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x5432c8` | No | Yes | IsLeader |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54330c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x543324` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x543340` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54335c` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x543374` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x543388` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x54339c` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x5433ac` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5433b8` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x5433cc` | No | Yes | GetActiveTask |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5433ec` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x543418` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8741b8` | — | — | INDIRECTION | No | Yes |
| `0x8bed80` | — | — | DATA | No | Yes |
| `0x932fc8` | — | — | DATA | No | Yes |
| `0x933060` | — | — | DATA | No | Yes |
| `0x92ce48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | WRITE | Yes | Yes |

## Class Context: `CEventPedCollisionWithPed`

```mermaid
classDiagram
    class CEventPedCollisionWithPed {
        CEvent super_CEvent
        uint16 m_iPieceType
        float m_fImpulseMagnitude
        undefined ?
        undefined ?
        CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ce08`
