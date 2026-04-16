# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexDestroyCarArmed::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb490` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexDestroyCarArmed * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarArmed` |
| **Class** | `CTaskComplexDestroyCarArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x6eb490` .. `0x6eb6af` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9530
DWARF DIE: eb8b77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexDestroyCarArmed * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eb490
 * Qualified namespace: CTaskComplexDestroyCarArmed
 * Class / struct (namespace): CTaskComplexDestroyCarArmed
 * Signature: CTask * CreateSubTask(CTaskComplexDestroyCarArmed * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDestroyCarArmed * | CTaskComplexDestroyCarArmed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: byte | byte
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9530
   DWARF DIE: eb8b77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexDestroyCarArmed * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexDestroyCarArmed::CreateSubTask
          (CTaskComplexDestroyCarArmed *this,int iSubTaskType,CPed *pPed)

{
  eWeaponType WeaponType;
  byte bVar1;
  int8 nSkillLevel;
  CTaskComplexGoToPointAndStandStill *this_00;
  CWeaponInfo *pCVar2;
  CTask *pCVar3;
  CTaskComplex *this_01;
  CTaskComplex *ppAddress;
  CVehicle *pCVar4;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType < 0x38b) {
    if (iSubTaskType == 0xca) {
      pCVar3 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&pCVar3[1].m_pParent = 0;
      ((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      ((CTask *)&pCVar3->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)((long)&pCVar3[1].m_pParent + 4) = 100;
      return pCVar3;
    }
    if (iSubTaskType != 0x387) {
      return (CTask *)0x0;
    }
    this_00 = CTask::operator_new(0x38);
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              (this_00,6,&this->m_vecTargetPos,0.5,2.0,false,false);
    return (CTask *)this_00;
  }
  if (iSubTaskType == 0x38b) {
    this_01 = CTask::operator_new(0x60);
    pCVar4 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(this_01);
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    ppAddress = this_01 + 1;
    (ppAddress->super_CTask)._vptr_CTask = (_func_int **)pCVar4;
    bVar1 = *(undefined1 *)((long)&this_01[3].m_pSubTask + 4);
    this_01[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)&this_01[3].m_pSubTask + 4) = bVar1 & 0xf0 | 3;
    this_01[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_01[2].m_pSubTask = 0;
    this_01[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)((long)&this_01[2].m_pSubTask + 4) = 0;
    this_01[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
    this_01[1].m_pSubTask = (CTask *)0x400000003f800000;
    *(undefined4 *)&this_01[3].m_pSubTask = 6;
  }
  else {
    if (iSubTaskType != 0x3fc) {
      return (CTask *)0x0;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    nSkillLevel = CPed::GetWeaponSkill(pPed);
    pCVar2 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
    if ((pCVar2->m_nFlags & 0x100) == 0) {
      pCVar3 = CTask::operator_new(0x50);
      pCVar4 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleGunControl(CTaskSimpleGunControl * this,
                       CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8
                       nFiringTask, int16 nBurstLength, int32 nMaxDuration) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
      ((CTask *)&pCVar3->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleGunControl_00933940;
      pCVar3[1].m_pParent = (CTask *)pCVar4;
      *(undefined1 *)&((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask = 0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      pCVar3[2].m_pParent = (CTask *)0x0;
      ((CTask *)&pCVar3[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      ((CTask *)&pCVar3[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      if (pCVar4 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)&pCVar3[1].m_pParent);
      }
      *(undefined1 *)((long)&pCVar3[3].m_pParent + 6) = 3;
      *(undefined2 *)((long)&pCVar3[3].m_pParent + 4) = 5;
      *(undefined4 *)&((CTask *)&pCVar3[4]._vptr_CTask)->_vptr_CTask = 0x3f800000;
      *(undefined4 *)((long)&((CTask *)&pCVar3[4]._vptr_CTask)->_vptr_CTask + 4) = 0;
      *(undefined4 *)&pCVar3[3].m_pParent = 5000;
      *(undefined1 *)&pCVar3[4].m_pParent = 1;
      *(undefined1 *)((long)&pCVar3[4].m_pParent + 1) = 0;
      return pCVar3;
    }
    this_01 = CTask::operator_new(0x30);
    pCVar4 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this,
                       CEntity * pTargetEntity, CVector * pTargetPos) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskSimpleThrowControl_00933a10;
    ppAddress = this_01 + 1;
    (ppAddress->super_CTask)._vptr_CTask = (_func_int **)pCVar4;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_01[1].super_CTask.m_pParent = (CTask *)0x0;
    *(undefined4 *)&this_01[1].m_pSubTask = 0;
    *(undefined2 *)&this_01->m_pSubTask = 0;
  }
  if (pCVar4 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eb4a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Signed integer less-than (<) |
| 1 | `0x6eb4a8` | **CBRANCH** | `` | `(ram, 0x6eb4f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6eb4ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 3 | `0x6eb4b0` | **CBRANCH** | `` | `(ram, 0x6eb5a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6eb4b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6eb4b8` | **CBRANCH** | `` | `(ram, 0x6eb660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6eb4c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 7 | `0x6eb4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6eb4f0` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 9 | `0x6eb4f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 10 | `0x6eb4fc` | **CBRANCH** | `` | `(ram, 0x6eb5d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6eb500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3fc, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6eb504` | **CBRANCH** | `` | `(ram, 0x6eb660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6eb508` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x6eb508` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6eb508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6eb514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8)` | Load value from memory address |
| 17 | `0x6eb514` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4010, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6eb514` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6eb514` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6eb518` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4010, 8)` | Direct function call |
| 21 | `0x6eb524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 22 | `0x6eb528` | **LOAD** | `(unique, 0x10000843, 4)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 23 | `0x6eb528` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6eb52c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000aa, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x6eb52c` | **CBRANCH** | `` | `(ram, 0x6eb670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6eb52c` | **INT_AND** | `(unique, 0x100000aa, 1)` | `(unique, 0x10000843, 4), (const, 0x100, 4)` | Bitwise AND |
| 27 | `0x6eb534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 28 | `0x6eb538` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6eb538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6eb540` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100008ef, 8)` | Direct function call |
| 31 | `0x6eb540` | **CAST** | `(unique, 0x100008ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x6eb554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x100008ff, 8)` | Store value to memory address |
| 33 | `0x6eb554` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0x933940, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6eb554` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6eb554` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6eb554` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x100008f7, 8)` | Type cast without changing bit representation |
| 37 | `0x6eb554` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 38 | `0x6eb558` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000907, 8)` | Store value to memory address |
| 39 | `0x6eb558` | **PTRADD** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6eb558` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6eb558` | **CAST** | `(unique, 0x10000907, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 42 | `0x6eb55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000917, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x6eb55c` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6eb55c` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6eb55c` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6eb55c` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x1000090f, 8)` | Type cast without changing bit representation |
| 47 | `0x6eb55c` | **CAST** | `(unique, 0x10000917, 8)` | `(unique, 0x10000793, 8)` | Type cast without changing bit representation |
| 48 | `0x6eb560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x6eb560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000813, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x6eb560` | **PTRADD** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6eb560` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000058a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6eb560` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6eb560` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eb560` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x1000079b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6eb560` | **CAST** | `(unique, 0x1000079b, 8)` | `(unique, 0x1000091f, 8)` | Type cast without changing bit representation |
| 56 | `0x6eb564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081b, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x6eb564` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6eb564` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6eb564` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6eb564` | **CAST** | `(unique, 0x100007a3, 8)` | `(unique, 0x10000927, 8)` | Type cast without changing bit representation |
| 61 | `0x6eb568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x6eb568` | **CBRANCH** | `` | `(ram, 0x6eb574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6eb570` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000092f, 8), (unique, 0x10000937, 8)` | Direct function call |
| 64 | `0x6eb570` | **CAST** | `(unique, 0x1000092f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 65 | `0x6eb570` | **CAST** | `(unique, 0x10000937, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x6eb588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x3, 1)` | Store value to memory address |
| 67 | `0x6eb588` | **PTRADD** | `(unique, 0x100005aa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6eb588` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x100005aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6eb588` | **INT_ADD** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x6, 8)` | Integer addition |
| 70 | `0x6eb588` | **CAST** | `(unique, 0x1000093f, 8)` | `(unique, 0x100005b2, 8)` | Type cast without changing bit representation |
| 71 | `0x6eb588` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x10000947, 8)` | Type cast without changing bit representation |
| 72 | `0x6eb58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x5, 2)` | Store value to memory address |
| 73 | `0x6eb58c` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6eb58c` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6eb58c` | **INT_ADD** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x6eb58c` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0x100005ca, 8)` | Type cast without changing bit representation |
| 77 | `0x6eb58c` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x10000957, 8)` | Type cast without changing bit representation |
| 78 | `0x6eb590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 79 | `0x6eb590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x6eb590` | **PTRADD** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6eb590` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6eb590` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6eb590` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6eb590` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6eb590` | **INT_ADD** | `(unique, 0x1000097f, 8)` | `(unique, 0x10000977, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x6eb590` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6eb590` | **CAST** | `(unique, 0x100007ab, 8)` | `(unique, 0x1000095f, 8)` | Type cast without changing bit representation |
| 88 | `0x6eb590` | **CAST** | `(unique, 0x10000967, 8)` | `(unique, 0x10000823, 8)` | Type cast without changing bit representation |
| 89 | `0x6eb590` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x1000096f, 8)` | Type cast without changing bit representation |
| 90 | `0x6eb590` | **CAST** | `(unique, 0x10000977, 8)` | `(unique, 0x100007b3, 8)` | Type cast without changing bit representation |
| 91 | `0x6eb590` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x1000097f, 8)` | Type cast without changing bit representation |
| 92 | `0x6eb594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x1388, 4)` | Store value to memory address |
| 93 | `0x6eb594` | **PTRADD** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6eb594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6eb594` | **CAST** | `(unique, 0x10000987, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 96 | `0x6eb598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098f, 8), (const, 0x1, 1)` | Store value to memory address |
| 97 | `0x6eb598` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6eb598` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x1000060a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6eb598` | **CAST** | `(unique, 0x1000098f, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 100 | `0x6eb59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x6eb59c` | **PTRADD** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6eb59c` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x1000061a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6eb59c` | **INT_ADD** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000997, 8), (const, 0x1, 8)` | Integer addition |
| 104 | `0x6eb59c` | **CAST** | `(unique, 0x10000997, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 105 | `0x6eb59c` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x1000099f, 8)` | Type cast without changing bit representation |
| 106 | `0x6eb5a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 107 | `0x6eb5b0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000847, 8)` | Direct function call |
| 108 | `0x6eb5b0` | **CAST** | `(unique, 0x10000847, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 109 | `0x6eb5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084f, 8), (const, 0x0, 2)` | Store value to memory address |
| 110 | `0x6eb5c0` | **PTRADD** | `(unique, 0x10000632, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6eb5c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000632, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6eb5c0` | **CAST** | `(unique, 0x1000084f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 113 | `0x6eb5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x6eb5c4` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6eb5c4` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6eb5c4` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6eb5c4` | **CAST** | `(unique, 0x10000642, 8)` | `(unique, 0x10000857, 8)` | Type cast without changing bit representation |
| 118 | `0x6eb5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (unique, 0x10000867, 8)` | Store value to memory address |
| 119 | `0x6eb5cc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6eb5cc` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6eb5cc` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6eb5cc` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x1000085f, 8)` | Type cast without changing bit representation |
| 123 | `0x6eb5cc` | **CAST** | `(unique, 0x10000867, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 124 | `0x6eb5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4)` | Store value to memory address |
| 125 | `0x6eb5d0` | **PTRADD** | `(unique, 0x10000652, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6eb5d0` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6eb5d0` | **INT_ADD** | `(unique, 0x10000877, 8)` | `(unique, 0x1000086f, 8), (const, 0x4, 8)` | Integer addition |
| 128 | `0x6eb5d0` | **CAST** | `(unique, 0x1000086f, 8)` | `(unique, 0x1000065a, 8)` | Type cast without changing bit representation |
| 129 | `0x6eb5d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000877, 8)` | Type cast without changing bit representation |
| 130 | `0x6eb5dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 131 | `0x6eb5e0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6eb5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6eb5e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x6eb608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x10000887, 8)` | Store value to memory address |
| 135 | `0x6eb608` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6eb608` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6eb608` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6eb608` | **CAST** | `(unique, 0x10000887, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 139 | `0x6eb60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082b, 8), (unique, 0x1000088f, 8)` | Store value to memory address |
| 140 | `0x6eb60c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6eb60c` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6eb60c` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x100007cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6eb60c` | **CAST** | `(unique, 0x1000088f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 144 | `0x6eb614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 145 | `0x6eb614` | **PTRADD** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6eb614` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6eb614` | **INT_ADD** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000897, 8), (const, 0x4, 8)` | Integer addition |
| 148 | `0x6eb614` | **CAST** | `(unique, 0x10000897, 8)` | `(unique, 0x1000067a, 8)` | Type cast without changing bit representation |
| 149 | `0x6eb614` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x1000089f, 8)` | Type cast without changing bit representation |
| 150 | `0x6eb618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 151 | `0x6eb618` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x6eb618` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6eb618` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000692, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6eb624` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 155 | `0x6eb628` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 156 | `0x6eb62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 157 | `0x6eb62c` | **PTRADD** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6eb62c` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6eb62c` | **INT_ADD** | `(unique, 0x100008af, 8)` | `(unique, 0x100008a7, 8), (const, 0x4, 8)` | Integer addition |
| 160 | `0x6eb62c` | **CAST** | `(unique, 0x100008a7, 8)` | `(unique, 0x100006aa, 8)` | Type cast without changing bit representation |
| 161 | `0x6eb62c` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x100008af, 8)` | Type cast without changing bit representation |
| 162 | `0x6eb638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008b7, 8)` | Store value to memory address |
| 163 | `0x6eb638` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6eb638` | **PTRADD** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6eb638` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6eb638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6eb638` | **CAST** | `(unique, 0x100008b7, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 168 | `0x6eb63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0x0, 2)` | Store value to memory address |
| 169 | `0x6eb63c` | **PTRADD** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6eb63c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100006d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6eb63c` | **CAST** | `(unique, 0x100008bf, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 172 | `0x6eb640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 173 | `0x6eb640` | **PTRADD** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6eb640` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6eb640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6eb644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 2)` | Store value to memory address |
| 177 | `0x6eb644` | **PTRADD** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6eb644` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6eb644` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x10000702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6eb644` | **INT_ADD** | `(unique, 0x100008cf, 8)` | `(unique, 0x100008c7, 8), (const, 0x4, 8)` | Integer addition |
| 181 | `0x6eb644` | **CAST** | `(unique, 0x100008c7, 8)` | `(unique, 0x100007eb, 8)` | Type cast without changing bit representation |
| 182 | `0x6eb644` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x100008cf, 8)` | Type cast without changing bit representation |
| 183 | `0x6eb648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x6eb648` | **PTRADD** | `(unique, 0x10000712, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6eb648` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6eb648` | **INT_ADD** | `(unique, 0x100008df, 8)` | `(unique, 0x100008d7, 8), (const, 0x4, 8)` | Integer addition |
| 187 | `0x6eb648` | **CAST** | `(unique, 0x100008d7, 8)` | `(unique, 0x1000071a, 8)` | Type cast without changing bit representation |
| 188 | `0x6eb648` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x100008df, 8)` | Type cast without changing bit representation |
| 189 | `0x6eb64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000833, 8), (const, 0x400000000000000...` | Store value to memory address |
| 190 | `0x6eb64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 191 | `0x6eb64c` | **PTRADD** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6eb64c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000072a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6eb64c` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6eb64c` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6eb64c` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x100007fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6eb650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e7, 8), (const, 0x6, 4)` | Store value to memory address |
| 197 | `0x6eb650` | **PTRADD** | `(unique, 0x10000742, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6eb650` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000742, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6eb650` | **CAST** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 200 | `0x6eb654` | **INT_NOTEQUAL** | `(unique, 0x10000368, 1)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 201 | `0x6eb654` | **CBRANCH** | `` | `(ram, 0x6eb660, 1), (unique, 0x10000368, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6eb654` | **MULTIEQUAL** | `(unique, 0x10000358, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6eb654` | **MULTIEQUAL** | `(unique, 0x10000360, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6eb654` | **MULTIEQUAL** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6eb65c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100009cf, 8), (unique, 0x100009d7, 8)` | Direct function call |
| 206 | `0x6eb65c` | **CAST** | `(unique, 0x100009cf, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 207 | `0x6eb65c` | **CAST** | `(unique, 0x100009d7, 8)` | `(unique, 0x10000360, 8)` | Type cast without changing bit representation |
| 208 | `0x6eb664` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000369, 8)` | Direct copy/assignment of a value |
| 209 | `0x6eb664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 210 | `0x6eb664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x6eb664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 212 | `0x6eb664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 213 | `0x6eb664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x6eb66c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009df, 8)` | Return from current function |
| 215 | `0x6eb66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 216 | `0x6eb66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 217 | `0x6eb66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 218 | `0x6eb66c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000087f, 8)` | Return from current function |
| 219 | `0x6eb66c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 220 | `0x6eb66c` | **CAST** | `(unique, 0x1000087f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 221 | `0x6eb66c` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x6eb674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 223 | `0x6eb678` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x6eb678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6eb680` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100009a7, 8)` | Direct function call |
| 226 | `0x6eb680` | **CAST** | `(unique, 0x100009a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 227 | `0x6eb694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000491, 8), (unique, 0x100009af, 8)` | Store value to memory address |
| 228 | `0x6eb694` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x933a10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6eb694` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6eb694` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6eb694` | **CAST** | `(unique, 0x100009af, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 232 | `0x6eb698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083b, 8), (unique, 0x100009b7, 8)` | Store value to memory address |
| 233 | `0x6eb698` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6eb698` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6eb698` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x10000803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6eb698` | **CAST** | `(unique, 0x100009b7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 237 | `0x6eb69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 8)` | Store value to memory address |
| 238 | `0x6eb69c` | **PTRADD** | `(unique, 0x1000075a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x6eb69c` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6eb69c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000762, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6eb6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009bf, 8), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x6eb6a0` | **PTRADD** | `(unique, 0x10000772, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x6eb6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000772, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6eb6a0` | **CAST** | `(unique, 0x100009bf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 245 | `0x6eb6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c7, 8), (const, 0x0, 2)` | Store value to memory address |
| 246 | `0x6eb6a4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6eb6a4` | **CAST** | `(unique, 0x100009c7, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (unique, 0x10000369, 8) | ? | — | 105 | 1237 | 1132 |
| this_01 | (register, 0x4000, 8) | ? | — | 318 | 1376 | 1058 |
| this_01 | (register, 0x4000, 8) | ? | — | 276 | 1453 | 1177 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 117 | 1409 | 1292 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 198 | 1430 | 1232 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 187 | 1160 | 973 |
| this_00 | (register, 0x4000, 8) | ? | — | 62 | 1312 | 1250 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 160 | 127 |
| pCVar4 | (unique, 0x10000358, 8) | ? | — | 394 | 1458 | 1064 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 320 | 1418 | 1098 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 278 | 1455 | 1177 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 200 | 1438 | 1238 |
| pPed | (register, 0x4010, 8) | ? | — | 183 | 1158 | 975 |
| ppAddress | (unique, 0x10000360, 8) | ? | — | 1235 | 1459 | 224 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1235 | 1394 | 159 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1235 | 1401 | 166 |
| this | (register, 0x4000, 8) | ? | — | 1154 | 1226 | 72 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 183 | 187 | 4 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 349 | 1065 | 716 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 180 | 187 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexDestroyCarArmed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CWeaponInfo * | (register, 0x4000, 8) |
| this_00 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexDestroyCarArmed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (unique, 0x10000369, 8) | 0x6eb654 | COPY@0x6eb664 |
| pCVar4 | (unique, 0x10000358, 8) | 0x6eb654 | INT_NOTEQUAL@0x6eb654, CAST@0x6eb65c |
| ppAddress | (unique, 0x10000360, 8) | 0x6eb654 | CAST@0x6eb65c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 93

## Decompiler AST

Nodes: 515 | Edges: 514

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eb490 | — |
| block_1 | BlockNode | B1 | 0x6eb4ac | — |
| block_2 | BlockNode | B2 | 0x6eb5a4 | — |
| block_3 | BlockNode | B3 | 0x6eb4b4 | — |
| block_4 | BlockNode | B4 | 0x6eb4bc | — |
| block_5 | BlockNode | B5 | 0x6eb660 | — |
| block_6 | BlockNode | B6 | 0x6eb4f8 | — |
| block_7 | BlockNode | B7 | 0x6eb5d8 | — |
| block_8 | BlockNode | B8 | 0x6eb500 | — |
| block_9 | BlockNode | B9 | 0x6eb660 | — |
| block_10 | BlockNode | B10 | 0x6eb508 | — |
| block_11 | BlockNode | B11 | 0x6eb530 | — |
| block_12 | BlockNode | B12 | 0x6eb56c | — |
| block_13 | BlockNode | B13 | 0x6eb574 | — |
| block_14 | BlockNode | B14 | 0x6eb670 | — |
| block_15 | BlockNode | B15 | 0x6eb654 | — |
| block_16 | BlockNode | B16 | 0x6eb658 | — |
| block_17 | BlockNode | B17 | 0x6eb660 | — |
| stmt_0 | StmtNode | assignment | 0x6eb4a8 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6eb4a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6eb4f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eb4ac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6eb4b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6eb5a4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eb4b4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6eb4b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6eb660, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6eb4c0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eb4d4 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6eb4f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x2... | — | — |
| stmt_18 | StmtNode | assignment | 0x6eb4f8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6eb4fc | 10 |
| expr_21 | ExprNode | None (ram, 0x6eb5d8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eb500 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3fc, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6eb504 | 12 |
| expr_25 | ExprNode | None (ram, 0x6eb660, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6eb508 | 13 |
| expr_27 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eb508 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6eb508 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x8dc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6eb514 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004b2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eb514 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4010, 8), (const, 0x730, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eb514 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x6eb514 | 19 |
| expr_39 | ExprNode | (unique, 0x100004b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6eb518 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6eb524 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_44 | StmtNode | load | 0x6eb528 | 22 |
| expr_45 | ExprNode | (unique, 0x10000843, 4) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eb528 | 23 |
| expr_47 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eb52c | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000aa, 1), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6eb52c | 25 |
| expr_51 | ExprNode | None (ram, 0x6eb670, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6eb52c | 26 |
| expr_53 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x10000843, 4), (const, 0x100, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6eb534 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6eb538 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eb538 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6eb540 | 30 |
| expr_61 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100008ef, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6eb540 | 31 |
| expr_63 | ExprNode | (unique, 0x100008ef, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6eb554 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x100008ff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eb554 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0x933940, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eb554 | 34 |
| expr_69 | ExprNode | (unique, 0x100008f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6eb554 | 35 |
| expr_71 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eb554 | 36 |
| expr_73 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100008f7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eb554 | 37 |
| expr_75 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6eb558 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000907, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eb558 | 39 |
| expr_79 | ExprNode | (unique, 0x1000056a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6eb558 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (unique, 0x1000056a, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eb558 | 41 |
| expr_83 | ExprNode | (unique, 0x10000907, 8) (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6eb55c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000917, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eb55c | 43 |
| expr_87 | ExprNode | (unique, 0x1000090f, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eb55c | 44 |
| expr_89 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6eb55c | 45 |
| expr_91 | ExprNode | (unique, 0x10000793, 8) (unique, 0x1000057a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6eb55c | 46 |
| expr_93 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x1000090f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6eb55c | 47 |
| expr_95 | ExprNode | (unique, 0x10000917, 8) (unique, 0x10000793, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6eb560 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6eb560 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000813, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6eb560 | 50 |
| expr_101 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6eb560 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000058a, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eb560 | 52 |
| expr_105 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eb560 | 53 |
| expr_107 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eb560 | 54 |
| expr_109 | ExprNode | (unique, 0x10000813, 8) (unique, 0x1000079b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eb560 | 55 |
| expr_111 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x1000091f, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6eb564 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000081b, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6eb564 | 57 |
| expr_115 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6eb564 | 58 |
| expr_117 | ExprNode | (unique, 0x10000927, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eb564 | 59 |
| expr_119 | ExprNode | (unique, 0x1000081b, 8) (unique, 0x100007a3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eb564 | 60 |
| expr_121 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x10000927, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eb568 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6eb568 | 62 |
| expr_125 | ExprNode | None (ram, 0x6eb574, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x6eb570 | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000092f, 8), (unique, 0x10000937, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eb570 | 64 |
| expr_129 | ExprNode | (unique, 0x1000092f, 8) (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6eb570 | 65 |
| expr_131 | ExprNode | (unique, 0x10000937, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6eb588 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x3, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6eb588 | 67 |
| expr_135 | ExprNode | (unique, 0x100005aa, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eb588 | 68 |
| expr_137 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x100005aa, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6eb588 | 69 |
| expr_139 | ExprNode | (unique, 0x10000947, 8) (unique, 0x1000093f, 8), (const, 0x6, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eb588 | 70 |
| expr_141 | ExprNode | (unique, 0x1000093f, 8) (unique, 0x100005b2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eb588 | 71 |
| expr_143 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000947, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6eb58c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x5, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x6eb58c | 73 |
| expr_147 | ExprNode | (unique, 0x100005c2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6eb58c | 74 |
| expr_149 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100005c2, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eb58c | 75 |
| expr_151 | ExprNode | (unique, 0x10000957, 8) (unique, 0x1000094f, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6eb58c | 76 |
| expr_153 | ExprNode | (unique, 0x1000094f, 8) (unique, 0x100005ca, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6eb58c | 77 |
| expr_155 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000957, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6eb590 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0x3f800000, 4) | — | — |
| stmt_158 | StmtNode | store | 0x6eb590 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eb590 | 80 |
| expr_161 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6eb590 | 81 |
| expr_163 | ExprNode | (unique, 0x100005e2, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eb590 | 82 |
| expr_165 | ExprNode | (unique, 0x1000096f, 8) (unique, 0x100005e2, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eb590 | 83 |
| expr_167 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eb590 | 84 |
| expr_169 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x100005ea, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6eb590 | 85 |
| expr_171 | ExprNode | (unique, 0x1000097f, 8) (unique, 0x10000977, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eb590 | 86 |
| expr_173 | ExprNode | (unique, 0x10000823, 8) (unique, 0x100007ab, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eb590 | 87 |
| expr_175 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x1000095f, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eb590 | 88 |
| expr_177 | ExprNode | (unique, 0x10000967, 8) (unique, 0x10000823, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eb590 | 89 |
| expr_179 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x1000096f, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eb590 | 90 |
| expr_181 | ExprNode | (unique, 0x10000977, 8) (unique, 0x100007b3, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eb590 | 91 |
| expr_183 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x1000097f, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6eb594 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x1388, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6eb594 | 93 |
| expr_187 | ExprNode | (unique, 0x100005fa, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6eb594 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fa, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6eb594 | 95 |
| expr_191 | ExprNode | (unique, 0x10000987, 8) (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6eb598 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000098f, 8), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6eb598 | 97 |
| expr_195 | ExprNode | (unique, 0x1000060a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eb598 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x1000060a, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6eb598 | 99 |
| expr_199 | ExprNode | (unique, 0x1000098f, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6eb59c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eb59c | 101 |
| expr_203 | ExprNode | (unique, 0x1000061a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eb59c | 102 |
| expr_205 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000061a, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6eb59c | 103 |
| expr_207 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x10000997, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6eb59c | 104 |
| expr_209 | ExprNode | (unique, 0x10000997, 8) (unique, 0x10000622, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6eb59c | 105 |
| expr_211 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x1000099f, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6eb5a8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6eb5b0 | 107 |
| expr_215 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000847, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6eb5b0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000847, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6eb5c0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084f, 8), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eb5c0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000632, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6eb5c0 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000632, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6eb5c0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000084f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | store | 0x6eb5c4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c3, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6eb5c4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000857, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6eb5c4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6eb5c4 | 116 |
| expr_233 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x10000642, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6eb5c4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000642, 8) (unique, 0x10000857, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6eb5cc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (unique, 0x10000867, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6eb5cc | 119 |
| expr_239 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eb5cc | 120 |
| expr_241 | ExprNode | (unique, 0x1000085f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6eb5cc | 121 |
| expr_243 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6eb5cc | 122 |
| expr_245 | ExprNode | (unique, 0x10000218, 8) (unique, 0x1000085f, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6eb5cc | 123 |
| expr_247 | ExprNode | (unique, 0x10000867, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6eb5d0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6eb5d0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000652, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6eb5d0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000652, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6eb5d0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000877, 8) (unique, 0x1000086f, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eb5d0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x1000065a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6eb5d0 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000877, 8) | — | — |
| stmt_260 | StmtNode | call | 0x6eb5dc | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6eb5e0 | 131 |
| expr_263 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6eb5e0 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6eb5e8 | 133 |
| expr_267 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6eb608 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x10000887, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6eb608 | 135 |
| expr_271 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6eb608 | 136 |
| expr_273 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6eb608 | 137 |
| expr_275 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6eb608 | 138 |
| expr_277 | ExprNode | (unique, 0x10000887, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6eb60c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000082b, 8), (unique, 0x1000088f, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6eb60c | 140 |
| expr_281 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eb60c | 141 |
| expr_283 | ExprNode | (unique, 0x100007cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6eb60c | 142 |
| expr_285 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x100007cb, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6eb60c | 143 |
| expr_287 | ExprNode | (unique, 0x1000088f, 8) (register, 0x40a0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6eb614 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6eb614 | 145 |
| expr_291 | ExprNode | (unique, 0x10000672, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6eb614 | 146 |
| expr_293 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x10000672, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6eb614 | 147 |
| expr_295 | ExprNode | (unique, 0x1000089f, 8) (unique, 0x10000897, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6eb614 | 148 |
| expr_297 | ExprNode | (unique, 0x10000897, 8) (unique, 0x1000067a, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6eb614 | 149 |
| expr_299 | ExprNode | (unique, 0x10000250, 8) (unique, 0x1000089f, 8) | — | — |
| stmt_300 | StmtNode | store | 0x6eb618 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6eb618 | 151 |
| expr_303 | ExprNode | (unique, 0x1000068a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6eb618 | 152 |
| expr_305 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000068a, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6eb618 | 153 |
| expr_307 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000692, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6eb624 | 154 |
| expr_309 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6eb628 | 155 |
| expr_311 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_312 | StmtNode | store | 0x6eb62c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x59b00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6eb62c | 157 |
| expr_315 | ExprNode | (unique, 0x100006a2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6eb62c | 158 |
| expr_317 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6eb62c | 159 |
| expr_319 | ExprNode | (unique, 0x100008af, 8) (unique, 0x100008a7, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6eb62c | 160 |
| expr_321 | ExprNode | (unique, 0x100008a7, 8) (unique, 0x100006aa, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6eb62c | 161 |
| expr_323 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100008af, 8) | — | — |
| stmt_324 | StmtNode | store | 0x6eb638 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008b7, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6eb638 | 163 |
| expr_327 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6eb638 | 164 |
| expr_329 | ExprNode | (unique, 0x100006ba, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6eb638 | 165 |
| expr_331 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100006ba, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6eb638 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c2, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6eb638 | 167 |
| expr_335 | ExprNode | (unique, 0x100008b7, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x6eb63c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0x0, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x6eb63c | 169 |
| expr_339 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6eb63c | 170 |
| expr_341 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100006d2, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6eb63c | 171 |
| expr_343 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x100002a0, 8) | — | — |
| stmt_344 | StmtNode | store | 0x6eb640 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6eb640 | 173 |
| expr_347 | ExprNode | (unique, 0x100006e2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6eb640 | 174 |
| expr_349 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6eb640 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ea, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | store | 0x6eb644 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x6eb644 | 177 |
| expr_355 | ExprNode | (unique, 0x100006fa, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6eb644 | 178 |
| expr_357 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006fa, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6eb644 | 179 |
| expr_359 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x10000702, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6eb644 | 180 |
| expr_361 | ExprNode | (unique, 0x100008cf, 8) (unique, 0x100008c7, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6eb644 | 181 |
| expr_363 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x100007eb, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6eb644 | 182 |
| expr_365 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100008cf, 8) | — | — |
| stmt_366 | StmtNode | store | 0x6eb648 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6eb648 | 184 |
| expr_369 | ExprNode | (unique, 0x10000712, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6eb648 | 185 |
| expr_371 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000712, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6eb648 | 186 |
| expr_373 | ExprNode | (unique, 0x100008df, 8) (unique, 0x100008d7, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6eb648 | 187 |
| expr_375 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x1000071a, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6eb648 | 188 |
| expr_377 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100008df, 8) | — | — |
| stmt_378 | StmtNode | store | 0x6eb64c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000833, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_380 | StmtNode | store | 0x6eb64c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6eb64c | 191 |
| expr_383 | ExprNode | (unique, 0x1000072a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6eb64c | 192 |
| expr_385 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000072a, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6eb64c | 193 |
| expr_387 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6eb64c | 194 |
| expr_389 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6eb64c | 195 |
| expr_391 | ExprNode | (unique, 0x10000833, 8) (unique, 0x100007fb, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | store | 0x6eb650 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008e7, 8), (const, 0x6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6eb650 | 197 |
| expr_395 | ExprNode | (unique, 0x10000742, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6eb650 | 198 |
| expr_397 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000742, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6eb650 | 199 |
| expr_399 | ExprNode | (unique, 0x100008e7, 8) (unique, 0x10000308, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6eb654 | 200 |
| expr_401 | ExprNode | (unique, 0x10000368, 1) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x6eb654 | 201 |
| expr_403 | ExprNode | None (ram, 0x6eb660, 1), (unique, 0x10000368, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6eb654 | 202 |
| expr_405 | ExprNode | (unique, 0x10000358, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6eb654 | 203 |
| expr_407 | ExprNode | (unique, 0x10000360, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6eb654 | 204 |
| expr_409 | ExprNode | (unique, 0x10000369, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | call | 0x6eb65c | 205 |
| expr_411 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100009cf, 8), (unique, 0x100009d7, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6eb65c | 206 |
| expr_413 | ExprNode | (unique, 0x100009cf, 8) (unique, 0x10000358, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6eb65c | 207 |
| expr_415 | ExprNode | (unique, 0x100009d7, 8) (unique, 0x10000360, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6eb664 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (unique, 0x10000369, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6eb664 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6eb664 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6eb664 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6eb664 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6eb664 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | return | 0x6eb66c | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (unique, 0x100009df, 8) | — | — |
| stmt_430 | StmtNode | return | 0x6eb66c | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | return | 0x6eb66c | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | return | 0x6eb66c | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | return | 0x6eb66c | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (unique, 0x1000087f, 8) | — | — |
| stmt_438 | StmtNode | return | 0x6eb66c | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6eb66c | 220 |
| expr_441 | ExprNode | (unique, 0x1000087f, 8) (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6eb66c | 221 |
| expr_443 | ExprNode | (unique, 0x100009df, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | call | 0x6eb674 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | load | 0x6eb678 | 223 |
| expr_447 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6eb678 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | call | 0x6eb680 | 225 |
| expr_451 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100009a7, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6eb680 | 226 |
| expr_453 | ExprNode | (unique, 0x100009a7, 8) (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | store | 0x6eb694 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000491, 8), (unique, 0x100009af, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6eb694 | 228 |
| expr_457 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x933a10, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6eb694 | 229 |
| expr_459 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6eb694 | 230 |
| expr_461 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6eb694 | 231 |
| expr_463 | ExprNode | (unique, 0x100009af, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_464 | StmtNode | store | 0x6eb698 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083b, 8), (unique, 0x100009b7, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6eb698 | 233 |
| expr_467 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6eb698 | 234 |
| expr_469 | ExprNode | (unique, 0x10000803, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6eb698 | 235 |
| expr_471 | ExprNode | (unique, 0x1000083b, 8) (unique, 0x10000803, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6eb698 | 236 |
| expr_473 | ExprNode | (unique, 0x100009b7, 8) (register, 0x40a0, 8) | — | — |
| stmt_474 | StmtNode | store | 0x6eb69c | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x6eb69c | 238 |
| expr_477 | ExprNode | (unique, 0x1000075a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x6eb69c | 239 |
| expr_479 | ExprNode | (unique, 0x10000762, 8) (unique, 0x1000075a, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x6eb69c | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eb4a8 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x38b, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 1 | 0x6eb4a8 | if ((unique, 0x2800, 1)) goto (ram, 0x6eb4f8, 1) |  | (ram, 0x6eb4f8, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x6eb4ac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 3 | 0x6eb4b0 | if ((register, 0x108, 1)) goto (ram, 0x6eb5a4, 1) |  | (ram, 0x6eb5a4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6eb4b4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 5 | 0x6eb4b8 | if ((register, 0x108, 1)) goto (ram, 0x6eb660, 1) |  | (ram, 0x6eb660, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6eb4c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 7 | 0x6eb4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 8 | 0x6eb4f0 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 9 | 0x6eb4f8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 10 | 0x6eb4fc | if ((register, 0x108, 1)) goto (ram, 0x6eb5d8, 1) |  | (ram, 0x6eb5d8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6eb500 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3fc, 4) | inferred |
| 12 | 0x6eb504 | if ((register, 0x108, 1)) goto (ram, 0x6eb660, 1) |  | (ram, 0x6eb660, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6eb508 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x6eb508 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 15 | 0x6eb508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x8dc, 8) | inferred |
| 16 | 0x6eb514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004b2, 8) | exact |
| 17 | 0x6eb514 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x730, 8)) | (unique, 0x100000f8, 8) | (register, 0x4010, 8), (const, 0x730, 8) | inferred |
| 18 | 0x6eb514 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6eb514 | (unique, 0x100004b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6eb518 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4010, 8) | inferred |
| 21 | 0x6eb524 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 22 | 0x6eb528 | (unique, 0x10000843, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000843, 4) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 23 | 0x6eb528 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6eb52c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000aa, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000aa, 1), (const, 0x0, 4) | inferred |
| 25 | 0x6eb52c | if ((unique, 0x30c00, 1)) goto (ram, 0x6eb670, 1) |  | (ram, 0x6eb670, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x6eb52c | (unique, 0x100000aa, 1) = int_and((unique, 0x10000843, 4), (const, 0x100, 4)) | (unique, 0x100000aa, 1) | (unique, 0x10000843, 4), (const, 0x100, 4) | inferred |
| 27 | 0x6eb534 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 28 | 0x6eb538 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6eb538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x6eb540 | (ram, 0x32b7f0, 8)((unique, 0x100008ef, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100008ef, 8) | inferred |
| 31 | 0x6eb540 | (unique, 0x100008ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008ef, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x6eb554 | *((unique, 0x10000379, 8)) = (unique, 0x100008ff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x100008ff, 8) | exact |
| 33 | 0x6eb554 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0x933940, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0x933940, 8) | inferred |
| 34 | 0x6eb554 | (unique, 0x100008f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6eb554 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6eb554 | (unique, 0x10000120, 8) = cast((unique, 0x100008f7, 8)) | (unique, 0x10000120, 8) | (unique, 0x100008f7, 8) | inferred |
| 37 | 0x6eb554 | (unique, 0x100008ff, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x100008ff, 8) | (unique, 0x100000c8, 8) | inferred |
| 38 | 0x6eb558 | *((register, 0x4008, 8)) = (unique, 0x10000907, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000907, 8) | exact |
| 39 | 0x6eb558 | (unique, 0x1000056a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6eb558 | (register, 0x4008, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000056a, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6eb558 | (unique, 0x10000907, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000907, 8) | (register, 0x40a0, 8) | inferred |
| 42 | 0x6eb55c | *((unique, 0x10000917, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000917, 8), (const, 0x0, 1) | exact |
| 43 | 0x6eb55c | (unique, 0x1000090f, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6eb55c | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6eb55c | (unique, 0x10000793, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x1000057a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6eb55c | (unique, 0x1000057a, 8) = cast((unique, 0x1000090f, 8)) | (unique, 0x1000057a, 8) | (unique, 0x1000090f, 8) | inferred |
| 47 | 0x6eb55c | (unique, 0x10000917, 8) = cast((unique, 0x10000793, 8)) | (unique, 0x10000917, 8) | (unique, 0x10000793, 8) | inferred |
| 48 | 0x6eb560 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 49 | 0x6eb560 | *((unique, 0x10000813, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000813, 8), (const, 0x0, 8) | exact |
| 50 | 0x6eb560 | (unique, 0x1000058a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000058a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6eb560 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000058a, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6eb560 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6eb560 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6eb560 | (unique, 0x10000813, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0x1000079b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6eb560 | (unique, 0x1000079b, 8) = cast((unique, 0x1000091f, 8)) | (unique, 0x1000079b, 8) | (unique, 0x1000091f, 8) | inferred |
| 56 | 0x6eb564 | *((unique, 0x1000081b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000081b, 8), (const, 0x0, 8) | exact |
| 57 | 0x6eb564 | (unique, 0x10000150, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6eb564 | (unique, 0x10000927, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6eb564 | (unique, 0x1000081b, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x0, 8)) | (unique, 0x1000081b, 8) | (unique, 0x100007a3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6eb564 | (unique, 0x100007a3, 8) = cast((unique, 0x10000927, 8)) | (unique, 0x100007a3, 8) | (unique, 0x10000927, 8) | inferred |
| 61 | 0x6eb568 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6eb568 | if ((unique, 0x31600, 1)) goto (ram, 0x6eb574, 1) |  | (ram, 0x6eb574, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x6eb570 | (ram, 0x325aa0, 8)((unique, 0x1000092f, 8), (unique, 0x10000937, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000092f, 8), (unique, 0x10000937, 8) | inferred |
| 64 | 0x6eb570 | (unique, 0x1000092f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000092f, 8) | (register, 0x40a0, 8) | inferred |
| 65 | 0x6eb570 | (unique, 0x10000937, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000937, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x6eb588 | *((unique, 0x10000168, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x3, 1) | exact |
| 67 | 0x6eb588 | (unique, 0x100005aa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005aa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6eb588 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x8, 8)) | (unique, 0x100005b2, 8) | (unique, 0x100005aa, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6eb588 | (unique, 0x10000947, 8) = (unique, 0x1000093f, 8) + (const, 0x6, 8) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x6, 8) | exact |
| 70 | 0x6eb588 | (unique, 0x1000093f, 8) = cast((unique, 0x100005b2, 8)) | (unique, 0x1000093f, 8) | (unique, 0x100005b2, 8) | inferred |
| 71 | 0x6eb588 | (unique, 0x10000168, 8) = cast((unique, 0x10000947, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000947, 8) | inferred |
| 72 | 0x6eb58c | *((unique, 0x10000180, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x5, 2) | exact |
| 73 | 0x6eb58c | (unique, 0x100005c2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005c2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 74 | 0x6eb58c | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x8, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100005c2, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6eb58c | (unique, 0x10000957, 8) = (unique, 0x1000094f, 8) + (const, 0x4, 8) | (unique, 0x10000957, 8) | (unique, 0x1000094f, 8), (const, 0x4, 8) | exact |
| 76 | 0x6eb58c | (unique, 0x1000094f, 8) = cast((unique, 0x100005ca, 8)) | (unique, 0x1000094f, 8) | (unique, 0x100005ca, 8) | inferred |
| 77 | 0x6eb58c | (unique, 0x10000180, 8) = cast((unique, 0x10000957, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000957, 8) | inferred |
| 78 | 0x6eb590 | *((unique, 0x10000967, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0x3f800000, 4) | exact |
| 79 | 0x6eb590 | *((unique, 0x100001b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 4) | exact |
| 80 | 0x6eb590 | (unique, 0x10000198, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 81 | 0x6eb590 | (unique, 0x100005e2, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100005e2, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6eb590 | (unique, 0x1000096f, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x0, 8)) | (unique, 0x1000096f, 8) | (unique, 0x100005e2, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6eb590 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6eb590 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6eb590 | (unique, 0x1000097f, 8) = (unique, 0x10000977, 8) + (const, 0x4, 8) | (unique, 0x1000097f, 8) | (unique, 0x10000977, 8), (const, 0x4, 8) | exact |
| 86 | 0x6eb590 | (unique, 0x10000823, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x100007ab, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6eb590 | (unique, 0x100007ab, 8) = cast((unique, 0x1000095f, 8)) | (unique, 0x100007ab, 8) | (unique, 0x1000095f, 8) | inferred |
| 88 | 0x6eb590 | (unique, 0x10000967, 8) = cast((unique, 0x10000823, 8)) | (unique, 0x10000967, 8) | (unique, 0x10000823, 8) | inferred |
| 89 | 0x6eb590 | (unique, 0x100005ea, 8) = cast((unique, 0x1000096f, 8)) | (unique, 0x100005ea, 8) | (unique, 0x1000096f, 8) | inferred |
| 90 | 0x6eb590 | (unique, 0x10000977, 8) = cast((unique, 0x100007b3, 8)) | (unique, 0x10000977, 8) | (unique, 0x100007b3, 8) | inferred |
| 91 | 0x6eb590 | (unique, 0x100001b0, 8) = cast((unique, 0x1000097f, 8)) | (unique, 0x100001b0, 8) | (unique, 0x1000097f, 8) | inferred |
| 92 | 0x6eb594 | *((unique, 0x10000987, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0x1388, 4) | exact |
| 93 | 0x6eb594 | (unique, 0x100005fa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005fa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6eb594 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fa, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6eb594 | (unique, 0x10000987, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000987, 8) | (unique, 0xc000, 8) | inferred |
| 96 | 0x6eb598 | *((unique, 0x1000098f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000098f, 8), (const, 0x1, 1) | exact |
| 97 | 0x6eb598 | (unique, 0x1000060a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6eb598 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x8, 8)) | (unique, 0x100001d8, 8) | (unique, 0x1000060a, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6eb598 | (unique, 0x1000098f, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x1000098f, 8) | (unique, 0x100001d8, 8) | inferred |
| 100 | 0x6eb59c | *((unique, 0x100001f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1) | exact |
| 101 | 0x6eb59c | (unique, 0x1000061a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000061a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6eb59c | (unique, 0x10000622, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x8, 8)) | (unique, 0x10000622, 8) | (unique, 0x1000061a, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6eb59c | (unique, 0x1000099f, 8) = (unique, 0x10000997, 8) + (const, 0x1, 8) | (unique, 0x1000099f, 8) | (unique, 0x10000997, 8), (const, 0x1, 8) | exact |
| 104 | 0x6eb59c | (unique, 0x10000997, 8) = cast((unique, 0x10000622, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000622, 8) | inferred |
| 105 | 0x6eb59c | (unique, 0x100001f0, 8) = cast((unique, 0x1000099f, 8)) | (unique, 0x100001f0, 8) | (unique, 0x1000099f, 8) | inferred |
| 106 | 0x6eb5a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 107 | 0x6eb5b0 | (ram, 0x32b7f0, 8)((unique, 0x10000847, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000847, 8) | inferred |
| 108 | 0x6eb5b0 | (unique, 0x10000847, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000847, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x6eb5c0 | *((unique, 0x1000084f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000084f, 8), (const, 0x0, 2) | exact |
| 110 | 0x6eb5c0 | (unique, 0x10000632, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000632, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 111 | 0x6eb5c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000632, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6eb5c0 | (unique, 0x1000084f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000084f, 8) | (unique, 0xbe00, 8) | inferred |
| 113 | 0x6eb5c4 | *((unique, 0x100007c3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007c3, 8), (const, 0x0, 8) | exact |
| 114 | 0x6eb5c4 | (unique, 0x10000857, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6eb5c4 | (unique, 0x10000208, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 116 | 0x6eb5c4 | (unique, 0x100007c3, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6eb5c4 | (unique, 0x10000642, 8) = cast((unique, 0x10000857, 8)) | (unique, 0x10000642, 8) | (unique, 0x10000857, 8) | inferred |
| 118 | 0x6eb5cc | *((unique, 0x10000401, 8)) = (unique, 0x10000867, 8) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (unique, 0x10000867, 8) | exact |
| 119 | 0x6eb5cc | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 120 | 0x6eb5cc | (unique, 0x1000085f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6eb5cc | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6eb5cc | (unique, 0x10000218, 8) = cast((unique, 0x1000085f, 8)) | (unique, 0x10000218, 8) | (unique, 0x1000085f, 8) | inferred |
| 123 | 0x6eb5cc | (unique, 0x10000867, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10000867, 8) | (unique, 0x100000c0, 8) | inferred |
| 124 | 0x6eb5d0 | *((unique, 0xc000, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | exact |
| 125 | 0x6eb5d0 | (unique, 0x10000652, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000652, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 126 | 0x6eb5d0 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x8, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6eb5d0 | (unique, 0x10000877, 8) = (unique, 0x1000086f, 8) + (const, 0x4, 8) | (unique, 0x10000877, 8) | (unique, 0x1000086f, 8), (const, 0x4, 8) | exact |
| 128 | 0x6eb5d0 | (unique, 0x1000086f, 8) = cast((unique, 0x1000065a, 8)) | (unique, 0x1000086f, 8) | (unique, 0x1000065a, 8) | inferred |
| 129 | 0x6eb5d0 | (unique, 0xc000, 8) = cast((unique, 0x10000877, 8)) | (unique, 0xc000, 8) | (unique, 0x10000877, 8) | inferred |
| 130 | 0x6eb5dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 131 | 0x6eb5e0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6eb5e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 133 | 0x6eb5e8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x6eb608 | *((unique, 0x10000411, 8)) = (unique, 0x10000887, 8) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (unique, 0x10000887, 8) | exact |
| 135 | 0x6eb608 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 136 | 0x6eb608 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6eb608 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6eb608 | (unique, 0x10000887, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000887, 8) | (unique, 0x100000b0, 8) | inferred |
| 139 | 0x6eb60c | *((unique, 0x1000082b, 8)) = (unique, 0x1000088f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000082b, 8), (unique, 0x1000088f, 8) | exact |
| 140 | 0x6eb60c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6eb60c | (unique, 0x100007cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6eb60c | (unique, 0x1000082b, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x100007cb, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6eb60c | (unique, 0x1000088f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000088f, 8) | (register, 0x40a0, 8) | inferred |
| 144 | 0x6eb614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 145 | 0x6eb614 | (unique, 0x10000672, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000672, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 146 | 0x6eb614 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x10, 8)) | (unique, 0x1000067a, 8) | (unique, 0x10000672, 8), (const, 0x10, 8) | inferred |
| 147 | 0x6eb614 | (unique, 0x1000089f, 8) = (unique, 0x10000897, 8) + (const, 0x4, 8) | (unique, 0x1000089f, 8) | (unique, 0x10000897, 8), (const, 0x4, 8) | exact |
| 148 | 0x6eb614 | (unique, 0x10000897, 8) = cast((unique, 0x1000067a, 8)) | (unique, 0x10000897, 8) | (unique, 0x1000067a, 8) | inferred |
| 149 | 0x6eb614 | (unique, 0x10000250, 8) = cast((unique, 0x1000089f, 8)) | (unique, 0x10000250, 8) | (unique, 0x1000089f, 8) | inferred |
| 150 | 0x6eb618 | *((unique, 0x10000260, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x3e80000c350, 8) | exact |
| 151 | 0x6eb618 | (unique, 0x1000068a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000068a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 152 | 0x6eb618 | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6eb618 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x8, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000692, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6eb624 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 155 | 0x6eb628 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 156 | 0x6eb62c | *((unique, 0x10000278, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x59b00, 1) | exact |
| 157 | 0x6eb62c | (unique, 0x100006a2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006a2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 158 | 0x6eb62c | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x10, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0x10, 8) | inferred |
| 159 | 0x6eb62c | (unique, 0x100008af, 8) = (unique, 0x100008a7, 8) + (const, 0x4, 8) | (unique, 0x100008af, 8) | (unique, 0x100008a7, 8), (const, 0x4, 8) | exact |
| 160 | 0x6eb62c | (unique, 0x100008a7, 8) = cast((unique, 0x100006aa, 8)) | (unique, 0x100008a7, 8) | (unique, 0x100006aa, 8) | inferred |
| 161 | 0x6eb62c | (unique, 0x10000278, 8) = cast((unique, 0x100008af, 8)) | (unique, 0x10000278, 8) | (unique, 0x100008af, 8) | inferred |
| 162 | 0x6eb638 | *((unique, 0xc200, 8)) = (unique, 0x100008b7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008b7, 8) | exact |
| 163 | 0x6eb638 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 164 | 0x6eb638 | (unique, 0x100006ba, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006ba, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6eb638 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100006ba, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6eb638 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c2, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6eb638 | (unique, 0x100008b7, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x100008b7, 8) | (unique, 0x100000b8, 8) | inferred |
| 168 | 0x6eb63c | *((unique, 0x100008bf, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008bf, 8), (const, 0x0, 2) | exact |
| 169 | 0x6eb63c | (unique, 0x100006d2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 170 | 0x6eb63c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x10, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100006d2, 8), (const, 0x10, 8) | inferred |
| 171 | 0x6eb63c | (unique, 0x100008bf, 8) = cast((unique, 0x100002a0, 8)) | (unique, 0x100008bf, 8) | (unique, 0x100002a0, 8) | inferred |
| 172 | 0x6eb640 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 173 | 0x6eb640 | (unique, 0x100006e2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 174 | 0x6eb640 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6eb640 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ea, 8), (const, 0x8, 8) | inferred |
| 176 | 0x6eb644 | *((unique, 0x100002c8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 2) | exact |
| 177 | 0x6eb644 | (unique, 0x100006fa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006fa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 178 | 0x6eb644 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6eb644 | (unique, 0x100007eb, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x0, 8)) | (unique, 0x100007eb, 8) | (unique, 0x10000702, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6eb644 | (unique, 0x100008cf, 8) = (unique, 0x100008c7, 8) + (const, 0x4, 8) | (unique, 0x100008cf, 8) | (unique, 0x100008c7, 8), (const, 0x4, 8) | exact |
| 181 | 0x6eb644 | (unique, 0x100008c7, 8) = cast((unique, 0x100007eb, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100007eb, 8) | inferred |
| 182 | 0x6eb644 | (unique, 0x100002c8, 8) = cast((unique, 0x100008cf, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100008cf, 8) | inferred |
| 183 | 0x6eb648 | *((unique, 0x100002e0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 8) | exact |
| 184 | 0x6eb648 | (unique, 0x10000712, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000712, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 185 | 0x6eb648 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x10, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x10, 8) | inferred |
| 186 | 0x6eb648 | (unique, 0x100008df, 8) = (unique, 0x100008d7, 8) + (const, 0x4, 8) | (unique, 0x100008df, 8) | (unique, 0x100008d7, 8), (const, 0x4, 8) | exact |
| 187 | 0x6eb648 | (unique, 0x100008d7, 8) = cast((unique, 0x1000071a, 8)) | (unique, 0x100008d7, 8) | (unique, 0x1000071a, 8) | inferred |
| 188 | 0x6eb648 | (unique, 0x100002e0, 8) = cast((unique, 0x100008df, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100008df, 8) | inferred |
| 189 | 0x6eb64c | *((unique, 0x10000833, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000833, 8), (const, 0x4000000000000... | exact |
| 190 | 0x6eb64c | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 191 | 0x6eb64c | (unique, 0x1000072a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000072a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 192 | 0x6eb64c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000072a, 8), (const, 0x10, 8) | inferred |
| 193 | 0x6eb64c | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 194 | 0x6eb64c | (unique, 0x100007fb, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100007fb, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6eb64c | (unique, 0x10000833, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x0, 8)) | (unique, 0x10000833, 8) | (unique, 0x100007fb, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6eb650 | *((unique, 0x100008e7, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e7, 8), (const, 0x6, 4) | exact |
| 197 | 0x6eb650 | (unique, 0x10000742, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000742, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 198 | 0x6eb650 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x10, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000742, 8), (const, 0x10, 8) | inferred |
| 199 | 0x6eb650 | (unique, 0x100008e7, 8) = cast((unique, 0x10000308, 8)) | (unique, 0x100008e7, 8) | (unique, 0x10000308, 8) | inferred |
| 200 | 0x6eb654 | (unique, 0x10000368, 1) = int_notequal((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000368, 1) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6eb654 | if ((unique, 0x10000368, 1)) goto (ram, 0x6eb660, 1) |  | (ram, 0x6eb660, 1), (unique, 0x10000368, 1) | inferred |
| 202 | 0x6eb654 | (unique, 0x10000358, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000358, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 203 | 0x6eb654 | (unique, 0x10000360, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000360, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 204 | 0x6eb654 | (unique, 0x10000369, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x6eb65c | (ram, 0x325aa0, 8)((unique, 0x100009cf, 8), (unique, 0x100009d7, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100009cf, 8), (unique, 0x100009d7, 8) | inferred |
| 206 | 0x6eb65c | (unique, 0x100009cf, 8) = cast((unique, 0x10000358, 8)) | (unique, 0x100009cf, 8) | (unique, 0x10000358, 8) | inferred |
| 207 | 0x6eb65c | (unique, 0x100009d7, 8) = cast((unique, 0x10000360, 8)) | (unique, 0x100009d7, 8) | (unique, 0x10000360, 8) | inferred |
| 208 | 0x6eb664 | (register, 0x4000, 8) = copy((unique, 0x10000369, 8)) | (register, 0x4000, 8) | (unique, 0x10000369, 8) | inferred |
| 209 | 0x6eb664 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 210 | 0x6eb664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x6eb664 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x6eb664 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 213 | 0x6eb664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x6eb66c | return (unique, 0x100009df, 8) |  | (const, 0x0, 8), (unique, 0x100009df, 8) | inferred |
| 215 | 0x6eb66c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x6eb66c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x6eb66c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x6eb66c | return (unique, 0x1000087f, 8) |  | (const, 0x0, 8), (unique, 0x1000087f, 8) | inferred |
| 219 | 0x6eb66c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x6eb66c | (unique, 0x1000087f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000087f, 8) | (register, 0x4000, 8) | inferred |
| 221 | 0x6eb66c | (unique, 0x100009df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009df, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 222 | 0x6eb674 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 223 | 0x6eb678 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x6eb678 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 225 | 0x6eb680 | (ram, 0x32b7f0, 8)((unique, 0x100009a7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100009a7, 8) | inferred |
| 226 | 0x6eb680 | (unique, 0x100009a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009a7, 8) | (register, 0x4000, 8) | inferred |
| 227 | 0x6eb694 | *((unique, 0x10000491, 8)) = (unique, 0x100009af, 8) |  | (const, 0x1b1, 4), (unique, 0x10000491, 8), (unique, 0x100009af, 8) | exact |
| 228 | 0x6eb694 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x933a10, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x933a10, 8) | inferred |
| 229 | 0x6eb694 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6eb694 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6eb694 | (unique, 0x100009af, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x100009af, 8) | (unique, 0x100000d0, 8) | inferred |
| 232 | 0x6eb698 | *((unique, 0x1000083b, 8)) = (unique, 0x100009b7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000083b, 8), (unique, 0x100009b7, 8) | exact |
| 233 | 0x6eb698 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 234 | 0x6eb698 | (unique, 0x10000803, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6eb698 | (unique, 0x1000083b, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (unique, 0x10000803, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6eb698 | (unique, 0x100009b7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100009b7, 8) | (register, 0x40a0, 8) | inferred |
| 237 | 0x6eb69c | *((unique, 0x10000330, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 8) | exact |
| 238 | 0x6eb69c | (unique, 0x1000075a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000075a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 239 | 0x6eb69c | (unique, 0x10000762, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x1000075a, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6eb69c | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x8, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000762, 8), (const, 0x8, 8) | inferred |
| 241 | 0x6eb6a0 | *((unique, 0x100009bf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009bf, 8), (const, 0x0, 4) | exact |
| 242 | 0x6eb6a0 | (unique, 0x10000772, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000772, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 243 | 0x6eb6a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000772, 8), (const, 0x10, 8) | inferred |
| 244 | 0x6eb6a0 | (unique, 0x100009bf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009bf, 8) | (unique, 0xc000, 8) | inferred |
| 245 | 0x6eb6a4 | *((unique, 0x100009c7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009c7, 8), (const, 0x0, 2) | exact |
| 246 | 0x6eb6a4 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 247 | 0x6eb6a4 | (unique, 0x100009c7, 8) = cast((unique, 0x10000348, 8)) | (unique, 0x100009c7, 8) | (unique, 0x10000348, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb490\n0x6eb4a8"]
    BB1["Block 1\n0x6eb4ac\n0x6eb4b0"]
    BB2["Block 2\n0x6eb5a4\n0x6eb66c"]
    BB3["Block 3\n0x6eb4b4\n0x6eb4b8"]
    BB4["Block 4\n0x6eb4bc\n0x6eb66c"]
    BB5["Block 5\n0x6eb660\n0x6eb66c"]
    BB6["Block 6\n0x6eb4f8\n0x6eb4fc"]
    BB7["Block 7\n0x6eb5d8\n0x6eb654"]
    BB8["Block 8\n0x6eb500\n0x6eb504"]
    BB9["Block 9\n0x6eb660\n0x6eb66c"]
    BB10["Block 10\n0x6eb508\n0x6eb52c"]
    BB11["Block 11\n0x6eb530\n0x6eb568"]
    BB12["Block 12\n0x6eb56c\n0x6eb570"]
    BB13["Block 13\n0x6eb574\n0x6eb66c"]
    BB14["Block 14\n0x6eb670\n0x6eb6a8"]
    BB15["Block 15\n0x6eb654\n0x6eb654"]
    BB16["Block 16\n0x6eb658\n0x6eb65c"]
    BB17["Block 17\n0x6eb660\n0x6eb66c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb490 | 0x6eb4a8 | 0 | 2 |
| 1 | 0x6eb4ac | 0x6eb4b0 | 1 | 2 |
| 2 | 0x6eb5a4 | 0x6eb66c | 1 | 0 |
| 3 | 0x6eb4b4 | 0x6eb4b8 | 1 | 2 |
| 4 | 0x6eb4bc | 0x6eb66c | 1 | 0 |
| 5 | 0x6eb660 | 0x6eb66c | 1 | 0 |
| 6 | 0x6eb4f8 | 0x6eb4fc | 1 | 2 |
| 7 | 0x6eb5d8 | 0x6eb654 | 1 | 1 |
| 8 | 0x6eb500 | 0x6eb504 | 1 | 2 |
| 9 | 0x6eb660 | 0x6eb66c | 1 | 0 |
| 10 | 0x6eb508 | 0x6eb52c | 1 | 2 |
| 11 | 0x6eb530 | 0x6eb568 | 1 | 2 |
| 12 | 0x6eb56c | 0x6eb570 | 1 | 1 |
| 13 | 0x6eb574 | 0x6eb66c | 2 | 0 |
| 14 | 0x6eb670 | 0x6eb6a8 | 1 | 1 |
| 15 | 0x6eb654 | 0x6eb654 | 2 | 2 |
| 16 | 0x6eb658 | 0x6eb65c | 1 | 1 |
| 17 | 0x6eb660 | 0x6eb66c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb490\n0x6eb4ab"]
    BB1["Block 1\n0x6eb4ac\n0x6eb4b3"]
    BB2["Block 2\n0x6eb4b4\n0x6eb4bb"]
    BB3["Block 3\n0x6eb4bc\n0x6eb4f7"]
    BB4["Block 4\n0x6eb4f8\n0x6eb4ff"]
    BB5["Block 5\n0x6eb500\n0x6eb507"]
    BB6["Block 6\n0x6eb508\n0x6eb52f"]
    BB7["Block 7\n0x6eb530\n0x6eb56b"]
    BB8["Block 8\n0x6eb56c\n0x6eb573"]
    BB9["Block 9\n0x6eb574\n0x6eb5a3"]
    BB10["Block 10\n0x6eb5a4\n0x6eb5d7"]
    BB11["Block 11\n0x6eb5d8\n0x6eb657"]
    BB12["Block 12\n0x6eb658\n0x6eb65f"]
    BB13["Block 13\n0x6eb660\n0x6eb66f"]
    BB14["Block 14\n0x6eb670\n0x6eb6ab"]
    BB15["Block 15\n0x6eb6ac\n0x6eb6af"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eb490 | 0x6eb4ab | 7 |
| 1 | 0x6eb4ac | 0x6eb4b3 | 2 |
| 2 | 0x6eb4b4 | 0x6eb4bb | 2 |
| 3 | 0x6eb4bc | 0x6eb4f7 | 15 |
| 4 | 0x6eb4f8 | 0x6eb4ff | 2 |
| 5 | 0x6eb500 | 0x6eb507 | 2 |
| 6 | 0x6eb508 | 0x6eb52f | 10 |
| 7 | 0x6eb530 | 0x6eb56b | 15 |
| 8 | 0x6eb56c | 0x6eb573 | 2 |
| 9 | 0x6eb574 | 0x6eb5a3 | 12 |
| 10 | 0x6eb5a4 | 0x6eb5d7 | 13 |
| 11 | 0x6eb5d8 | 0x6eb657 | 32 |
| 12 | 0x6eb658 | 0x6eb65f | 2 |
| 13 | 0x6eb660 | 0x6eb66f | 4 |
| 14 | 0x6eb670 | 0x6eb6ab | 15 |
| 15 | 0x6eb6ac | 0x6eb6af | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 6 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDestroyCarArmed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000917, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000813, 8) |
| global_write | addr: (unique, 0x1000081b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x10000967, 8) |
| global_write | addr: (unique, 0x100001b0, 8) |
| global_write | addr: (unique, 0x10000987, 8) |
| global_write | addr: (unique, 0x1000098f, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000084f, 8) |
| global_write | addr: (unique, 0x100007c3, 8) |
| global_write | addr: (unique, 0x10000401, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0x1000082b, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateSubTask -->|"call"| GetWeaponInfo_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb6b0` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb0c8` |
| `ControlSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb844` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6eb4c0` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x6eb4f0` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6eb518` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6eb524` | No | Yes | GetWeaponInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x6eb534` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6eb540` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eb570` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6eb5a8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6eb5b0` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6eb5dc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6eb5e8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eb65c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6eb674` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6eb680` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f180` | — | — | INDIRECTION | No | Yes |
| `0x8ec198` | — | — | DATA | No | Yes |
| `0x6eb394` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb840` | CTaskComplexDestroyCarArmed::CreateFirstSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebae0` | CTaskComplexDestroyCarArmed::ControlSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarArmed`

```mermaid
classDiagram
    class CTaskComplexDestroyCarArmed {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecAttackerPos
        CVector m_vecTargetPos
        CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933fb8`
