# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexJump::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74789c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexJump * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x74789c` .. `0x747b27` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2323
DWARF DIE: ffcd60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexJump * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74789c
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: CTask * CreateSubTask(CTaskComplexJump * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleHitHead @ 0x323ae0 | CTaskSimpleHitHead
 * CALLEE: IsInPlayersGroup @ 0x3213b0 | CPedGroups
 * TYPE: CTask * | CTask
 * TYPE: undefined1 | undefined1
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleHitHead * | CTaskSimpleHitHead
 * TYPE: bool * | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2323
   DWARF DIE: ffcd60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexJump * this, int iSubTaskType, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexJump::CreateSubTask(CTaskComplexJump *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  CTask *pCVar6;
  undefined1 uVar7;
  CMatrix *pCVar8;
  CTaskSimpleHitHead *this_00;
  bool *ppAddress;
  CTask *pCVar9;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskSimpleHitHead *)0x0;
  if (iSubTaskType < 0xfe) {
    if (iSubTaskType == 0xd2) {
      this_00 = CTask::operator_new(0x40);
      iVar5 = this->m_nForceClimb;
                    /* Begin: inline void CTaskSimpleJump(CTaskSimpleJump * this, bool
                       bForceEdgeSearch) */
      CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
      this_00[1].super_CTaskSimple.super_CTask.m_pParent = (CTask *)0x0;
      *(undefined4 *)&this_00[1].m_bIsFinished = 0;
      this_00[1].field_0x14 = iVar5 == 1;
      this_00[1].field_0x15 = 0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleJump_0093a578;
      this_00[1].m_pAnim = (CAnimBlendAssociation *)0x0;
      if ((this->m_bUsePlayerLaunchForce != false) ||
         (bVar4 = CPedGroups::IsInPlayersGroup(pPed), bVar4)) {
                    /* Begin: inline void SetUsePlayerLaunchForce(CTaskSimpleJump * this, bool b) */
        this_00[1].field_0x15 = 1;
      }
    }
    else if (iSubTaskType == 0xf0) {
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this,
                       bool bJump, bool bToDeath) */
      CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
      *(undefined2 *)&this_00->m_pAnim = 1;
      *(undefined1 *)((long)&this_00->m_pAnim + 2) = 0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexInAirAndLand_0093a3b8;
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline bool WasInvalidClimb(CTaskSimpleClimb * this) */
      if (((pCVar6 != (CTask *)0x0) && (iVar5 = (*pCVar6->_vptr_CTask[5])(), iVar5 == 0xfe)) &&
         (*(char *)((long)&(this->super_CTaskComplex).m_pSubTask[1]._vptr_CTask + 4) != '\0')) {
                    /* Begin: inline void DisableClimb(CTaskComplexInAirAndLand * this) */
        *(undefined1 *)((long)&this_00->m_pAnim + 2) = 1;
      }
    }
  }
  else if (iSubTaskType == 0xfe) {
    pCVar6 = (this->super_CTaskComplex).m_pSubTask;
    if ((pCVar6 == (CTask *)0x0) || (iVar5 = (*pCVar6->_vptr_CTask[5])(), iVar5 != 0xd2)) {
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexInAirAndLand(CTaskComplexInAirAndLand * this,
                       bool bJump, bool bToDeath) */
      CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
      *(undefined2 *)&this_00->m_pAnim = 1;
      *(undefined1 *)((long)&this_00->m_pAnim + 2) = 0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexInAirAndLand_0093a3b8;
    }
    else {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint8 nHeight@[???]
                       Unresolved local var: CTaskSimpleJump * pTaskJump@[???]
                       Unresolved local var: bool bForceClimb@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      iVar5 = this->m_nForceClimb;
      uVar7 = 2;
      if (CTaskSimpleClimb::ms_fMinForStretchGrab <=
          *(float *)&pCVar6[1].m_pParent - (pCVar1->m_translate).super_RwV3d.z) {
        uVar7 = 1;
      }
      this_00 = CTask::operator_new(0x48);
      pCVar9 = pCVar6[2].m_pParent;
      uVar2 = *(undefined4 *)((long)&pCVar6[1].m_pParent + 4);
      uVar3 = *(undefined1 *)&pCVar6[2]._vptr_CTask;
                    /* Begin: inline void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity *
                       pClimbEnt, CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8
                       nHeight, bool bForceClimb) */
      CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
      *(undefined2 *)&this_00->m_bIsFinished = 0;
      this_00->field_0x12 = 0;
      this_00->field_0x14 = 0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleClimb_0093a658;
      ppAddress = &this_00[1].m_bIsFinished;
      *(CTask **)ppAddress = pCVar9;
      this_00[2].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
      CWidgetHelpText::ConditionSatisfied(0x400);
      if (*(CEntity **)ppAddress != (CEntity *)0x0) {
        CEntity::RegisterReference(*(CEntity **)ppAddress,(CEntity **)ppAddress);
      }
      *(undefined4 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent =
           *(undefined4 *)&pCVar6[1].m_pParent;
      this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)pCVar6[1]._vptr_CTask;
      *(undefined4 *)((long)&this_00->m_pAnim + 4) = uVar2;
      this_00->field_0x17 = uVar3;
      this_00->field_0x15 = uVar7;
      this_00->field_0x13 = iVar5 == 1;
      this_00->field_0x16 = 0;
      *(undefined1 *)&this_00->m_pAnim = 0xff;
      *(undefined2 *)&this_00[1].m_pAnim = 0;
    }
  }
  else if (iSubTaskType == 500) {
    this_00 = CTask::operator_new(0x20);
    CTaskSimpleHitHead::CTaskSimpleHitHead(this_00);
  }
  else if (iSubTaskType == 0x516) {
    this_00 = (CTaskSimpleHitHead *)0x0;
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffdff;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7478c4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7478c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0xfe, 4)` | Signed integer less-than (<) |
| 2 | `0x7478c8` | **CBRANCH** | `` | `(ram, 0x7478fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7478cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| 4 | `0x7478d0` | **CBRANCH** | `` | `(ram, 0x74796c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7478d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1f4, 4)` | Integer equality comparison (==) |
| 6 | `0x7478d8` | **CBRANCH** | `` | `(ram, 0x747a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7478dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| 8 | `0x7478e0` | **CBRANCH** | `` | `(ram, 0x747b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7478e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7478e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8)` | Load value from memory address |
| 11 | `0x7478e8` | **CAST** | `(unique, 0x100005f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x7478ec` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x7478f0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffdff, 8)` | Bitwise AND |
| 14 | `0x7478f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8), (register, 0x4048, 8)` | Store value to memory address |
| 15 | `0x7478f4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7478f4` | **CAST** | `(unique, 0x100005fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x7478f8` | **BRANCH** | `` | `(ram, 0x747b08, 1)` | Unconditional jump to target address |
| 18 | `0x7478fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd2, 4)` | Integer equality comparison (==) |
| 19 | `0x747900` | **CBRANCH** | `` | `(ram, 0x747a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x747904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf0, 4)` | Integer equality comparison (==) |
| 21 | `0x747908` | **CBRANCH** | `` | `(ram, 0x747b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x747910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 23 | `0x747910` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x747918` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100004e6, 8)` | Direct function call |
| 25 | `0x747918` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x747918` | **CAST** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x747928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x1, 2)` | Store value to memory address |
| 28 | `0x747928` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x747928` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x747928` | **CAST** | `(unique, 0x100004ee, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 31 | `0x74792c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x74792c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x74792c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74792c` | **INT_ADD** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (const, 0x2, 8)` | Integer addition |
| 35 | `0x74792c` | **CAST** | `(unique, 0x100004f6, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 36 | `0x74792c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fe, 8)` | Type cast without changing bit representation |
| 37 | `0x747934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000050e, 8)` | Store value to memory address |
| 38 | `0x747934` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x747934` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0x93a3b8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x747934` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x747934` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x747934` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x747934` | **CAST** | `(unique, 0x1000050e, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 44 | `0x747938` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x747938` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x747938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74793c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x74793c` | **CBRANCH** | `` | `(ram, 0x747b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x747940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 50 | `0x747940` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x747944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x747944` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x747948` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x747948` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x74794c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| 56 | `0x747950` | **CBRANCH** | `` | `(ram, 0x747b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x747954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x747954` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x747954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x747958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x747958` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x747958` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x747958` | **INT_ADD** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x747958` | **CAST** | `(unique, 0x10000516, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 65 | `0x747958` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051e, 8)` | Type cast without changing bit representation |
| 66 | `0x74795c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x74795c` | **CBRANCH** | `` | `(ram, 0x747b08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x747964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x747964` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x747964` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x747964` | **INT_ADD** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000526, 8), (const, 0x2, 8)` | Integer addition |
| 72 | `0x747964` | **CAST** | `(unique, 0x10000526, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 73 | `0x747964` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052e, 8)` | Type cast without changing bit representation |
| 74 | `0x747968` | **BRANCH** | `` | `(ram, 0x747b08, 1)` | Unconditional jump to target address |
| 75 | `0x74796c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x74796c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74796c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x747970` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x747970` | **CBRANCH** | `` | `(ram, 0x747adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x747974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 81 | `0x747974` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x747978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x747978` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x74797c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 85 | `0x74797c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x747980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd2, 4)` | Integer inequality comparison (!=) |
| 87 | `0x747984` | **CBRANCH** | `` | `(ram, 0x747adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x747988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x747988` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x747988` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x747988` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x747988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x74798c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x74798c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x74798c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x747990` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x747990` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x747990` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x747990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000466, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x747998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x74799c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x7479a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7479a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004b6, 8), (unique, 0x100004be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7479a0` | **COPY** | `(unique, 0x100004b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 105 | `0x7479a0` | **COPY** | `(unique, 0x100004be, 8)` | `(unique, 0x1000055e, 8)` | Direct copy/assignment of a value |
| 106 | `0x7479a0` | **CAST** | `(unique, 0x1000055e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x7479a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7479a4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7479a4` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7479a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7479ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000566, 8)` | Load value from memory address |
| 112 | `0x7479ac` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7479ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7479ac` | **CAST** | `(unique, 0x10000566, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 115 | `0x7479b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7479b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7479b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7479bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 119 | `0x7479c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x98cde4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 120 | `0x7479cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7479cc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 122 | `0x7479cc` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x7479cc` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7479d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 125 | `0x7479d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 126 | `0x7479d8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7479dc` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x7479dc` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7479dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7479e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x7479e0` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7479e0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7479e0` | **INT_ADD** | `(unique, 0x10000576, 8)` | `(unique, 0x1000056e, 8), (const, 0x4, 8)` | Integer addition |
| 134 | `0x7479e0` | **CAST** | `(unique, 0x1000056e, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 135 | `0x7479e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000576, 8)` | Type cast without changing bit representation |
| 136 | `0x7479e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8)` | Load value from memory address |
| 137 | `0x7479e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7479e4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7479e4` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 140 | `0x7479ec` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000586, 8)` | Direct function call |
| 141 | `0x7479ec` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7479ec` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x747a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8), (const, 0x0, 2)` | Store value to memory address |
| 144 | `0x747a00` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x747a00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x747a00` | **CAST** | `(unique, 0x1000058e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 147 | `0x747a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x747a08` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x747a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x747a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x747a0c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x747a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x747a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x747a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x1000059e, 8)` | Store value to memory address |
| 155 | `0x747a14` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x747a14` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x93a658, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x747a14` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x747a14` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x747a14` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x747a14` | **CAST** | `(unique, 0x1000059e, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 161 | `0x747a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 162 | `0x747a18` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x747a18` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x747a18` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000246, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x747a18` | **CAST** | `(unique, 0x100005a6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 166 | `0x747a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8), (const, 0x0, 8)` | Store value to memory address |
| 167 | `0x747a1c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x747a1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x747a1c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x747a1c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x747a1c` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x747a20` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x400, 4)` | Direct function call |
| 173 | `0x747a20` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x747a24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8)` | Load value from memory address |
| 175 | `0x747a24` | **CAST** | `(unique, 0x100005ae, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 176 | `0x747a28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x747a28` | **CBRANCH** | `` | `(ram, 0x747a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x747a30` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100005b6, 8)` | Direct function call |
| 179 | `0x747a30` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x747a30` | **CAST** | `(unique, 0x100005b6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 181 | `0x747a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005be, 8)` | Load value from memory address |
| 182 | `0x747a34` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x747a34` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x747a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x747a34` | **CAST** | `(unique, 0x100005be, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 186 | `0x747a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 187 | `0x747a3c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x747a3c` | **PTRADD** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x747a3c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x747a3c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x747a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x747a3c` | **CAST** | `(unique, 0x100005c6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 193 | `0x747a40` | **LOAD** | `(unique, 0x100005ce, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 194 | `0x747a40` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x747a40` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100005ce, 8)` | Type cast without changing bit representation |
| 196 | `0x747a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8), (register, 0x4040, 8)` | Store value to memory address |
| 197 | `0x747a44` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x747a44` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x747a44` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x747a44` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x747a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 202 | `0x747a48` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x747a48` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x747a48` | **INT_ADD** | `(unique, 0x100005de, 8)` | `(unique, 0x100005d6, 8), (const, 0x4, 8)` | Integer addition |
| 205 | `0x747a48` | **CAST** | `(unique, 0x100005d6, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 206 | `0x747a48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005de, 8)` | Type cast without changing bit representation |
| 207 | `0x747a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 208 | `0x747a4c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x747a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x747a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 211 | `0x747a50` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x747a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x747a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 214 | `0x747a54` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x747a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x747a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 217 | `0x747a58` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x747a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x747a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0xff, 1)` | Store value to memory address |
| 220 | `0x747a5c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x747a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x747a5c` | **CAST** | `(unique, 0x100005e6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 223 | `0x747a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x0, 2)` | Store value to memory address |
| 224 | `0x747a60` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x747a60` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x747a60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x747a60` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 228 | `0x747a64` | **BRANCH** | `` | `(ram, 0x747b08, 1)` | Unconditional jump to target address |
| 229 | `0x747a6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 230 | `0x747a6c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x747a74` | **CALL** | `` | `(ram, 0x323ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 232 | `0x747a74` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x747a78` | **BRANCH** | `` | `(ram, 0x747b08, 1)` | Unconditional jump to target address |
| 234 | `0x747a80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 235 | `0x747a80` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x747a84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x747a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x747a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 239 | `0x747a94` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004c6, 8)` | Direct function call |
| 240 | `0x747a94` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x747a94` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x747aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 243 | `0x747aa0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x747aa0` | **PTRADD** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x747aa0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x747aa0` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x747aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000436, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x747aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 4)` | Store value to memory address |
| 249 | `0x747aa4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x747aa4` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x747aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x747aa4` | **CAST** | `(unique, 0x100004ce, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 253 | `0x747aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 254 | `0x747aa8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x747aa8` | **PTRADD** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x747aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000336, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x747ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x747ab0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x747ab0` | **PTRADD** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x747ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000346, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x747ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000446, 8), (unique, 0x100004de, 8)` | Store value to memory address |
| 262 | `0x747ab4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x747ab4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0x93a578, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x747ab4` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x747ab4` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x747ab4` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x747ab4` | **CAST** | `(unique, 0x100004de, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 268 | `0x747ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 269 | `0x747ab8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x747ab8` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x747ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x747abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x747abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x747ac0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 275 | `0x747ac0` | **CBRANCH** | `` | `(ram, 0x747ad0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 276 | `0x747ac8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3213b0, 8), (register, 0x4010, 8)` | Direct function call |
| 277 | `0x747ac8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x747acc` | **CBRANCH** | `` | `(ram, 0x747b08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 279 | `0x747ad0` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x747ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 281 | `0x747ad4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x747ad4` | **PTRADD** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x747ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000376, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x747ad8` | **BRANCH** | `` | `(ram, 0x747b08, 1)` | Unconditional jump to target address |
| 285 | `0x747adc` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x747ae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 287 | `0x747ae0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x747ae8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000536, 8)` | Direct function call |
| 289 | `0x747ae8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x747ae8` | **CAST** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 291 | `0x747af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8), (const, 0x1, 2)` | Store value to memory address |
| 292 | `0x747af8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x747af8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x747af8` | **CAST** | `(unique, 0x1000053e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 295 | `0x747afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 296 | `0x747afc` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x747afc` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x747afc` | **INT_ADD** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x2, 8)` | Integer addition |
| 299 | `0x747afc` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 300 | `0x747afc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054e, 8)` | Type cast without changing bit representation |
| 301 | `0x747b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8), (unique, 0x10000556, 8)` | Store value to memory address |
| 302 | `0x747b04` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x747b04` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x93a3b8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x747b04` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x747b04` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x747b04` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x747b04` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 308 | `0x747b08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 309 | `0x747b08` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x747b08` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x747b24` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000606, 8)` | Return from current function |
| 312 | `0x747b24` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 313 | `0x747b24` | **CAST** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x40d8, 8) | ? | — | 272 | 317 | 45 |
| uVar7 | (unique, 0x3c500, 1) | ? | — | 349 | 1231 | 882 |
| uVar7 | (unique, 0x3c500, 1) | ? | — | 1230 | 1231 | 1 |
| uVar7 | (register, 0x4040, 1) | ? | — | 1229 | 1231 | 2 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 171 | 1532 | 1361 |
| this_00 | (register, 0x4000, 8) | ? | — | 142 | 974 | 832 |
| this_00 | (register, 0x4000, 8) | ? | — | 270 | 1655 | 1385 |
| this_00 | (register, 0x4000, 8) | ? | — | 367 | 1645 | 1278 |
| this_00 | (register, 0x4000, 8) | ? | — | 416 | 1635 | 1219 |
| this_00 | (register, 0x4000, 8) | ? | — | 477 | 1631 | 1154 |
| this_00 | (register, 0x4098, 8) | ? | — | 104 | 974 | 870 |
| this_00 | (register, 0x4098, 8) | ? | — | 52 | 974 | 922 |
| this_00 | (register, 0x4098, 8) | ? | — | 99 | 974 | 875 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 1552 | 1661 | 109 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 277 | 346 | 69 |
| bVar4 | (register, 0x4000, 1) | ? | — | 530 | 535 | 5 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 479 | 487 | 8 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 219 | 263 | 44 |
| iVar5 | (register, 0x4000, 4) | ? | — | 450 | 456 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 157 | 163 | 6 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 441 | 1515 | 1074 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 148 | 1525 | 1377 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 173 | 1557 | 1384 |
| pPed | (register, 0x4010, 8) | ? | — | 530 | 1530 | 1000 |
| this | (register, 0x4000, 8) | ? | — | 1513 | 1588 | 75 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 54 | 407 | 353 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 610 | 1533 | 923 |
| pCVar1 | (unique, 0x100004b6, 8) | ? | — | 610 | 1629 | 1019 |
| pCVar1 | (unique, 0x100004be, 8) | ? | — | 610 | 1630 | 1020 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 274 | 343 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexJump * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x3c500, 1) | 0x7479cc | STORE@0x747a50 |
| this_00 | (register, 0x4098, 8) | 0x747b08 | COPY@0x747b08 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7479a0 | PTRSUB@0x7479a4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 120

## Decompiler AST

Nodes: 655 | Edges: 654

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74789c | — |
| block_1 | BlockNode | B1 | 0x7478fc | — |
| block_2 | BlockNode | B2 | 0x747a7c | — |
| block_3 | BlockNode | B3 | 0x747ac4 | — |
| block_4 | BlockNode | B4 | 0x747ad0 | — |
| block_5 | BlockNode | B5 | 0x747904 | — |
| block_6 | BlockNode | B6 | 0x74790c | — |
| block_7 | BlockNode | B7 | 0x747940 | — |
| block_8 | BlockNode | B8 | 0x747954 | — |
| block_9 | BlockNode | B9 | 0x747960 | — |
| block_10 | BlockNode | B10 | 0x7478cc | — |
| block_11 | BlockNode | B11 | 0x74796c | — |
| block_12 | BlockNode | B12 | 0x747974 | — |
| block_13 | BlockNode | B13 | 0x747adc | — |
| block_14 | BlockNode | B14 | 0x747988 | — |
| block_15 | BlockNode | B15 | 0x7479a0 | — |
| block_16 | BlockNode | B16 | 0x7479a0 | — |
| block_17 | BlockNode | B17 | 0x7479cc | — |
| block_18 | BlockNode | B18 | 0x7479cc | — |
| block_19 | BlockNode | B19 | 0x747a2c | — |
| block_20 | BlockNode | B20 | 0x747a34 | — |
| block_21 | BlockNode | B21 | 0x7478d4 | — |
| block_22 | BlockNode | B22 | 0x747a68 | — |
| block_23 | BlockNode | B23 | 0x7478dc | — |
| block_24 | BlockNode | B24 | 0x7478e4 | — |
| block_25 | BlockNode | B25 | 0x747b08 | — |
| stmt_0 | StmtNode | assignment | 0x7478c4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7478c8 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0xfe, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7478c8 | 2 |
| expr_5 | ExprNode | None (ram, 0x7478fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7478cc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xfe, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7478d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x74796c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7478d4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1f4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7478d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x747a68, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7478dc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7478e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x747b08, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7478e4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7478e8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005f6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7478e8 | 11 |
| expr_23 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7478ec | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7478f0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffdff, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7478f4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fe, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7478f4 | 15 |
| expr_31 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x66, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7478f4 | 16 |
| expr_33 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7478f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x747b08, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7478fc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd2, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x747900 | 19 |
| expr_39 | ExprNode | None (ram, 0x747a7c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x747904 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x747908 | 21 |
| expr_43 | ExprNode | None (ram, 0x747b08, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x747910 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x747910 | 23 |
| expr_47 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x1a0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x747918 | 24 |
| expr_49 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100004e6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x747918 | 25 |
| expr_51 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x1a3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x747918 | 26 |
| expr_53 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x747928 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x747928 | 28 |
| expr_57 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x1aa, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x747928 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x747928 | 30 |
| expr_61 | ExprNode | (unique, 0x100004ee, 8) (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | store | 0x74792c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x74792c | 32 |
| expr_65 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x1ae, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x74792c | 33 |
| expr_67 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74792c | 34 |
| expr_69 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004f6, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74792c | 35 |
| expr_71 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74792c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_74 | StmtNode | store | 0x747934 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000050e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x747934 | 38 |
| expr_77 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x1b7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x747934 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0x93a3b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x747934 | 40 |
| expr_81 | ExprNode | (unique, 0x10000506, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x747934 | 41 |
| expr_83 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x747934 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000506, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x747934 | 43 |
| expr_87 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_88 | StmtNode | load | 0x747938 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x747938 | 45 |
| expr_91 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x747938 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74793c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x74793c | 48 |
| expr_97 | ExprNode | None (ram, 0x747b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x747940 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x747940 | 50 |
| expr_101 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x747944 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x747944 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x747948 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x747948 | 54 |
| expr_109 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x1c2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x74794c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfe, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x747950 | 56 |
| expr_113 | ExprNode | None (ram, 0x747b08, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x747954 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x747954 | 58 |
| expr_117 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x747954 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | load | 0x747958 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x747958 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x747958 | 62 |
| expr_125 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x747958 | 63 |
| expr_127 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000516, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x747958 | 64 |
| expr_129 | ExprNode | (unique, 0x10000516, 8) (unique, 0x10000146, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x747958 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000051e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74795c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x74795c | 67 |
| expr_135 | ExprNode | None (ram, 0x747b08, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | store | 0x747964 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x747964 | 69 |
| expr_139 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x1d9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x747964 | 70 |
| expr_141 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x747964 | 71 |
| expr_143 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x10000526, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x747964 | 72 |
| expr_145 | ExprNode | (unique, 0x10000526, 8) (unique, 0x10000156, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x747964 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000052e, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x747968 | 74 |
| expr_149 | ExprNode | None (ram, 0x747b08, 1) | — | — |
| stmt_150 | StmtNode | load | 0x74796c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74796c | 76 |
| expr_153 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74796c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x747970 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x747970 | 79 |
| expr_159 | ExprNode | None (ram, 0x747adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x747974 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x747974 | 81 |
| expr_163 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x747978 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x747978 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x74797c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74797c | 85 |
| expr_171 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x747980 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd2, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x747984 | 87 |
| expr_175 | ExprNode | None (ram, 0x747adc, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x747988 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x747988 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x747988 | 90 |
| expr_181 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x747988 | 91 |
| expr_183 | ExprNode | (unique, 0x10000456, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x747988 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000456, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x74798c | 93 |
| expr_187 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74798c | 94 |
| expr_189 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74798c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x747990 | 96 |
| expr_193 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x747990 | 97 |
| expr_195 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x747990 | 98 |
| expr_197 | ExprNode | (unique, 0x10000466, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x747990 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000466, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x747998 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74799c | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x7479a0 | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7479a0 | 103 |
| expr_207 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004b6, 8), (unique, 0x100004be, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7479a0 | 104 |
| expr_209 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7479a0 | 105 |
| expr_211 | ExprNode | (unique, 0x100004be, 8) (unique, 0x1000055e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7479a0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7479a4 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7479a4 | 108 |
| expr_217 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7479a4 | 109 |
| expr_219 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7479a4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fe, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7479ac | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000566, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7479ac | 112 |
| expr_225 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7479ac | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7479ac | 114 |
| expr_229 | ExprNode | (unique, 0x10000566, 8) (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7479b4 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7479b4 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7479b8 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7479bc | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7479c8 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (ram, 0x98cde4, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7479cc | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7479cc | 121 |
| expr_243 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7479cc | 122 |
| expr_245 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7479cc | 123 |
| expr_247 | ExprNode | (unique, 0x3c500, 1) (register, 0x4040, 1), (unique, 0x3c500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7479d0 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | call | 0x7479d8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7479d8 | 126 |
| expr_253 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x10e, 4) | — | — |
| stmt_254 | StmtNode | load | 0x7479dc | 127 |
| expr_255 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7479dc | 128 |
| expr_257 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7479dc | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7479e0 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7479e0 | 131 |
| expr_263 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7479e0 | 132 |
| expr_265 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7479e0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000056e, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7479e0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7479e0 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000576, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7479e4 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000057e, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7479e4 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7479e4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000216, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7479e4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000216, 8) | — | — |
| stmt_280 | StmtNode | call | 0x7479ec | 140 |
| expr_281 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000586, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7479ec | 141 |
| expr_283 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x119, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7479ec | 142 |
| expr_285 | ExprNode | (unique, 0x10000586, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | store | 0x747a00 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058e, 8), (const, 0x0, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x747a00 | 144 |
| expr_289 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x122, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x747a00 | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x747a00 | 146 |
| expr_293 | ExprNode | (unique, 0x1000058e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_294 | StmtNode | store | 0x747a08 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x747a08 | 148 |
| expr_297 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x12d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x747a08 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_300 | StmtNode | store | 0x747a0c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x747a0c | 151 |
| expr_303 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x131, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x747a0c | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x747a10 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | store | 0x747a14 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x1000059e, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x747a14 | 155 |
| expr_311 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x13a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x747a14 | 156 |
| expr_313 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x93a658, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x747a14 | 157 |
| expr_315 | ExprNode | (unique, 0x10000596, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x747a14 | 158 |
| expr_317 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x747a14 | 159 |
| expr_319 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000596, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x747a14 | 160 |
| expr_321 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x100000de, 8) | — | — |
| stmt_322 | StmtNode | store | 0x747a18 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x40d8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x747a18 | 162 |
| expr_325 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x13d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x747a18 | 163 |
| expr_327 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x747a18 | 164 |
| expr_329 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000246, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x747a18 | 165 |
| expr_331 | ExprNode | (unique, 0x100005a6, 8) (register, 0x40a0, 8) | — | — |
| stmt_332 | StmtNode | store | 0x747a1c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047e, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x747a1c | 167 |
| expr_335 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x140, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x747a1c | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x747a1c | 169 |
| expr_339 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x747a1c | 170 |
| expr_341 | ExprNode | (unique, 0x10000416, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x747a1c | 171 |
| expr_343 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000416, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | call | 0x747a20 | 172 |
| expr_345 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x747a20 | 173 |
| expr_347 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x142, 4) | — | — |
| stmt_348 | StmtNode | load | 0x747a24 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100005ae, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x747a24 | 175 |
| expr_351 | ExprNode | (unique, 0x100005ae, 8) (register, 0x40a0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x747a28 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x747a28 | 177 |
| expr_355 | ExprNode | None (ram, 0x747a34, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | call | 0x747a30 | 178 |
| expr_357 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100005b6, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x747a30 | 179 |
| expr_359 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x149, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x747a30 | 180 |
| expr_361 | ExprNode | (unique, 0x100005b6, 8) (register, 0x40a0, 8) | — | — |
| stmt_362 | StmtNode | load | 0x747a34 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005be, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x747a34 | 182 |
| expr_365 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x747a34 | 183 |
| expr_367 | ExprNode | (unique, 0x10000276, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x747a34 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x747a34 | 185 |
| expr_371 | ExprNode | (unique, 0x100005be, 8) (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | store | 0x747a3c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x747a3c | 187 |
| expr_375 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x151, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x747a3c | 188 |
| expr_377 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x747a3c | 189 |
| expr_379 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x747a3c | 190 |
| expr_381 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x747a3c | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041e, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x747a3c | 192 |
| expr_385 | ExprNode | (unique, 0x100005c6, 8) (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | load | 0x747a40 | 193 |
| expr_387 | ExprNode | (unique, 0x100005ce, 8) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x747a40 | 194 |
| expr_389 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x747a40 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x100005ce, 8) | — | — |
| stmt_392 | StmtNode | store | 0x747a44 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048e, 8), (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x747a44 | 197 |
| expr_395 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x155, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x747a44 | 198 |
| expr_397 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x747a44 | 199 |
| expr_399 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x747a44 | 200 |
| expr_401 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | store | 0x747a48 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x747a48 | 202 |
| expr_405 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x157, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x747a48 | 203 |
| expr_407 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x747a48 | 204 |
| expr_409 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100005d6, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x747a48 | 205 |
| expr_411 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x747a48 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005de, 8) | — | — |
| stmt_414 | StmtNode | store | 0x747a4c | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x747a4c | 208 |
| expr_417 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x15a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x747a4c | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_420 | StmtNode | store | 0x747a50 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x747a50 | 211 |
| expr_423 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x15d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x747a50 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_426 | StmtNode | store | 0x747a54 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x747a54 | 214 |
| expr_429 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x160, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x747a54 | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_432 | StmtNode | store | 0x747a58 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x747a58 | 217 |
| expr_435 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x164, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x747a58 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_438 | StmtNode | store | 0x747a5c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0xff, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x747a5c | 220 |
| expr_441 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x167, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x747a5c | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x747a5c | 222 |
| expr_445 | ExprNode | (unique, 0x100005e6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_446 | StmtNode | store | 0x747a60 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x0, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x747a60 | 224 |
| expr_449 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x16b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x747a60 | 225 |
| expr_451 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x747a60 | 226 |
| expr_453 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ee, 8), (const, 0x18, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x747a60 | 227 |
| expr_455 | ExprNode | (unique, 0x100005ee, 8) (unique, 0xbe00, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x747a64 | 228 |
| expr_457 | ExprNode | None (ram, 0x747b08, 1) | — | — |
| stmt_458 | StmtNode | call | 0x747a6c | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x747a6c | 230 |
| expr_461 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x8e, 4) | — | — |
| stmt_462 | StmtNode | call | 0x747a74 | 231 |
| expr_463 | ExprNode | None (ram, 0x323ae0, 8), (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x747a74 | 232 |
| expr_465 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x91, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x747a78 | 233 |
| expr_467 | ExprNode | None (ram, 0x747b08, 1) | — | — |
| stmt_468 | StmtNode | call | 0x747a80 | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x747a80 | 235 |
| expr_471 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x1dd, 4) | — | — |
| stmt_472 | StmtNode | load | 0x747a84 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7478c4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7478c8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0xfe, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0xfe, 4) | inferred |
| 2 | 0x7478c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7478fc, 1) |  | (ram, 0x7478fc, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x7478cc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xfe, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xfe, 4) | inferred |
| 4 | 0x7478d0 | if ((register, 0x108, 1)) goto (ram, 0x74796c, 1) |  | (ram, 0x74796c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7478d4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1f4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1f4, 4) | inferred |
| 6 | 0x7478d8 | if ((register, 0x108, 1)) goto (ram, 0x747a68, 1) |  | (ram, 0x747a68, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7478dc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 8 | 0x7478e0 | if ((register, 0x108, 1)) goto (ram, 0x747b08, 1) |  | (ram, 0x747b08, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7478e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 10 | 0x7478e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005f6, 8) | exact |
| 11 | 0x7478e8 | (unique, 0x100005f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f6, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x7478ec | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x7478f0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffdff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffdff, 8) | inferred |
| 14 | 0x7478f4 | *((unique, 0x100005fe, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100005fe, 8), (register, 0x4048, 8) | exact |
| 15 | 0x7478f4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x66, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x66, 4) | inferred |
| 16 | 0x7478f4 | (unique, 0x100005fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fe, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7478f8 | branch((ram, 0x747b08, 1)) |  | (ram, 0x747b08, 1) | inferred |
| 18 | 0x7478fc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd2, 4) | inferred |
| 19 | 0x747900 | if ((register, 0x108, 1)) goto (ram, 0x747a7c, 1) |  | (ram, 0x747a7c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x747904 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf0, 4) | inferred |
| 21 | 0x747908 | if ((register, 0x108, 1)) goto (ram, 0x747b08, 1) |  | (ram, 0x747b08, 1), (register, 0x108, 1) | inferred |
| 22 | 0x747910 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 23 | 0x747910 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1a0, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1a0, 4) | inferred |
| 24 | 0x747918 | (ram, 0x329ba0, 8)((unique, 0x100004e6, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100004e6, 8) | inferred |
| 25 | 0x747918 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1a3, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1a3, 4) | inferred |
| 26 | 0x747918 | (unique, 0x100004e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x747928 | *((unique, 0x100004ee, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x1, 2) | exact |
| 28 | 0x747928 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1aa, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1aa, 4) | inferred |
| 29 | 0x747928 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x747928 | (unique, 0x100004ee, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004ee, 8) | (unique, 0xbe00, 8) | inferred |
| 31 | 0x74792c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x74792c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1ae, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1ae, 4) | inferred |
| 33 | 0x74792c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x74792c | (unique, 0x100004fe, 8) = (unique, 0x100004f6, 8) + (const, 0x2, 8) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (const, 0x2, 8) | exact |
| 35 | 0x74792c | (unique, 0x100004f6, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100000fe, 8) | inferred |
| 36 | 0x74792c | (unique, 0xbc00, 8) = cast((unique, 0x100004fe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fe, 8) | inferred |
| 37 | 0x747934 | *((unique, 0x100003a6, 8)) = (unique, 0x1000050e, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x1000050e, 8) | exact |
| 38 | 0x747934 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1b7, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1b7, 4) | inferred |
| 39 | 0x747934 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0x93a3b8, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0x93a3b8, 8) | inferred |
| 40 | 0x747934 | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x747934 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 42 | 0x747934 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 4)) | (unique, 0x1000010e, 8) | (unique, 0x10000506, 8), (const, 0x0, 4) | inferred |
| 43 | 0x747934 | (unique, 0x1000050e, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100000c6, 8) | inferred |
| 44 | 0x747938 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x747938 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x747938 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 47 | 0x74793c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x74793c | if ((unique, 0x31600, 1)) goto (ram, 0x747b08, 1) |  | (ram, 0x747b08, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x747940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 50 | 0x747940 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x747944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x747944 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 53 | 0x747948 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 54 | 0x747948 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1c2, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1c2, 4) | inferred |
| 55 | 0x74794c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfe, 4) | inferred |
| 56 | 0x747950 | if ((register, 0x108, 1)) goto (ram, 0x747b08, 1) |  | (ram, 0x747b08, 1), (register, 0x108, 1) | inferred |
| 57 | 0x747954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x747954 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x747954 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x10, 8) | inferred |
| 60 | 0x747958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x747958 | (unique, 0x1000013e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 62 | 0x747958 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 63 | 0x747958 | (unique, 0x1000051e, 8) = (unique, 0x10000516, 8) + (const, 0x4, 8) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0x4, 8) | exact |
| 64 | 0x747958 | (unique, 0x10000516, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000146, 8) | inferred |
| 65 | 0x747958 | (unique, 0xbc00, 8) = cast((unique, 0x1000051e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051e, 8) | inferred |
| 66 | 0x74795c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x74795c | if ((unique, 0x31500, 1)) goto (ram, 0x747b08, 1) |  | (ram, 0x747b08, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x747964 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 69 | 0x747964 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1d9, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1d9, 4) | inferred |
| 70 | 0x747964 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x747964 | (unique, 0x1000052e, 8) = (unique, 0x10000526, 8) + (const, 0x2, 8) | (unique, 0x1000052e, 8) | (unique, 0x10000526, 8), (const, 0x2, 8) | exact |
| 72 | 0x747964 | (unique, 0x10000526, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x10000526, 8) | (unique, 0x10000156, 8) | inferred |
| 73 | 0x747964 | (unique, 0xbc00, 8) = cast((unique, 0x1000052e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000052e, 8) | inferred |
| 74 | 0x747968 | branch((ram, 0x747b08, 1)) |  | (ram, 0x747b08, 1) | inferred |
| 75 | 0x74796c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x74796c | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x74796c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x10, 8) | inferred |
| 78 | 0x747970 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x747970 | if ((unique, 0x31600, 1)) goto (ram, 0x747adc, 1) |  | (ram, 0x747adc, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x747974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 81 | 0x747974 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x747978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x747978 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 84 | 0x74797c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 85 | 0x74797c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x9d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x9d, 4) | inferred |
| 86 | 0x747980 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd2, 4) | inferred |
| 87 | 0x747984 | if ((register, 0x108, 1)) goto (ram, 0x747adc, 1) |  | (ram, 0x747adc, 1), (register, 0x108, 1) | inferred |
| 88 | 0x747988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x747988 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x747988 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 91 | 0x747988 | (unique, 0x10000456, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 92 | 0x747988 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000456, 8), (const, 0x18, 8) | inferred |
| 93 | 0x74798c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x74798c | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x74798c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x10, 8) | inferred |
| 96 | 0x747990 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x747990 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 98 | 0x747990 | (unique, 0x10000466, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 99 | 0x747990 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000466, 8), (const, 0x8, 8) | inferred |
| 100 | 0x747998 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 101 | 0x74799c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7479a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 103 | 0x7479a0 | (unique, 0x3b500, 8) = phi((unique, 0x100004b6, 8), (unique, 0x100004be, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004b6, 8), (unique, 0x100004be, 8) | inferred |
| 104 | 0x7479a0 | (unique, 0x100004b6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004b6, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x7479a0 | (unique, 0x100004be, 8) = copy((unique, 0x1000055e, 8)) | (unique, 0x100004be, 8) | (unique, 0x1000055e, 8) | inferred |
| 106 | 0x7479a0 | (unique, 0x1000055e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000055e, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x7479a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7479a4 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7479a4 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7479a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fe, 8), (const, 0x8, 8) | inferred |
| 111 | 0x7479ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000566, 8) | exact |
| 112 | 0x7479ac | (unique, 0x100001c6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 113 | 0x7479ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7479ac | (unique, 0x10000566, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000566, 8) | (unique, 0xc000, 8) | inferred |
| 115 | 0x7479b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7479b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 117 | 0x7479b8 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 118 | 0x7479bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x7479c8 | (register, 0x100, 1) = float_lessequal((ram, 0x98cde4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (ram, 0x98cde4, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x7479cc | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 121 | 0x7479cc | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 122 | 0x7479cc | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x7479cc | (unique, 0x3c500, 1) = phi((register, 0x4040, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4040, 1), (unique, 0x3c500, 1) | inferred |
| 124 | 0x7479d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 125 | 0x7479d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 126 | 0x7479d8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x10e, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x10e, 4) | inferred |
| 127 | 0x7479dc | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x7479dc | (unique, 0x100001e6, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001e6, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 129 | 0x7479dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7479e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x7479e0 | (unique, 0x100001f6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 132 | 0x7479e0 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 133 | 0x7479e0 | (unique, 0x10000576, 8) = (unique, 0x1000056e, 8) + (const, 0x4, 8) | (unique, 0x10000576, 8) | (unique, 0x1000056e, 8), (const, 0x4, 8) | exact |
| 134 | 0x7479e0 | (unique, 0x1000056e, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x1000056e, 8) | (unique, 0x100001fe, 8) | inferred |
| 135 | 0x7479e0 | (unique, 0xc000, 8) = cast((unique, 0x10000576, 8)) | (unique, 0xc000, 8) | (unique, 0x10000576, 8) | inferred |
| 136 | 0x7479e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000057e, 8) | exact |
| 137 | 0x7479e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 138 | 0x7479e4 | (unique, 0x10000216, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7479e4 | (unique, 0x1000057e, 8) = cast((unique, 0x10000216, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000216, 8) | inferred |
| 140 | 0x7479ec | (ram, 0x32b7f0, 8)((unique, 0x10000586, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000586, 8) | inferred |
| 141 | 0x7479ec | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x119, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x119, 4) | inferred |
| 142 | 0x7479ec | (unique, 0x10000586, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000586, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 143 | 0x747a00 | *((unique, 0x1000058e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000058e, 8), (const, 0x0, 2) | exact |
| 144 | 0x747a00 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x122, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x122, 4) | inferred |
| 145 | 0x747a00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x747a00 | (unique, 0x1000058e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000058e, 8) | (unique, 0xbe00, 8) | inferred |
| 147 | 0x747a08 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 148 | 0x747a08 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x12d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x12d, 4) | inferred |
| 149 | 0x747a08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 150 | 0x747a0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 151 | 0x747a0c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x131, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x131, 4) | inferred |
| 152 | 0x747a0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 153 | 0x747a10 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 154 | 0x747a14 | *((unique, 0x1000040e, 8)) = (unique, 0x1000059e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (unique, 0x1000059e, 8) | exact |
| 155 | 0x747a14 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x13a, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x13a, 4) | inferred |
| 156 | 0x747a14 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x93a658, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x93a658, 8) | inferred |
| 157 | 0x747a14 | (unique, 0x10000596, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x747a14 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 159 | 0x747a14 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 4)) | (unique, 0x1000023e, 8) | (unique, 0x10000596, 8), (const, 0x0, 4) | inferred |
| 160 | 0x747a14 | (unique, 0x1000059e, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x1000059e, 8) | (unique, 0x100000de, 8) | inferred |
| 161 | 0x747a18 | *((unique, 0x100005a6, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x40d8, 8) | exact |
| 162 | 0x747a18 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x13d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x13d, 4) | inferred |
| 163 | 0x747a18 | (unique, 0x10000246, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 164 | 0x747a18 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000246, 8), (const, 0x10, 8) | inferred |
| 165 | 0x747a18 | (unique, 0x100005a6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005a6, 8) | (register, 0x40a0, 8) | inferred |
| 166 | 0x747a1c | *((unique, 0x1000047e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047e, 8), (const, 0x0, 8) | exact |
| 167 | 0x747a1c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x140, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x140, 4) | inferred |
| 168 | 0x747a1c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 169 | 0x747a1c | (unique, 0x10000266, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 170 | 0x747a1c | (unique, 0x10000416, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 171 | 0x747a1c | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 172 | 0x747a20 | (ram, 0x31ae10, 8)((const, 0x400, 4)) |  | (ram, 0x31ae10, 8), (const, 0x400, 4) | inferred |
| 173 | 0x747a20 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x142, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x142, 4) | inferred |
| 174 | 0x747a24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100005ae, 8) | exact |
| 175 | 0x747a24 | (unique, 0x100005ae, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005ae, 8) | (register, 0x40a0, 8) | inferred |
| 176 | 0x747a28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x747a28 | if ((unique, 0x31600, 1)) goto (ram, 0x747a34, 1) |  | (ram, 0x747a34, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x747a30 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x100005b6, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100005b6, 8) | inferred |
| 179 | 0x747a30 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x149, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x149, 4) | inferred |
| 180 | 0x747a30 | (unique, 0x100005b6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005b6, 8) | (register, 0x40a0, 8) | inferred |
| 181 | 0x747a34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005be, 8) | exact |
| 182 | 0x747a34 | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 183 | 0x747a34 | (unique, 0x10000276, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000276, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 184 | 0x747a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 185 | 0x747a34 | (unique, 0x100005be, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005be, 8) | (unique, 0xc000, 8) | inferred |
| 186 | 0x747a3c | *((unique, 0x100005c6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c6, 8), (unique, 0x48f00, 4) | exact |
| 187 | 0x747a3c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x151, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x151, 4) | inferred |
| 188 | 0x747a3c | (unique, 0x10000286, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 189 | 0x747a3c | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 190 | 0x747a3c | (unique, 0x1000041e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 191 | 0x747a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 192 | 0x747a3c | (unique, 0x100005c6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005c6, 8) | (unique, 0xc000, 8) | inferred |
| 193 | 0x747a40 | (unique, 0x100005ce, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005ce, 8) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 194 | 0x747a40 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 195 | 0x747a40 | (register, 0x4040, 8) = cast((unique, 0x100005ce, 8)) | (register, 0x4040, 8) | (unique, 0x100005ce, 8) | inferred |
| 196 | 0x747a44 | *((unique, 0x1000048e, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000048e, 8), (register, 0x4040, 8) | exact |
| 197 | 0x747a44 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x155, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x155, 4) | inferred |
| 198 | 0x747a44 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 199 | 0x747a44 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 200 | 0x747a44 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 201 | 0x747a48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 202 | 0x747a48 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x157, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x157, 4) | inferred |
| 203 | 0x747a48 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 204 | 0x747a48 | (unique, 0x100005de, 8) = (unique, 0x100005d6, 8) + (const, 0x4, 8) | (unique, 0x100005de, 8) | (unique, 0x100005d6, 8), (const, 0x4, 8) | exact |
| 205 | 0x747a48 | (unique, 0x100005d6, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100002ae, 8) | inferred |
| 206 | 0x747a48 | (unique, 0xc000, 8) = cast((unique, 0x100005de, 8)) | (unique, 0xc000, 8) | (unique, 0x100005de, 8) | inferred |
| 207 | 0x747a4c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 208 | 0x747a4c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x15a, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x15a, 4) | inferred |
| 209 | 0x747a4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 210 | 0x747a50 | *((unique, 0xbc00, 8)) = (unique, 0x3c500, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | exact |
| 211 | 0x747a50 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x15d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x15d, 4) | inferred |
| 212 | 0x747a50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 213 | 0x747a54 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 214 | 0x747a54 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x160, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x160, 4) | inferred |
| 215 | 0x747a54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 216 | 0x747a58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 217 | 0x747a58 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x164, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x164, 4) | inferred |
| 218 | 0x747a58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 219 | 0x747a5c | *((unique, 0x100005e6, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0xff, 1) | exact |
| 220 | 0x747a5c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x167, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x167, 4) | inferred |
| 221 | 0x747a5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 222 | 0x747a5c | (unique, 0x100005e6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005e6, 8) | (unique, 0xbc00, 8) | inferred |
| 223 | 0x747a60 | *((unique, 0x100005ee, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x0, 2) | exact |
| 224 | 0x747a60 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x16b, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x16b, 4) | inferred |
| 225 | 0x747a60 | (unique, 0x100002ee, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 226 | 0x747a60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ee, 8), (const, 0x18, 8) | inferred |
| 227 | 0x747a60 | (unique, 0x100005ee, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005ee, 8) | (unique, 0xbe00, 8) | inferred |
| 228 | 0x747a64 | branch((ram, 0x747b08, 1)) |  | (ram, 0x747b08, 1) | inferred |
| 229 | 0x747a6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 230 | 0x747a6c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x8e, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x8e, 4) | inferred |
| 231 | 0x747a74 | (ram, 0x323ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x323ae0, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x747a74 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x91, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x91, 4) | inferred |
| 233 | 0x747a78 | branch((ram, 0x747b08, 1)) |  | (ram, 0x747b08, 1) | inferred |
| 234 | 0x747a80 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 235 | 0x747a80 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1dd, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1dd, 4) | inferred |
| 236 | 0x747a84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x747a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 238 | 0x747a8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 239 | 0x747a94 | (ram, 0x32b7f0, 8)((unique, 0x100004c6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004c6, 8) | inferred |
| 240 | 0x747a94 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1ee, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1ee, 4) | inferred |
| 241 | 0x747a94 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 242 | 0x747aa0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 243 | 0x747aa0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1f4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1f4, 4) | inferred |
| 244 | 0x747aa0 | (unique, 0x10000306, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 245 | 0x747aa0 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 246 | 0x747aa0 | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 247 | 0x747aa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000436, 8), (const, 0x8, 8) | inferred |
| 248 | 0x747aa4 | *((unique, 0x100004ce, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ce, 8), (const, 0x0, 4) | exact |
| 249 | 0x747aa4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1f7, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1f7, 4) | inferred |
| 250 | 0x747aa4 | (unique, 0x1000031e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 251 | 0x747aa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031e, 8), (const, 0x10, 8) | inferred |
| 252 | 0x747aa4 | (unique, 0x100004ce, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004ce, 8) | (unique, 0xc000, 8) | inferred |
| 253 | 0x747aa8 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 254 | 0x747aa8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1fa, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1fa, 4) | inferred |
| 255 | 0x747aa8 | (unique, 0x10000336, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 256 | 0x747aa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000336, 8), (const, 0x14, 8) | inferred |
| 257 | 0x747ab0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 258 | 0x747ab0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x205, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x205, 4) | inferred |
| 259 | 0x747ab0 | (unique, 0x10000346, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 260 | 0x747ab0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000346, 8), (const, 0x15, 8) | inferred |
| 261 | 0x747ab4 | *((unique, 0x10000446, 8)) = (unique, 0x100004de, 8) |  | (const, 0x1b1, 4), (unique, 0x10000446, 8), (unique, 0x100004de, 8) | exact |
| 262 | 0x747ab4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x207, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x207, 4) | inferred |
| 263 | 0x747ab4 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0x93a578, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0x93a578, 8) | inferred |
| 264 | 0x747ab4 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x747ab4 | (unique, 0x10000446, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 266 | 0x747ab4 | (unique, 0x10000356, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 4)) | (unique, 0x10000356, 8) | (unique, 0x100004d6, 8), (const, 0x0, 4) | inferred |
| 267 | 0x747ab4 | (unique, 0x100004de, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x100004de, 8) | (unique, 0x100000d6, 8) | inferred |
| 268 | 0x747ab8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 269 | 0x747ab8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x20a, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x20a, 4) | inferred |
| 270 | 0x747ab8 | (unique, 0x1000035e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 271 | 0x747ab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x18, 8) | inferred |
| 272 | 0x747abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x747abc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 274 | 0x747ac0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 275 | 0x747ac0 | if ((unique, 0x31300, 1)) goto (ram, 0x747ad0, 1) |  | (ram, 0x747ad0, 1), (unique, 0x31300, 1) | inferred |
| 276 | 0x747ac8 | (register, 0x4000, 1) = (ram, 0x3213b0, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x3213b0, 8), (register, 0x4010, 8) | inferred |
| 277 | 0x747ac8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x212, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x212, 4) | inferred |
| 278 | 0x747acc | if ((register, 0x4000, 1)) goto (ram, 0x747b08, 1) |  | (ram, 0x747b08, 1), (register, 0x4000, 1) | inferred |
| 279 | 0x747ad0 | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 280 | 0x747ad4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 281 | 0x747ad4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x21b, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x21b, 4) | inferred |
| 282 | 0x747ad4 | (unique, 0x10000376, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 283 | 0x747ad4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000376, 8), (const, 0x15, 8) | inferred |
| 284 | 0x747ad8 | branch((ram, 0x747b08, 1)) |  | (ram, 0x747b08, 1) | inferred |
| 285 | 0x747adc | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 286 | 0x747ae0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 287 | 0x747ae0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x16f, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x16f, 4) | inferred |
| 288 | 0x747ae8 | (ram, 0x329ba0, 8)((unique, 0x10000536, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000536, 8) | inferred |
| 289 | 0x747ae8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x172, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x172, 4) | inferred |
| 290 | 0x747ae8 | (unique, 0x10000536, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000536, 8) | (register, 0x4000, 8) | inferred |
| 291 | 0x747af8 | *((unique, 0x1000053e, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000053e, 8), (const, 0x1, 2) | exact |
| 292 | 0x747af8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x179, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x179, 4) | inferred |
| 293 | 0x747af8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 294 | 0x747af8 | (unique, 0x1000053e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000053e, 8) | (unique, 0xbe00, 8) | inferred |
| 295 | 0x747afc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 296 | 0x747afc | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x17d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x17d, 4) | inferred |
| 297 | 0x747afc | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 298 | 0x747afc | (unique, 0x1000054e, 8) = (unique, 0x10000546, 8) + (const, 0x2, 8) | (unique, 0x1000054e, 8) | (unique, 0x10000546, 8), (const, 0x2, 8) | exact |
| 299 | 0x747afc | (unique, 0x10000546, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000038e, 8) | inferred |
| 300 | 0x747afc | (unique, 0xbc00, 8) = cast((unique, 0x1000054e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054e, 8) | inferred |
| 301 | 0x747b04 | *((unique, 0x1000049e, 8)) = (unique, 0x10000556, 8) |  | (const, 0x1b1, 4), (unique, 0x1000049e, 8), (unique, 0x10000556, 8) | exact |
| 302 | 0x747b04 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x186, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x186, 4) | inferred |
| 303 | 0x747b04 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x93a3b8, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x93a3b8, 8) | inferred |
| 304 | 0x747b04 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x747b04 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 306 | 0x747b04 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 307 | 0x747b04 | (unique, 0x10000556, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x10000556, 8) | (unique, 0x100000ce, 8) | inferred |
| 308 | 0x747b08 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 309 | 0x747b08 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 310 | 0x747b08 | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0... | inferred |
| 311 | 0x747b24 | return (unique, 0x10000606, 8) |  | (const, 0x0, 8), (unique, 0x10000606, 8) | inferred |
| 312 | 0x747b24 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 313 | 0x747b24 | (unique, 0x10000606, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000606, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x74789c\n0x7478c8"]
    BB1["Block 1\n0x7478fc\n0x747900"]
    BB2["Block 2\n0x747a7c\n0x747ac0"]
    BB3["Block 3\n0x747ac4\n0x747acc"]
    BB4["Block 4\n0x747ad0\n0x747ad8"]
    BB5["Block 5\n0x747904\n0x747908"]
    BB6["Block 6\n0x74790c\n0x74793c"]
    BB7["Block 7\n0x747940\n0x747950"]
    BB8["Block 8\n0x747954\n0x74795c"]
    BB9["Block 9\n0x747960\n0x747968"]
    BB10["Block 10\n0x7478cc\n0x7478d0"]
    BB11["Block 11\n0x74796c\n0x747970"]
    BB12["Block 12\n0x747974\n0x747984"]
    BB13["Block 13\n0x747adc\n0x747b04"]
    BB14["Block 14\n0x747988\n0x7479a0"]
    BB15["Block 15\n0x7479a0\n0x7479a0"]
    BB16["Block 16\n0x7479a0\n0x7479cc"]
    BB17["Block 17\n0x7479cc\n0x7479cc"]
    BB18["Block 18\n0x7479cc\n0x747a28"]
    BB19["Block 19\n0x747a2c\n0x747a30"]
    BB20["Block 20\n0x747a34\n0x747a64"]
    BB21["Block 21\n0x7478d4\n0x7478d8"]
    BB22["Block 22\n0x747a68\n0x747a78"]
    BB23["Block 23\n0x7478dc\n0x7478e0"]
    BB24["Block 24\n0x7478e4\n0x7478f8"]
    BB25["Block 25\n0x747b08\n0x747b24"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB25
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB25
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74789c | 0x7478c8 | 0 | 2 |
| 1 | 0x7478fc | 0x747900 | 1 | 2 |
| 2 | 0x747a7c | 0x747ac0 | 1 | 2 |
| 3 | 0x747ac4 | 0x747acc | 1 | 2 |
| 4 | 0x747ad0 | 0x747ad8 | 2 | 1 |
| 5 | 0x747904 | 0x747908 | 1 | 2 |
| 6 | 0x74790c | 0x74793c | 1 | 2 |
| 7 | 0x747940 | 0x747950 | 1 | 2 |
| 8 | 0x747954 | 0x74795c | 1 | 2 |
| 9 | 0x747960 | 0x747968 | 1 | 1 |
| 10 | 0x7478cc | 0x7478d0 | 1 | 2 |
| 11 | 0x74796c | 0x747970 | 1 | 2 |
| 12 | 0x747974 | 0x747984 | 1 | 2 |
| 13 | 0x747adc | 0x747b04 | 2 | 1 |
| 14 | 0x747988 | 0x7479a0 | 1 | 2 |
| 15 | 0x7479a0 | 0x7479a0 | 1 | 1 |
| 16 | 0x7479a0 | 0x7479cc | 2 | 2 |
| 17 | 0x7479cc | 0x7479cc | 1 | 1 |
| 18 | 0x7479cc | 0x747a28 | 2 | 2 |
| 19 | 0x747a2c | 0x747a30 | 1 | 1 |
| 20 | 0x747a34 | 0x747a64 | 2 | 1 |
| 21 | 0x7478d4 | 0x7478d8 | 1 | 2 |
| 22 | 0x747a68 | 0x747a78 | 1 | 1 |
| 23 | 0x7478dc | 0x7478e0 | 1 | 2 |
| 24 | 0x7478e4 | 0x7478f8 | 1 | 1 |
| 25 | 0x747b08 | 0x747b24 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x74789c\n0x7478cb"]
    BB1["Block 1\n0x7478cc\n0x7478d3"]
    BB2["Block 2\n0x7478d4\n0x7478db"]
    BB3["Block 3\n0x7478dc\n0x7478e3"]
    BB4["Block 4\n0x7478e4\n0x7478fb"]
    BB5["Block 5\n0x7478fc\n0x747903"]
    BB6["Block 6\n0x747904\n0x74790b"]
    BB7["Block 7\n0x74790c\n0x74793f"]
    BB8["Block 8\n0x747940\n0x747953"]
    BB9["Block 9\n0x747954\n0x74795f"]
    BB10["Block 10\n0x747960\n0x74796b"]
    BB11["Block 11\n0x74796c\n0x747973"]
    BB12["Block 12\n0x747974\n0x747987"]
    BB13["Block 13\n0x747988\n0x747a2b"]
    BB14["Block 14\n0x747a2c\n0x747a33"]
    BB15["Block 15\n0x747a34\n0x747a67"]
    BB16["Block 16\n0x747a68\n0x747a7b"]
    BB17["Block 17\n0x747a7c\n0x747ac3"]
    BB18["Block 18\n0x747ac4\n0x747acf"]
    BB19["Block 19\n0x747ad0\n0x747adb"]
    BB20["Block 20\n0x747adc\n0x747b07"]
    BB21["Block 21\n0x747b08\n0x747b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB21
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74789c | 0x7478cb | 12 |
| 1 | 0x7478cc | 0x7478d3 | 2 |
| 2 | 0x7478d4 | 0x7478db | 2 |
| 3 | 0x7478dc | 0x7478e3 | 2 |
| 4 | 0x7478e4 | 0x7478fb | 6 |
| 5 | 0x7478fc | 0x747903 | 2 |
| 6 | 0x747904 | 0x74790b | 2 |
| 7 | 0x74790c | 0x74793f | 13 |
| 8 | 0x747940 | 0x747953 | 5 |
| 9 | 0x747954 | 0x74795f | 3 |
| 10 | 0x747960 | 0x74796b | 3 |
| 11 | 0x74796c | 0x747973 | 2 |
| 12 | 0x747974 | 0x747987 | 5 |
| 13 | 0x747988 | 0x747a2b | 41 |
| 14 | 0x747a2c | 0x747a33 | 2 |
| 15 | 0x747a34 | 0x747a67 | 13 |
| 16 | 0x747a68 | 0x747a7b | 5 |
| 17 | 0x747a7c | 0x747ac3 | 18 |
| 18 | 0x747ac4 | 0x747acf | 3 |
| 19 | 0x747ad0 | 0x747adb | 3 |
| 20 | 0x747adc | 0x747b07 | 11 |
| 21 | 0x747b08 | 0x747b27 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 18 | 19 |
| 18 | 20 |
| 10 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexJump * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100005fe, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100004ee, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000058e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000040e, 8) |
| global_write | addr: (unique, 0x100005a6, 8) |
| global_write | addr: (unique, 0x1000047e, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100005c6, 8) |
| global_write | addr: (unique, 0x1000048e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005e6, 8) |
| global_write | addr: (unique, 0x100005ee, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323ae0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    CreateSubTask -->|"call"| ConditionSatisfied_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleHitHead_callee["CTaskSimpleHitHead"]
    CreateSubTask -->|"call"| CTaskSimpleHitHead_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    IsInPlayersGroup_callee["IsInPlayersGroup"]
    CreateSubTask -->|"call"| IsInPlayersGroup_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexJump` | `0x747794` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x747910` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x747918` | No | Yes | CTaskComplex |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x747948` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74797c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7479d8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7479ec` | No | Yes | CTaskSimple |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x747a20` | No | Yes | ConditionSatisfied |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x747a30` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x747a6c` | No | Yes | operator_new |
| `CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x323ae0` | `0x747a74` | No | Yes | CTaskSimpleHitHead |
| `operator_new` | `CTask` | `0x32c460` | `0x747a80` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x747a94` | No | Yes | CTaskSimple |
| `IsInPlayersGroup` | `CPedGroups` | `0x3213b0` | `0x747ac8` | No | Yes | IsInPlayersGroup |
| `operator_new` | `CTask` | `0x32c460` | `0x747ae0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x747ae8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883628` | — | — | INDIRECTION | No | Yes |
| `0x8fd770` | — | — | DATA | No | Yes |
| `0x74785c` | CTaskComplexJump::CreateNextSubTask | CTaskComplexJump | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexJump::CreateSubTask | CTaskComplexJump | WRITE | Yes | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
