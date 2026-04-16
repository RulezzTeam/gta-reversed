# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexBeInCouple::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751f78` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexBeInCouple * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInCouple` |
| **Class** | `CTaskComplexBeInCouple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x751f78` .. `0x752137` |

## Function Metadata

**Comment:**

TaskPartner.cpp:2206
DWARF DIE: 101bbb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexBeInCouple * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x751f78
 * Qualified namespace: CTaskComplexBeInCouple
 * Class / struct (namespace): CTaskComplexBeInCouple
 * Signature: CTask * CreateNextSubTask(CTaskComplexBeInCouple * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:2206
   DWARF DIE: 101bbb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexBeInCouple * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexBeInCouple::CreateNextSubTask(CTaskComplexBeInCouple *this,CPed *pPed)

{
  float fVar1;
  bool8 bVar2;
  bool8 bVar3;
  uint uVar4;
  CTaskComplexWander *this_00;
  CPed *this_01;
  
  if (this->m_pPed == (CPed *)0x0) {
                    /* Begin: inline void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */
    bVar3 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
    if (bVar3 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
    }
    bVar3 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
    if (bVar3 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
    }
    this_00 = (CTaskComplexWander *)0x0;
  }
  else {
                    /* Begin: inline void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */
    bVar3 = this->m_isLeader;
    bVar2 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
    if (bVar2 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
    }
    bVar2 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
    if (bVar2 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
    }
    if (bVar3 == '\0') {
      this_00 = CTask::operator_new(0x30);
      this_01 = this->m_pPed;
      fVar1 = this->m_giveUpDist;
                    /* Begin: inline void CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed
                       * this, CPed * pPed, float giveUpDist) */
      CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexWalkAlongsidePed_0093ab48;
      *(CPed **)&this_00->m_iMoveState = this_01;
      this_00->m_targetRadius = fVar1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      (this_00->m_LastNode).Region = 0;
      (this_00->m_LastNode).Index = 0;
      (this_00->m_NextNode).Region = 0;
      (this_00->m_NextNode).Index = 0;
      this_00->m_lastUpdateDirFrameCount = 0;
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00->m_iMoveState);
      this_00->m_targetRadius = fVar1;
    }
    else {
      this_00 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
                    /* Begin: inline void CTaskComplexWanderStandard(CTaskComplexWanderStandard *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly) */
      CTaskComplexWander::CTaskComplexWander
                (this_00,4,(UINT8)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&this_00[1].super_CTaskComplex.super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)&this_00->field_0x34 = 0;
      *(undefined4 *)&this_00[1].super_CTaskComplex.super_CTask.m_pParent = 0;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexWander_009398f0;
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x751f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x751f94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x751f94` | **CBRANCH** | `` | `(ram, 0x75206c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x751f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x751f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x751fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000092, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 7 | `0x751fac` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x751fb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x751fb4` | **CBRANCH** | `` | `(ram, 0x751fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x751fcc` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000009a, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 11 | `0x751fcc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x751fe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x100000a2, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 13 | `0x751fe0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x751fe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x751fe8` | **CBRANCH** | `` | `(ram, 0x752004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x752000` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x100000aa, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 17 | `0x752000` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x752004` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x752004` | **CBRANCH** | `` | `(ram, 0x7520dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75200c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 21 | `0x752014` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 22 | `0x752028` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 23 | `0x75202c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 24 | `0x752030` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 25 | `0x752038` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 26 | `0x752038` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 27 | `0x752048` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 28 | `0x752048` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x752054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x752054` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x752054` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x752054` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x752054` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x752054` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Integer addition |
| 35 | `0x752054` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 36 | `0x752054` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 37 | `0x752058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x752058` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x752058` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x75205c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x75205c` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x75205c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75205c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75205c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75205c` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x752064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x10000252, 8)` | Store value to memory address |
| 47 | `0x752064` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0x9398f0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x752064` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x752064` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x752064` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x752064` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 52 | `0x752068` | **BRANCH** | `` | `(ram, 0x752124, 1)` | Unconditional jump to target address |
| 53 | `0x75207c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x100000b2, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 54 | `0x75207c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x752084` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x752084` | **CBRANCH** | `` | `(ram, 0x7520a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x75209c` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x100000ba, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 58 | `0x75209c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7520b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x100000c2, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 60 | `0x7520b0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7520b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x7520b8` | **CBRANCH** | `` | `(ram, 0x7520d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7520d0` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x100000ca, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 64 | `0x7520d0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7520d4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x7520d8` | **BRANCH** | `` | `(ram, 0x752124, 1)` | Unconditional jump to target address |
| 67 | `0x7520e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 68 | `0x7520e4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7520e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7520e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x7520e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7520f0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000020a, 8)` | Direct function call |
| 73 | `0x7520f0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x752108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000212, 8)` | Store value to memory address |
| 75 | `0x752108` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0x93ab48, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x752108` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x752108` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x752108` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x752108` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 80 | `0x75210c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 81 | `0x75210c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x75210c` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 83 | `0x752110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 84 | `0x752110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x752114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 2)` | Store value to memory address |
| 86 | `0x752114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 2)` | Store value to memory address |
| 87 | `0x752114` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x752114` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x752114` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x752114` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x752114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 2)` | Store value to memory address |
| 92 | `0x752114` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x752114` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x752114` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x752114` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x752114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 2)` | Store value to memory address |
| 97 | `0x752118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x752118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75211c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000222, 8), (unique, 0x1000022a, 8)` | Direct function call |
| 100 | `0x75211c` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 101 | `0x75211c` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 102 | `0x752120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x752120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x752124` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 105 | `0x752124` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x752134` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000025a, 8)` | Return from current function |
| 107 | `0x752134` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 972 | 983 | 11 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 166 | 200 | 34 |
| bVar2 | (register, 0x4000, 1) | ? | — | 38 | 41 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 58 | 61 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 240 | 202 |
| this_00 | (register, 0x4000, 8) | ? | — | 75 | 981 | 906 |
| this_00 | (register, 0x4000, 8) | ? | — | 162 | 1014 | 852 |
| this_00 | (register, 0x4098, 8) | ? | — | 140 | 557 | 417 |
| this_00 | (register, 0x4098, 8) | ? | — | 241 | 557 | 316 |
| this_01 | (register, 0x40a8, 8) | ? | — | 164 | 1017 | 853 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 30 | 71 | 41 |
| bVar3 | (register, 0x4000, 1) | ? | — | 208 | 211 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 228 | 231 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 78 | 89 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeInCouple * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x752124 | COPY@0x752124 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 53

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x751f78 | — |
| block_1 | BlockNode | B1 | 0x75206c | — |
| block_2 | BlockNode | B2 | 0x752088 | — |
| block_3 | BlockNode | B3 | 0x7520a0 | — |
| block_4 | BlockNode | B4 | 0x7520bc | — |
| block_5 | BlockNode | B5 | 0x7520d4 | — |
| block_6 | BlockNode | B6 | 0x751f98 | — |
| block_7 | BlockNode | B7 | 0x751fb8 | — |
| block_8 | BlockNode | B8 | 0x751fd0 | — |
| block_9 | BlockNode | B9 | 0x751fec | — |
| block_10 | BlockNode | B10 | 0x752004 | — |
| block_11 | BlockNode | B11 | 0x7520dc | — |
| block_12 | BlockNode | B12 | 0x752008 | — |
| block_13 | BlockNode | B13 | 0x752124 | — |
| stmt_0 | StmtNode | load | 0x751f8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x751f8c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x751f94 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x751f94 | 3 |
| expr_7 | ExprNode | None (ram, 0x75206c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x751f9c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x751f9c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | call | 0x751fac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000092, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x751fac | 7 |
| expr_15 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x751fb4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x751fb4 | 9 |
| expr_19 | ExprNode | None (ram, 0x751fd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x751fcc | 10 |
| expr_21 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000009a, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x751fcc | 11 |
| expr_23 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_24 | StmtNode | call | 0x751fe0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x100000a2, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x751fe0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x751fe8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x751fe8 | 15 |
| expr_31 | ExprNode | None (ram, 0x752004, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x752000 | 16 |
| expr_33 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x100000aa, 8), (const, 0x1, 4), (register,... | — | — |
| stmt_34 | StmtNode | assignment | 0x752000 | 17 |
| expr_35 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x752004 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x752004 | 19 |
| expr_39 | ExprNode | None (ram, 0x7520dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x75200c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | call | 0x752014 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x752028 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75202c | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x752030 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x752038 | 25 |
| expr_51 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x752038 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_54 | StmtNode | call | 0x752048 | 27 |
| expr_55 | ExprNode | None (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x752048 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x752054 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x752054 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x752054 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x752054 | 32 |
| expr_65 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x752054 | 33 |
| expr_67 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x752054 | 34 |
| expr_69 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x752054 | 35 |
| expr_71 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000192, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x752054 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_74 | StmtNode | store | 0x752058 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x752058 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x752058 | 39 |
| expr_79 | ExprNode | (unique, 0x10000242, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | store | 0x75205c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x75205c | 41 |
| expr_83 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75205c | 42 |
| expr_85 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75205c | 43 |
| expr_87 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75205c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75205c | 45 |
| expr_91 | ExprNode | (unique, 0x1000024a, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x752064 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x10000252, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x752064 | 47 |
| expr_95 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0x9398f0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x752064 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x752064 | 49 |
| expr_99 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x752064 | 50 |
| expr_101 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x752064 | 51 |
| expr_103 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000082, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x752068 | 52 |
| expr_105 | ExprNode | None (ram, 0x752124, 1) | — | — |
| stmt_106 | StmtNode | call | 0x75207c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x100000b2, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x75207c | 54 |
| expr_109 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x752084 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x752084 | 56 |
| expr_113 | ExprNode | None (ram, 0x7520a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x75209c | 57 |
| expr_115 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x100000ba, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_116 | StmtNode | assignment | 0x75209c | 58 |
| expr_117 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_118 | StmtNode | call | 0x7520b0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x100000c2, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x7520b0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7520b8 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x7520b8 | 62 |
| expr_125 | ExprNode | None (ram, 0x7520d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x7520d0 | 63 |
| expr_127 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x100000ca, 8), (const, 0x1, 4), (register,... | — | — |
| stmt_128 | StmtNode | assignment | 0x7520d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7520d4 | 65 |
| expr_131 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7520d8 | 66 |
| expr_133 | ExprNode | None (ram, 0x752124, 1) | — | — |
| stmt_134 | StmtNode | call | 0x7520e0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7520e4 | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7520e4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7520e8 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7520e8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | call | 0x7520f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7520f0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | store | 0x752108 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000212, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x752108 | 75 |
| expr_151 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0x93ab48, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x752108 | 76 |
| expr_153 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x752108 | 77 |
| expr_155 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x752108 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x752108 | 79 |
| expr_159 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_160 | StmtNode | store | 0x75210c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75210c | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75210c | 82 |
| expr_165 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | store | 0x752110 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x752110 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | store | 0x752114 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | store | 0x752114 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x752114 | 87 |
| expr_175 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x752114 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x752114 | 89 |
| expr_179 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x752114 | 90 |
| expr_181 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | store | 0x752114 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x752114 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x752114 | 93 |
| expr_187 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x752114 | 94 |
| expr_189 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x752114 | 95 |
| expr_191 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x2, 8) | — | — |
| stmt_192 | StmtNode | store | 0x752114 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | store | 0x752118 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x752118 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_198 | StmtNode | call | 0x75211c | 99 |
| expr_199 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000222, 8), (unique, 0x1000022a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75211c | 100 |
| expr_201 | ExprNode | (unique, 0x10000222, 8) (register, 0x40a8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75211c | 101 |
| expr_203 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | store | 0x752120 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x752120 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x752124 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x752124 | 105 |
| expr_211 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_212 | StmtNode | return | 0x752134 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x752134 | 107 |
| expr_215 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x751f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x751f94 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x751f94 | if ((unique, 0x31600, 1)) goto (ram, 0x75206c, 1) |  | (ram, 0x75206c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x751f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x751f9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x751fac | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000092, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000092, 8), (const, 0x0, 4), (regi... | inferred |
| 7 | 0x751fac | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 8 | 0x751fb4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 9 | 0x751fb4 | if ((unique, 0x31500, 1)) goto (ram, 0x751fd0, 1) |  | (ram, 0x751fd0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x751fcc | (ram, 0x329f30, 8)((unique, 0x1000009a, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000009a, 8), (const, 0x0, 4), (regi... | inferred |
| 11 | 0x751fcc | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 12 | 0x751fe0 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x100000a2, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x100000a2, 8), (const, 0x1, 4), (regi... | inferred |
| 13 | 0x751fe0 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 14 | 0x751fe8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x751fe8 | if ((unique, 0x31500, 1)) goto (ram, 0x752004, 1) |  | (ram, 0x752004, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x752000 | (ram, 0x329f30, 8)((unique, 0x100000aa, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x100000aa, 8), (const, 0x1, 4), (regi... | inferred |
| 17 | 0x752000 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 18 | 0x752004 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x752004 | if ((unique, 0x31500, 1)) goto (ram, 0x7520dc, 1) |  | (ram, 0x7520dc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x75200c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 21 | 0x752014 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 22 | 0x752028 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 23 | 0x75202c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 24 | 0x752030 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 25 | 0x752038 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 26 | 0x752038 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 27 | 0x752048 | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 28 | 0x752048 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 29 | 0x752054 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 30 | 0x752054 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 31 | 0x752054 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x752054 | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 33 | 0x752054 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 34 | 0x752054 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (const, 0x4, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | exact |
| 35 | 0x752054 | (unique, 0x10000232, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000192, 8) | inferred |
| 36 | 0x752054 | (unique, 0xbe00, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023a, 8) | inferred |
| 37 | 0x752058 | *((unique, 0x10000242, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 8) | exact |
| 38 | 0x752058 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 39 | 0x752058 | (unique, 0x10000242, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000242, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x75205c | *((unique, 0x1000024a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 4) | exact |
| 41 | 0x75205c | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 42 | 0x75205c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75205c | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x75205c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 45 | 0x75205c | (unique, 0x1000024a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000024a, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x752064 | *((unique, 0x100001aa, 8)) = (unique, 0x10000252, 8) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (unique, 0x10000252, 8) | exact |
| 47 | 0x752064 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0x9398f0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0x9398f0, 8) | inferred |
| 48 | 0x752064 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x752064 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x752064 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 51 | 0x752064 | (unique, 0x10000252, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000082, 8) | inferred |
| 52 | 0x752068 | branch((ram, 0x752124, 1)) |  | (ram, 0x752124, 1) | inferred |
| 53 | 0x75207c | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x100000b2, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x100000b2, 8), (const, 0x0, 4), (regi... | inferred |
| 54 | 0x75207c | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 55 | 0x752084 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 56 | 0x752084 | if ((unique, 0x31500, 1)) goto (ram, 0x7520a0, 1) |  | (ram, 0x7520a0, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x75209c | (ram, 0x329f30, 8)((unique, 0x100000ba, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x100000ba, 8), (const, 0x0, 4), (regi... | inferred |
| 58 | 0x75209c | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 59 | 0x7520b0 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x100000c2, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x100000c2, 8), (const, 0x1, 4), (regi... | inferred |
| 60 | 0x7520b0 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 61 | 0x7520b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 62 | 0x7520b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7520d4, 1) |  | (ram, 0x7520d4, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x7520d0 | (ram, 0x329f30, 8)((unique, 0x100000ca, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x100000ca, 8), (const, 0x1, 4), (regi... | inferred |
| 64 | 0x7520d0 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 65 | 0x7520d4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x7520d8 | branch((ram, 0x752124, 1)) |  | (ram, 0x752124, 1) | inferred |
| 67 | 0x7520e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 68 | 0x7520e4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7520e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x7520e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x7520e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x7520f0 | (ram, 0x329ba0, 8)((unique, 0x1000020a, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000020a, 8) | inferred |
| 73 | 0x7520f0 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x752108 | *((unique, 0x100001b2, 8)) = (unique, 0x10000212, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000212, 8) | exact |
| 75 | 0x752108 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0x93ab48, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0x93ab48, 8) | inferred |
| 76 | 0x752108 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x752108 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 78 | 0x752108 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x752108 | (unique, 0x10000212, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000008a, 8) | inferred |
| 80 | 0x75210c | *((unique, 0x1000021a, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x40a8, 8) | exact |
| 81 | 0x75210c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x75210c | (unique, 0x1000021a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000021a, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x752110 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 84 | 0x752110 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x752114 | *((unique, 0x100001f2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 2) | exact |
| 86 | 0x752114 | *((unique, 0x100001d2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 2) | exact |
| 87 | 0x752114 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x752114 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 89 | 0x752114 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x752114 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x2, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x2, 8) | inferred |
| 91 | 0x752114 | *((unique, 0x100001e2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 2) | exact |
| 92 | 0x752114 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 93 | 0x752114 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 94 | 0x752114 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 95 | 0x752114 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x2, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x2, 8) | inferred |
| 96 | 0x752114 | *((unique, 0x10000202, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 2) | exact |
| 97 | 0x752118 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 98 | 0x752118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 99 | 0x75211c | (ram, 0x325aa0, 8)((unique, 0x10000222, 8), (unique, 0x1000022a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000222, 8), (unique, 0x1000022a, 8) | inferred |
| 100 | 0x75211c | (unique, 0x10000222, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000222, 8) | (register, 0x40a8, 8) | inferred |
| 101 | 0x75211c | (unique, 0x1000022a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8) | inferred |
| 102 | 0x752120 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x752120 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x752124 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 105 | 0x752124 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 106 | 0x752134 | return (unique, 0x1000025a, 8) |  | (const, 0x0, 8), (unique, 0x1000025a, 8) | inferred |
| 107 | 0x752134 | (unique, 0x1000025a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x751f78\n0x751f94"]
    BB1["Block 1\n0x75206c\n0x752084"]
    BB2["Block 2\n0x752088\n0x75209c"]
    BB3["Block 3\n0x7520a0\n0x7520b8"]
    BB4["Block 4\n0x7520bc\n0x7520d0"]
    BB5["Block 5\n0x7520d4\n0x7520d8"]
    BB6["Block 6\n0x751f98\n0x751fb4"]
    BB7["Block 7\n0x751fb8\n0x751fcc"]
    BB8["Block 8\n0x751fd0\n0x751fe8"]
    BB9["Block 9\n0x751fec\n0x752000"]
    BB10["Block 10\n0x752004\n0x752004"]
    BB11["Block 11\n0x7520dc\n0x752120"]
    BB12["Block 12\n0x752008\n0x752068"]
    BB13["Block 13\n0x752124\n0x752134"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751f78 | 0x751f94 | 0 | 2 |
| 1 | 0x75206c | 0x752084 | 1 | 2 |
| 2 | 0x752088 | 0x75209c | 1 | 1 |
| 3 | 0x7520a0 | 0x7520b8 | 2 | 2 |
| 4 | 0x7520bc | 0x7520d0 | 1 | 1 |
| 5 | 0x7520d4 | 0x7520d8 | 2 | 1 |
| 6 | 0x751f98 | 0x751fb4 | 1 | 2 |
| 7 | 0x751fb8 | 0x751fcc | 1 | 1 |
| 8 | 0x751fd0 | 0x751fe8 | 2 | 2 |
| 9 | 0x751fec | 0x752000 | 1 | 1 |
| 10 | 0x752004 | 0x752004 | 2 | 2 |
| 11 | 0x7520dc | 0x752120 | 1 | 1 |
| 12 | 0x752008 | 0x752068 | 1 | 1 |
| 13 | 0x752124 | 0x752134 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x751f78\n0x751f97"]
    BB1["Block 1\n0x751f98\n0x751fb7"]
    BB2["Block 2\n0x751fb8\n0x751fcf"]
    BB3["Block 3\n0x751fd0\n0x751feb"]
    BB4["Block 4\n0x751fec\n0x752003"]
    BB5["Block 5\n0x752004\n0x752007"]
    BB6["Block 6\n0x752008\n0x75206b"]
    BB7["Block 7\n0x75206c\n0x752087"]
    BB8["Block 8\n0x752088\n0x75209f"]
    BB9["Block 9\n0x7520a0\n0x7520bb"]
    BB10["Block 10\n0x7520bc\n0x7520d3"]
    BB11["Block 11\n0x7520d4\n0x7520db"]
    BB12["Block 12\n0x7520dc\n0x752123"]
    BB13["Block 13\n0x752124\n0x752137"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x751f78 | 0x751f97 | 8 |
| 1 | 0x751f98 | 0x751fb7 | 8 |
| 2 | 0x751fb8 | 0x751fcf | 6 |
| 3 | 0x751fd0 | 0x751feb | 7 |
| 4 | 0x751fec | 0x752003 | 6 |
| 5 | 0x752004 | 0x752007 | 1 |
| 6 | 0x752008 | 0x75206b | 25 |
| 7 | 0x75206c | 0x752087 | 7 |
| 8 | 0x752088 | 0x75209f | 6 |
| 9 | 0x7520a0 | 0x7520bb | 7 |
| 10 | 0x7520bc | 0x7520d3 | 6 |
| 11 | 0x7520d4 | 0x7520db | 2 |
| 12 | 0x7520dc | 0x752123 | 18 |
| 13 | 0x752124 | 0x752137 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeInCouple * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x1000024a, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000025a |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    IsArmPointing_callee["IsArmPointing"]
    CreateNextSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    CreateNextSubTask -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    CreateNextSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    CreateNextSubTask -->|"call"| AbortPointArm_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateNextSubTask -->|"call"| CTaskComplexWander_callee
    IsArmPointing_callee["IsArmPointing"]
    CreateNextSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    CreateNextSubTask -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    CreateNextSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    CreateNextSubTask -->|"call"| AbortPointArm_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x751fac` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x751fcc` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x751fe0` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x752000` | No | Yes | AbortPointArm |
| `operator_new` | `CTask` | `0x32c460` | `0x75200c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x752014` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x752048` | No | Yes | CTaskComplexWander |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x75207c` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x75209c` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x7520b0` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x7520d0` | No | Yes | AbortPointArm |
| `operator_new` | `CTask` | `0x32c460` | `0x7520e0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7520f0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75211c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b20` | — | — | INDIRECTION | No | Yes |
| `0x8fed68` | — | — | DATA | No | Yes |
| `0x93ac88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInCouple`

```mermaid
classDiagram
    class CTaskComplexBeInCouple {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CPed * m_pPed
        bool8 m_isLeader
        bool8 m_holdHands
        CTaskComplexBeInCouple()
        CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ac28`
