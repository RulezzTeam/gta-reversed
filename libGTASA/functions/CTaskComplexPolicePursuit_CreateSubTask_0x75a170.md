# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexPolicePursuit::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a170` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexPolicePursuit * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x75a170` .. `0x75a327` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1281
DWARF DIE: 104e2b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexPolicePursuit * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75a170
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: CTask * CreateSubTask(CTaskComplexPolicePursuit * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskPolice.cpp:1281
   DWARF DIE: 104e2b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexPolicePursuit * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexPolicePursuit::CreateSubTask
          (CTaskComplexPolicePursuit *this,int iSubTaskType,CPed *pPed)

{
  byte bVar1;
  CTaskSimpleRunAnim *this_00;
  CTaskComplex *this_01;
  CTaskSimpleStandStill *this_02;
  CTaskComplex *ppAddress;
  CPlayerPed *this_03;
  float fVar2;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType < 0x38b) {
    if (iSubTaskType == 0xcb) {
      this_02 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,0,false,false,8.0);
      return (CTask *)this_02;
    }
    if (iSubTaskType != 0x1a5) {
      return (CTask *)0x0;
    }
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
    return (CTask *)this_00;
  }
  if (iSubTaskType == 0x38b) {
    this_01 = CTask::operator_new(0x60);
    this_03 = (CPlayerPed *)pPed->m_pMyVehicle;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar2 = (CModelInfo::ms_modelInfoPtrs
             [(this_03->super_CPed).super_CPhysical.super_CEntity.m_nModelIndex]->m_pColModel->
            super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(this_01);
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    ppAddress = this_01 + 1;
    (ppAddress->super_CTask)._vptr_CTask = (_func_int **)this_03;
    *(undefined8 *)((long)&this_01[1].m_pSubTask + 4) = 0x40000000;
    *(undefined4 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 0x40000000;
    bVar1 = *(undefined1 *)((long)&this_01[3].m_pSubTask + 4);
    this_01[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)&this_01[3].m_pSubTask + 4) = bVar1 & 0xf0 | 3;
    this_01[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
    *(float *)&this_01[1].m_pSubTask = fVar2 + 1.0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_01[2].m_pSubTask = 0;
    this_01[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)((long)&this_01[2].m_pSubTask + 4) = 0;
    *(undefined4 *)&this_01[3].m_pSubTask = 6;
  }
  else {
    if (iSubTaskType != 0x44d) {
      return (CTask *)0x0;
    }
    if (this->m_pClosestPlayer == (CPlayerPed *)0x0) {
      return (CTask *)0x0;
    }
    this_01 = CTask::operator_new(0x40);
    this_03 = this->m_pClosestPlayer;
                    /* Begin: inline void CTaskComplexArrestPed(CTaskComplexArrestPed * this, CPed *
                       pTargetPed) */
    CTaskComplex::CTaskComplex(this_01);
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexArrestPed_0093ade8;
    ppAddress = (CTaskComplex *)&this_01[1].super_CTask.m_pParent;
    *(CPlayerPed **)ppAddress = this_03;
    this_01[2].super_CTask.m_pParent = (CTask *)0x0;
  }
  if (this_03 != (CPlayerPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_03,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a194` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Signed integer less-than (<) |
| 1 | `0x75a194` | **CBRANCH** | `` | `(ram, 0x75a1e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x75a198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 3 | `0x75a19c` | **CBRANCH** | `` | `(ram, 0x75a238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75a1a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1a5, 4)` | Integer inequality comparison (!=) |
| 5 | `0x75a1a4` | **CBRANCH** | `` | `(ram, 0x75a310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x75a1ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 7 | `0x75a1d0` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 8 | `0x75a1d0` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 9 | `0x75a1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x100004bb, 8)` | Store value to memory address |
| 10 | `0x75a1e0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75a1e0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75a1e0` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75a1e0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75a1e0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75a1e0` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 16 | `0x75a1e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 17 | `0x75a1ec` | **CBRANCH** | `` | `(ram, 0x75a25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x75a1f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x44d, 4)` | Integer inequality comparison (!=) |
| 19 | `0x75a1f4` | **CBRANCH** | `` | `(ram, 0x75a310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75a1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x75a1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75a1fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x75a1fc` | **CBRANCH** | `` | `(ram, 0x75a30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x75a204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 25 | `0x75a208` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x75a208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75a210` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x75a224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x10000563, 8)` | Store value to memory address |
| 29 | `0x75a224` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x93ade8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75a224` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75a224` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75a224` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 33 | `0x75a228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 34 | `0x75a228` | **PTRADD** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x75a228` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75a228` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x1000034a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75a228` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000056b, 8)` | Type cast without changing bit representation |
| 38 | `0x75a228` | **CAST** | `(unique, 0x10000573, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x75a22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x75a22c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75a22c` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x75a22c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75a23c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 44 | `0x75a254` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 45 | `0x75a260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 46 | `0x75a264` | **LOAD** | `(unique, 0x100004cb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x75a264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75a264` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100004cb, 8)` | Type cast without changing bit representation |
| 49 | `0x75a274` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x75a274` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x75a274` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75a274` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75a274` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75a274` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75a27c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x75a27c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75a27c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x75a280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x75a280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x75a284` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x75a284` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75a284` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000231, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75a284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75a288` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 65 | `0x75a28c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x75a2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x100004d3, 8)` | Store value to memory address |
| 67 | `0x75a2a8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x75a2a8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75a2a8` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75a2a8` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 71 | `0x75a2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x100004db, 8)` | Store value to memory address |
| 72 | `0x75a2b0` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x75a2b0` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x75a2b0` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75a2b0` | **CAST** | `(unique, 0x100004db, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 76 | `0x75a2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 77 | `0x75a2b4` | **PTRADD** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x75a2b4` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75a2b4` | **INT_ADD** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x75a2b4` | **CAST** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 81 | `0x75a2b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 82 | `0x75a2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 83 | `0x75a2b8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75a2b8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75a2b8` | **INT_ADD** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004f3, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x75a2b8` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x75a2b8` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 88 | `0x75a2b8` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x100004fb, 8)` | Type cast without changing bit representation |
| 89 | `0x75a2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x75a2bc` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x75a2bc` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x75a2bc` | **INT_ADD** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x4, 8)` | Integer addition |
| 93 | `0x75a2bc` | **CAST** | `(unique, 0x10000503, 8)` | `(unique, 0x100003a2, 8)` | Type cast without changing bit representation |
| 94 | `0x75a2bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000050b, 8)` | Type cast without changing bit representation |
| 95 | `0x75a2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 96 | `0x75a2c0` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x75a2c0` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75a2c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75a2cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 100 | `0x75a2d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 101 | `0x75a2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 102 | `0x75a2d4` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x75a2d4` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x75a2d4` | **INT_ADD** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x75a2d4` | **CAST** | `(unique, 0x10000513, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 106 | `0x75a2d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051b, 8)` | Type cast without changing bit representation |
| 107 | `0x75a2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000523, 8)` | Store value to memory address |
| 108 | `0x75a2e0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75a2e0` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x75a2e0` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x75a2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75a2e0` | **CAST** | `(unique, 0x10000523, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 113 | `0x75a2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (register, 0x5100, 4)` | Store value to memory address |
| 114 | `0x75a2e4` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x75a2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75a2e4` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 117 | `0x75a2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 2)` | Store value to memory address |
| 118 | `0x75a2e8` | **PTRADD** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x75a2e8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000412, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x75a2e8` | **CAST** | `(unique, 0x10000533, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 121 | `0x75a2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x75a2ec` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75a2ec` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x75a2ec` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x75a2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 2)` | Store value to memory address |
| 126 | `0x75a2f0` | **PTRADD** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x75a2f0` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x75a2f0` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x75a2f0` | **INT_ADD** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053b, 8), (const, 0x4, 8)` | Integer addition |
| 130 | `0x75a2f0` | **CAST** | `(unique, 0x1000053b, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 131 | `0x75a2f0` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000543, 8)` | Type cast without changing bit representation |
| 132 | `0x75a2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 133 | `0x75a2f4` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x75a2f4` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x75a2f4` | **INT_ADD** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x75a2f4` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000462, 8)` | Type cast without changing bit representation |
| 137 | `0x75a2f4` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000553, 8)` | Type cast without changing bit representation |
| 138 | `0x75a2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x6, 4)` | Store value to memory address |
| 139 | `0x75a2f8` | **PTRADD** | `(unique, 0x10000472, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x75a2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000472, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x75a2f8` | **CAST** | `(unique, 0x1000055b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 142 | `0x75a2fc` | **INT_NOTEQUAL** | `(unique, 0x100001f0, 1)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x75a2fc` | **CBRANCH** | `` | `(ram, 0x75a310, 1), (unique, 0x100001f0, 1)` | Conditional branch based on boolean condition |
| 144 | `0x75a2fc` | **MULTIEQUAL** | `(unique, 0x100001e0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x75a2fc` | **MULTIEQUAL** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000100, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x75a2fc` | **MULTIEQUAL** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x75a304` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000057b, 8), (unique, 0x10000583, 8)` | Direct function call |
| 148 | `0x75a304` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 149 | `0x75a304` | **CAST** | `(unique, 0x10000583, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 150 | `0x75a308` | **BRANCH** | `` | `(ram, 0x75a310, 1)` | Unconditional jump to target address |
| 151 | `0x75a310` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100001f1, 8)` | Direct copy/assignment of a value |
| 152 | `0x75a310` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x75a310` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x75a310` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 155 | `0x75a310` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 156 | `0x75a310` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x75a324` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000058b, 8)` | Return from current function |
| 158 | `0x75a324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 159 | `0x75a324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 160 | `0x75a324` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004b3, 8)` | Return from current function |
| 161 | `0x75a324` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004c3, 8)` | Return from current function |
| 162 | `0x75a324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 163 | `0x75a324` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 164 | `0x75a324` | **CAST** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 165 | `0x75a324` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 271 | 777 | 506 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 38 | 160 | 122 |
| this | (register, 0x4000, 8) | ? | — | 863 | 864 | 1 |
| pPed | (register, 0x4010, 8) | ? | — | 870 | 870 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 233 | 238 | 5 |
| this_03 | (unique, 0x100001e0, 8) | ? | — | 316 | 1036 | 720 |
| this_03 | (register, 0x40a0, 8) | ? | — | 871 | 1016 | 145 |
| this_03 | (register, 0x40a0, 8) | ? | — | 175 | 903 | 728 |
| this_01 | (unique, 0x100001f1, 8) | ? | — | 103 | 906 | 803 |
| this_01 | (register, 0x4000, 8) | ? | — | 210 | 1002 | 792 |
| this_01 | (register, 0x4000, 8) | ? | — | 173 | 967 | 794 |
| this_00 | (register, 0x4000, 8) | ? | — | 67 | 959 | 892 |
| ppAddress | (unique, 0x10000100, 8) | ? | — | 904 | 970 | 66 |
| ppAddress | (unique, 0x100001e8, 8) | ? | — | 904 | 1037 | 133 |
| ppAddress | (register, 0x4008, 8) | ? | — | 904 | 1035 | 131 |
| this_02 | (register, 0x4000, 8) | ? | — | 128 | 956 | 828 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexPolicePursuit * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_03 | (unique, 0x100001e0, 8) | 0x75a2fc | INT_NOTEQUAL@0x75a2fc, CAST@0x75a304 |
| this_01 | (unique, 0x100001f1, 8) | 0x75a2fc | COPY@0x75a310 |
| ppAddress | (unique, 0x100001e8, 8) | 0x75a2fc | CAST@0x75a304 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 62

## Decompiler AST

Nodes: 349 | Edges: 348

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75a170 | — |
| block_1 | BlockNode | B1 | 0x75a198 | — |
| block_2 | BlockNode | B2 | 0x75a238 | — |
| block_3 | BlockNode | B3 | 0x75a1a0 | — |
| block_4 | BlockNode | B4 | 0x75a1a8 | — |
| block_5 | BlockNode | B5 | 0x75a310 | — |
| block_6 | BlockNode | B6 | 0x75a1e8 | — |
| block_7 | BlockNode | B7 | 0x75a25c | — |
| block_8 | BlockNode | B8 | 0x75a1f0 | — |
| block_9 | BlockNode | B9 | 0x75a310 | — |
| block_10 | BlockNode | B10 | 0x75a1f8 | — |
| block_11 | BlockNode | B11 | 0x75a30c | — |
| block_12 | BlockNode | B12 | 0x75a200 | — |
| block_13 | BlockNode | B13 | 0x75a2fc | — |
| block_14 | BlockNode | B14 | 0x75a300 | — |
| block_15 | BlockNode | B15 | 0x75a310 | — |
| stmt_0 | StmtNode | assignment | 0x75a194 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x75a194 | 1 |
| expr_3 | ExprNode | None (ram, 0x75a1e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x75a198 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x75a19c | 3 |
| expr_7 | ExprNode | None (ram, 0x75a238, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x75a1a0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1a5, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x75a1a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x75a310, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x75a1ac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x75a1d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x87... | — | — |
| stmt_16 | StmtNode | assignment | 0x75a1d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (const, 0x843c84, 8) | — | — |
| stmt_18 | StmtNode | store | 0x75a1e0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x100004bb, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75a1e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x92c180, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75a1e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75a1e0 | 12 |
| expr_25 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75a1e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75a1e0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75a1e0 | 15 |
| expr_31 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000080, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75a1e8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x75a1ec | 17 |
| expr_35 | ExprNode | None (ram, 0x75a25c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x75a1f0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x44d, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x75a1f4 | 19 |
| expr_39 | ExprNode | None (ram, 0x75a310, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x75a1f8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75a1f8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75a1fc | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x75a1fc | 23 |
| expr_47 | ExprNode | None (ram, 0x75a30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x75a204 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | load | 0x75a208 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75a208 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | call | 0x75a210 | 27 |
| expr_55 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x75a224 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x10000563, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75a224 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x93ade8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75a224 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75a224 | 31 |
| expr_63 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75a224 | 32 |
| expr_65 | ExprNode | (unique, 0x10000563, 8) (unique, 0x10000088, 8) | — | — |
| stmt_66 | StmtNode | store | 0x75a228 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75a228 | 34 |
| expr_69 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75a228 | 35 |
| expr_71 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75a228 | 36 |
| expr_73 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x1000034a, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75a228 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (unique, 0x1000056b, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75a228 | 38 |
| expr_77 | ExprNode | (unique, 0x10000573, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | store | 0x75a22c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75a22c | 40 |
| expr_81 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75a22c | 41 |
| expr_83 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75a22c | 42 |
| expr_85 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x75a23c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | call | 0x75a254 | 44 |
| expr_89 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_90 | StmtNode | call | 0x75a260 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x75a264 | 46 |
| expr_93 | ExprNode | (unique, 0x100004cb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75a264 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75a264 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (unique, 0x100004cb, 8) | — | — |
| stmt_98 | StmtNode | load | 0x75a274 | 49 |
| expr_99 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75a274 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x75a274 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75a274 | 52 |
| expr_105 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75a274 | 53 |
| expr_107 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75a274 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b2, 8), (const, 0x32, 8) | — | — |
| stmt_110 | StmtNode | load | 0x75a27c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75a27c | 56 |
| expr_113 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75a27c | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x75a280 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75a280 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | load | 0x75a284 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75a284 | 61 |
| expr_123 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75a284 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000231, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75a284 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75a288 | 64 |
| expr_129 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_130 | StmtNode | call | 0x75a28c | 65 |
| expr_131 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | store | 0x75a2a8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x100004d3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75a2a8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75a2a8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75a2a8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75a2a8 | 70 |
| expr_141 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x10000070, 8) | — | — |
| stmt_142 | StmtNode | store | 0x75a2b0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x100004db, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75a2b0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75a2b0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75a2b0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75a2b0 | 75 |
| expr_151 | ExprNode | (unique, 0x100004db, 8) (register, 0x40a0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x75a2b4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75a2b4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75a2b4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75a2b4 | 79 |
| expr_159 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75a2b4 | 80 |
| expr_161 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x10000382, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75a2b4 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004eb, 8) | — | — |
| stmt_164 | StmtNode | store | 0x75a2b8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x40000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x75a2b8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75a2b8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75a2b8 | 85 |
| expr_171 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100004f3, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75a2b8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75a2b8 | 87 |
| expr_175 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x10000251, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75a2b8 | 88 |
| expr_177 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100004fb, 8) | — | — |
| stmt_178 | StmtNode | load | 0x75a2bc | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75a2bc | 90 |
| expr_181 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75a2bc | 91 |
| expr_183 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75a2bc | 92 |
| expr_185 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000503, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75a2bc | 93 |
| expr_187 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75a2bc | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000050b, 8) | — | — |
| stmt_190 | StmtNode | store | 0x75a2c0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75a2c0 | 96 |
| expr_193 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75a2c0 | 97 |
| expr_195 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75a2c0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75a2cc | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x75a2d0 | 100 |
| expr_201 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_202 | StmtNode | store | 0x75a2d4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x75a2d4 | 102 |
| expr_205 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75a2d4 | 103 |
| expr_207 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75a2d4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000513, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75a2d4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000513, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75a2d4 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000051b, 8) | — | — |
| stmt_214 | StmtNode | store | 0x75a2e0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000523, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75a2e0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75a2e0 | 109 |
| expr_219 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75a2e0 | 110 |
| expr_221 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75a2e0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ea, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75a2e0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000523, 8) (unique, 0x10000078, 8) | — | — |
| stmt_226 | StmtNode | store | 0x75a2e4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052b, 8), (register, 0x5100, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x75a2e4 | 114 |
| expr_229 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75a2e4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fa, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75a2e4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000052b, 8) (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | store | 0x75a2e8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x75a2e8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000412, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75a2e8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000412, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75a2e8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000533, 8) (unique, 0x10000178, 8) | — | — |
| stmt_242 | StmtNode | store | 0x75a2ec | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75a2ec | 122 |
| expr_245 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75a2ec | 123 |
| expr_247 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x75a2ec | 124 |
| expr_249 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | store | 0x75a2f0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x75a2f0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75a2f0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75a2f0 | 128 |
| expr_257 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75a2f0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000053b, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75a2f0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x75a2f0 | 131 |
| expr_263 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000543, 8) | — | — |
| stmt_264 | StmtNode | store | 0x75a2f4 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x75a2f4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000045a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x75a2f4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x75a2f4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x75a2f4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x10000462, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x75a2f4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000553, 8) | — | — |
| stmt_276 | StmtNode | store | 0x75a2f8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x75a2f8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000472, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x75a2f8 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000472, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x75a2f8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000055b, 8) (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x75a2fc | 142 |
| expr_285 | ExprNode | (unique, 0x100001f0, 1) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x75a2fc | 143 |
| expr_287 | ExprNode | None (ram, 0x75a310, 1), (unique, 0x100001f0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x75a2fc | 144 |
| expr_289 | ExprNode | (unique, 0x100001e0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75a2fc | 145 |
| expr_291 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000100, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x75a2fc | 146 |
| expr_293 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | call | 0x75a304 | 147 |
| expr_295 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000057b, 8), (unique, 0x10000583, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x75a304 | 148 |
| expr_297 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75a304 | 149 |
| expr_299 | ExprNode | (unique, 0x10000583, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x75a308 | 150 |
| expr_301 | ExprNode | None (ram, 0x75a310, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x75a310 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75a310 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x75a310 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x75a310 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75a310 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x75a310 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | return | 0x75a324 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (unique, 0x1000058b, 8) | — | — |
| stmt_316 | StmtNode | return | 0x75a324 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | return | 0x75a324 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | return | 0x75a324 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (unique, 0x100004b3, 8) | — | — |
| stmt_322 | StmtNode | return | 0x75a324 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (unique, 0x100004c3, 8) | — | — |
| stmt_324 | StmtNode | return | 0x75a324 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x75a324 | 163 |
| expr_327 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x75a324 | 164 |
| expr_329 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x75a324 | 165 |
| expr_331 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75a194 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x38b, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 1 | 0x75a194 | if ((unique, 0x2800, 1)) goto (ram, 0x75a1e8, 1) |  | (ram, 0x75a1e8, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x75a198 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 3 | 0x75a19c | if ((register, 0x108, 1)) goto (ram, 0x75a238, 1) |  | (ram, 0x75a238, 1), (register, 0x108, 1) | inferred |
| 4 | 0x75a1a0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1a5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1a5, 4) | inferred |
| 5 | 0x75a1a4 | if ((register, 0x108, 1)) goto (ram, 0x75a310, 1) |  | (ram, 0x75a310, 1), (register, 0x108, 1) | inferred |
| 6 | 0x75a1ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 7 | 0x75a1d0 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x10000068, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 8 | 0x75a1d0 | (unique, 0x10000068, 8) = copy((const, 0x843c84, 8)) | (unique, 0x10000068, 8) | (const, 0x843c84, 8) | inferred |
| 9 | 0x75a1e0 | *((unique, 0x100002fa, 8)) = (unique, 0x100004bb, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x100004bb, 8) | exact |
| 10 | 0x75a1e0 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x92c180, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x92c180, 8) | inferred |
| 11 | 0x75a1e0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75a1e0 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75a1e0 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75a1e0 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75a1e0 | (unique, 0x100004bb, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000080, 8) | inferred |
| 16 | 0x75a1e8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 17 | 0x75a1ec | if ((register, 0x108, 1)) goto (ram, 0x75a25c, 1) |  | (ram, 0x75a25c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x75a1f0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x44d, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x44d, 4) | inferred |
| 19 | 0x75a1f4 | if ((register, 0x108, 1)) goto (ram, 0x75a310, 1) |  | (ram, 0x75a310, 1), (register, 0x108, 1) | inferred |
| 20 | 0x75a1f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x75a1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x75a1fc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75a1fc | if ((unique, 0x31600, 1)) goto (ram, 0x75a30c, 1) |  | (ram, 0x75a30c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x75a204 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 25 | 0x75a208 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x75a208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x75a210 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x75a224 | *((unique, 0x10000201, 8)) = (unique, 0x10000563, 8) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x10000563, 8) | exact |
| 29 | 0x75a224 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x93ade8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x93ade8, 8) | inferred |
| 30 | 0x75a224 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x75a224 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75a224 | (unique, 0x10000563, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000088, 8) | inferred |
| 33 | 0x75a228 | *((unique, 0x10000573, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x40a0, 8) | exact |
| 34 | 0x75a228 | (unique, 0x10000342, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x75a228 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 36 | 0x75a228 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x8, 8)) | (unique, 0x1000056b, 8) | (unique, 0x1000034a, 8), (const, 0x8, 8) | inferred |
| 37 | 0x75a228 | (register, 0x4008, 8) = cast((unique, 0x1000056b, 8)) | (register, 0x4008, 8) | (unique, 0x1000056b, 8) | inferred |
| 38 | 0x75a228 | (unique, 0x10000573, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000573, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x75a22c | *((unique, 0x10000209, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 8) | exact |
| 40 | 0x75a22c | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x75a22c | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 42 | 0x75a22c | (unique, 0x10000209, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x75a23c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 44 | 0x75a254 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 45 | 0x75a260 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 46 | 0x75a264 | (unique, 0x100004cb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004cb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x75a264 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 48 | 0x75a264 | (register, 0x40a0, 8) = cast((unique, 0x100004cb, 8)) | (register, 0x40a0, 8) | (unique, 0x100004cb, 8) | inferred |
| 49 | 0x75a274 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x75a274 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 51 | 0x75a274 | (unique, 0x100000e0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x75a274 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x75a274 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75a274 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b2, 8), (const, 0x32, 8) | inferred |
| 55 | 0x75a27c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x75a27c | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 57 | 0x75a27c | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 58 | 0x75a280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x75a280 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 60 | 0x75a284 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x75a284 | (unique, 0x10000231, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x75a284 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x18, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000231, 8), (const, 0x18, 8) | inferred |
| 63 | 0x75a284 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0xc, 8) | inferred |
| 64 | 0x75a288 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 65 | 0x75a28c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x75a2a8 | *((unique, 0x10000241, 8)) = (unique, 0x100004d3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x100004d3, 8) | exact |
| 67 | 0x75a2a8 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 68 | 0x75a2a8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x75a2a8 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x75a2a8 | (unique, 0x100004d3, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100004d3, 8) | (unique, 0x10000070, 8) | inferred |
| 71 | 0x75a2b0 | *((unique, 0x1000048b, 8)) = (unique, 0x100004db, 8) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x100004db, 8) | exact |
| 72 | 0x75a2b0 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 73 | 0x75a2b0 | (unique, 0x10000100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 74 | 0x75a2b0 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x75a2b0 | (unique, 0x100004db, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004db, 8) | (register, 0x40a0, 8) | inferred |
| 76 | 0x75a2b4 | *((unique, 0xcb00, 8)) = (const, 0x40000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | exact |
| 77 | 0x75a2b4 | (unique, 0x1000037a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 78 | 0x75a2b4 | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x10, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x10, 8) | inferred |
| 79 | 0x75a2b4 | (unique, 0x100004eb, 8) = (unique, 0x100004e3, 8) + (const, 0x4, 8) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x4, 8) | exact |
| 80 | 0x75a2b4 | (unique, 0x100004e3, 8) = cast((unique, 0x10000382, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000382, 8) | inferred |
| 81 | 0x75a2b4 | (unique, 0xcb00, 8) = cast((unique, 0x100004eb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004eb, 8) | inferred |
| 82 | 0x75a2b8 | *((unique, 0x100002da, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x40000000, 4) | exact |
| 83 | 0x75a2b8 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 84 | 0x75a2b8 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 85 | 0x75a2b8 | (unique, 0x100004fb, 8) = (unique, 0x100004f3, 8) + (const, 0x4, 8) | (unique, 0x100004fb, 8) | (unique, 0x100004f3, 8), (const, 0x4, 8) | exact |
| 86 | 0x75a2b8 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 87 | 0x75a2b8 | (unique, 0x100004f3, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x100004f3, 8) | (unique, 0x10000251, 8) | inferred |
| 88 | 0x75a2b8 | (unique, 0x100002da, 8) = cast((unique, 0x100004fb, 8)) | (unique, 0x100002da, 8) | (unique, 0x100004fb, 8) | inferred |
| 89 | 0x75a2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x75a2bc | (unique, 0x1000039a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 91 | 0x75a2bc | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x10, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x10, 8) | inferred |
| 92 | 0x75a2bc | (unique, 0x1000050b, 8) = (unique, 0x10000503, 8) + (const, 0x4, 8) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x4, 8) | exact |
| 93 | 0x75a2bc | (unique, 0x10000503, 8) = cast((unique, 0x100003a2, 8)) | (unique, 0x10000503, 8) | (unique, 0x100003a2, 8) | inferred |
| 94 | 0x75a2bc | (unique, 0xbc00, 8) = cast((unique, 0x1000050b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000050b, 8) | inferred |
| 95 | 0x75a2c0 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 96 | 0x75a2c0 | (unique, 0x100003b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 97 | 0x75a2c0 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 98 | 0x75a2c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 99 | 0x75a2cc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 100 | 0x75a2d0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 101 | 0x75a2d4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 102 | 0x75a2d4 | (unique, 0x100003ca, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 103 | 0x75a2d4 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x10, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x10, 8) | inferred |
| 104 | 0x75a2d4 | (unique, 0x1000051b, 8) = (unique, 0x10000513, 8) + (const, 0x4, 8) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (const, 0x4, 8) | exact |
| 105 | 0x75a2d4 | (unique, 0x10000513, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0x10000513, 8) | (unique, 0x100003d2, 8) | inferred |
| 106 | 0x75a2d4 | (unique, 0xbc00, 8) = cast((unique, 0x1000051b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051b, 8) | inferred |
| 107 | 0x75a2e0 | *((unique, 0xc200, 8)) = (unique, 0x10000523, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000523, 8) | exact |
| 108 | 0x75a2e0 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 109 | 0x75a2e0 | (unique, 0x100003e2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 110 | 0x75a2e0 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 111 | 0x75a2e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 112 | 0x75a2e0 | (unique, 0x10000523, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000078, 8) | inferred |
| 113 | 0x75a2e4 | *((unique, 0x1000052b, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (register, 0x5100, 4) | exact |
| 114 | 0x75a2e4 | (unique, 0x100003fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 115 | 0x75a2e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0x10, 8) | inferred |
| 116 | 0x75a2e4 | (unique, 0x1000052b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000052b, 8) | (unique, 0xc000, 8) | inferred |
| 117 | 0x75a2e8 | *((unique, 0x10000533, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 2) | exact |
| 118 | 0x75a2e8 | (unique, 0x10000412, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 119 | 0x75a2e8 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000412, 8), (const, 0x10, 8) | inferred |
| 120 | 0x75a2e8 | (unique, 0x10000533, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000178, 8) | inferred |
| 121 | 0x75a2ec | *((unique, 0x10000269, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 8) | exact |
| 122 | 0x75a2ec | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 123 | 0x75a2ec | (unique, 0x10000188, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 124 | 0x75a2ec | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 125 | 0x75a2f0 | *((unique, 0x100001a8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 2) | exact |
| 126 | 0x75a2f0 | (unique, 0x1000043a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 127 | 0x75a2f0 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x75a2f0 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 129 | 0x75a2f0 | (unique, 0x10000543, 8) = (unique, 0x1000053b, 8) + (const, 0x4, 8) | (unique, 0x10000543, 8) | (unique, 0x1000053b, 8), (const, 0x4, 8) | exact |
| 130 | 0x75a2f0 | (unique, 0x1000053b, 8) = cast((unique, 0x100004a3, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100004a3, 8) | inferred |
| 131 | 0x75a2f0 | (unique, 0x100001a8, 8) = cast((unique, 0x10000543, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000543, 8) | inferred |
| 132 | 0x75a2f4 | *((unique, 0x100001c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 8) | exact |
| 133 | 0x75a2f4 | (unique, 0x1000045a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 134 | 0x75a2f4 | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x10, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x10, 8) | inferred |
| 135 | 0x75a2f4 | (unique, 0x10000553, 8) = (unique, 0x1000054b, 8) + (const, 0x4, 8) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0x4, 8) | exact |
| 136 | 0x75a2f4 | (unique, 0x1000054b, 8) = cast((unique, 0x10000462, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000462, 8) | inferred |
| 137 | 0x75a2f4 | (unique, 0x100001c0, 8) = cast((unique, 0x10000553, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000553, 8) | inferred |
| 138 | 0x75a2f8 | *((unique, 0x1000055b, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x6, 4) | exact |
| 139 | 0x75a2f8 | (unique, 0x10000472, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000472, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 140 | 0x75a2f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000472, 8), (const, 0x10, 8) | inferred |
| 141 | 0x75a2f8 | (unique, 0x1000055b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000055b, 8) | (unique, 0xc000, 8) | inferred |
| 142 | 0x75a2fc | (unique, 0x100001f0, 1) = int_notequal((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 1) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 143 | 0x75a2fc | if ((unique, 0x100001f0, 1)) goto (ram, 0x75a310, 1) |  | (ram, 0x75a310, 1), (unique, 0x100001f0, 1) | inferred |
| 144 | 0x75a2fc | (unique, 0x100001e0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100001e0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 145 | 0x75a2fc | (unique, 0x100001e8, 8) = phi((unique, 0x10000100, 8), (register, 0x4008, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000100, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x75a2fc | (unique, 0x100001f1, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x75a304 | (ram, 0x325aa0, 8)((unique, 0x1000057b, 8), (unique, 0x10000583, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000057b, 8), (unique, 0x10000583, 8) | inferred |
| 148 | 0x75a304 | (unique, 0x1000057b, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x100001e0, 8) | inferred |
| 149 | 0x75a304 | (unique, 0x10000583, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000583, 8) | (unique, 0x100001e8, 8) | inferred |
| 150 | 0x75a308 | branch((ram, 0x75a310, 1)) |  | (ram, 0x75a310, 1) | inferred |
| 151 | 0x75a310 | (register, 0x4000, 8) = copy((unique, 0x100001f1, 8)) | (register, 0x4000, 8) | (unique, 0x100001f1, 8) | inferred |
| 152 | 0x75a310 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 153 | 0x75a310 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x75a310 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x75a310 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x75a310 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x75a324 | return (unique, 0x1000058b, 8) |  | (const, 0x0, 8), (unique, 0x1000058b, 8) | inferred |
| 158 | 0x75a324 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x75a324 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x75a324 | return (unique, 0x100004b3, 8) |  | (const, 0x0, 8), (unique, 0x100004b3, 8) | inferred |
| 161 | 0x75a324 | return (unique, 0x100004c3, 8) |  | (const, 0x0, 8), (unique, 0x100004c3, 8) | inferred |
| 162 | 0x75a324 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x75a324 | (unique, 0x100004b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8) | inferred |
| 164 | 0x75a324 | (unique, 0x100004c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x75a324 | (unique, 0x1000058b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x75a170\n0x75a194"]
    BB1["Block 1\n0x75a198\n0x75a19c"]
    BB2["Block 2\n0x75a238\n0x75a324"]
    BB3["Block 3\n0x75a1a0\n0x75a1a4"]
    BB4["Block 4\n0x75a1a8\n0x75a324"]
    BB5["Block 5\n0x75a310\n0x75a324"]
    BB6["Block 6\n0x75a1e8\n0x75a1ec"]
    BB7["Block 7\n0x75a25c\n0x75a2fc"]
    BB8["Block 8\n0x75a1f0\n0x75a1f4"]
    BB9["Block 9\n0x75a310\n0x75a324"]
    BB10["Block 10\n0x75a1f8\n0x75a1fc"]
    BB11["Block 11\n0x75a30c\n0x75a324"]
    BB12["Block 12\n0x75a200\n0x75a230"]
    BB13["Block 13\n0x75a2fc\n0x75a2fc"]
    BB14["Block 14\n0x75a300\n0x75a308"]
    BB15["Block 15\n0x75a310\n0x75a324"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a170 | 0x75a194 | 0 | 2 |
| 1 | 0x75a198 | 0x75a19c | 1 | 2 |
| 2 | 0x75a238 | 0x75a324 | 1 | 0 |
| 3 | 0x75a1a0 | 0x75a1a4 | 1 | 2 |
| 4 | 0x75a1a8 | 0x75a324 | 1 | 0 |
| 5 | 0x75a310 | 0x75a324 | 1 | 0 |
| 6 | 0x75a1e8 | 0x75a1ec | 1 | 2 |
| 7 | 0x75a25c | 0x75a2fc | 1 | 1 |
| 8 | 0x75a1f0 | 0x75a1f4 | 1 | 2 |
| 9 | 0x75a310 | 0x75a324 | 1 | 0 |
| 10 | 0x75a1f8 | 0x75a1fc | 1 | 2 |
| 11 | 0x75a30c | 0x75a324 | 1 | 0 |
| 12 | 0x75a200 | 0x75a230 | 1 | 1 |
| 13 | 0x75a2fc | 0x75a2fc | 2 | 2 |
| 14 | 0x75a300 | 0x75a308 | 1 | 1 |
| 15 | 0x75a310 | 0x75a324 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x75a170\n0x75a197"]
    BB1["Block 1\n0x75a198\n0x75a19f"]
    BB2["Block 2\n0x75a1a0\n0x75a1a7"]
    BB3["Block 3\n0x75a1a8\n0x75a1e7"]
    BB4["Block 4\n0x75a1e8\n0x75a1ef"]
    BB5["Block 5\n0x75a1f0\n0x75a1f7"]
    BB6["Block 6\n0x75a1f8\n0x75a1ff"]
    BB7["Block 7\n0x75a200\n0x75a233"]
    BB8["Block 8\n0x75a234\n0x75a237"]
    BB9["Block 9\n0x75a238\n0x75a25b"]
    BB10["Block 10\n0x75a25c\n0x75a2ff"]
    BB11["Block 11\n0x75a300\n0x75a30b"]
    BB12["Block 12\n0x75a30c\n0x75a30f"]
    BB13["Block 13\n0x75a310\n0x75a327"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75a170 | 0x75a197 | 10 |
| 1 | 0x75a198 | 0x75a19f | 2 |
| 2 | 0x75a1a0 | 0x75a1a7 | 2 |
| 3 | 0x75a1a8 | 0x75a1e7 | 16 |
| 4 | 0x75a1e8 | 0x75a1ef | 2 |
| 5 | 0x75a1f0 | 0x75a1f7 | 2 |
| 6 | 0x75a1f8 | 0x75a1ff | 2 |
| 7 | 0x75a200 | 0x75a233 | 13 |
| 8 | 0x75a234 | 0x75a237 | 1 |
| 9 | 0x75a238 | 0x75a25b | 9 |
| 10 | 0x75a25c | 0x75a2ff | 41 |
| 11 | 0x75a300 | 0x75a30b | 3 |
| 12 | 0x75a30c | 0x75a30f | 1 |
| 13 | 0x75a310 | 0x75a327 | 6 |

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
| 10 | 12 |
| 6 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexPolicePursuit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x100002fa, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0x10000573, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| global_write | addr: (unique, 0x10000533, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x1000055b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000058b |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100004b3 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexPolicePursuit` | `0x759f68` |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x75a1ac` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x75a1d0` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x75a204` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75a210` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x75a23c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x75a254` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x75a260` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75a28c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75a304` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d78` | — | — | INDIRECTION | No | Yes |
| `0x8ff7a0` | — | — | DATA | No | Yes |
| `0x759fb4` | CTaskComplexPolicePursuit::CreateFirstSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a550` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
