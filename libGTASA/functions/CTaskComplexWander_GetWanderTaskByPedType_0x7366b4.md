# Function: `GetWanderTaskByPedType`

> **Qualified Name:** `CTaskComplexWander::GetWanderTaskByPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7366b4` |
| **Signature** | `CTaskComplexWander * GetWanderTaskByPedType(CPed * ped)` |
| **Return Type** | `CTaskComplexWander *` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x7366b4` .. `0x73694f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2947
DWARF DIE: fc114b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7366b4
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: CTaskComplexWander * GetWanderTaskByPedType(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: CPed * | CPed
 * TYPE: undefined * | undefined
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2947
   DWARF DIE: fc114b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskComplexWander * CTaskComplexWander::GetWanderTaskByPedType(CPed *ped)

{
  uint uVar1;
  CTaskComplexWander *pCVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  
                    /* Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
  switch(ped->m_nPedType - 6U >> 1 | ped->m_nPedType << 0x1f) {
  case 0:
    pCVar2 = CTask::operator_new(0x70);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
                    /* Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
    CTaskComplex::CTaskComplex(&pCVar2->super_CTaskComplex);
    pCVar2->m_iMoveState = 4;
    pCVar2->m_iDir = (UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0);
    pCVar2->m_lastUpdateDirFrameCount = 0;
    pCVar2->m_targetRadius = 0.5;
    (pCVar2->m_LastNode).Region = 0xffff;
    (pCVar2->m_NextNode).Region = 0xffff;
    bVar5 = pCVar2->field_0x30;
    *(undefined4 *)((long)&pCVar2[1].super_CTaskComplex.m_pSubTask + 4) = 0;
    pCVar2[1].m_iMoveState = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&pCVar2[1].super_CTaskComplex.m_pSubTask = 0;
    pCVar2[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)0x0;
    pCVar2[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
    (pCVar2->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
    *(undefined2 *)&pCVar2[1].field_0x30 = 0;
    pCVar2->field_0x30 = bVar5 & 0xf0 | 1;
    pCVar2[1].m_targetRadius = 0.0;
    pCVar2[1].m_LastNode.Region = 0;
    pCVar2[1].m_LastNode.Index = 0;
    *(undefined8 *)&pCVar2[1].m_NextNode.Region = 0;
    return pCVar2;
  default:
    pCVar2 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
                    /* Begin: inline void CTaskComplexWanderStandard(CTaskComplexWanderStandard *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
    CTaskComplex::CTaskComplex(&pCVar2->super_CTaskComplex);
    pCVar2->m_iMoveState = 4;
    pCVar2->m_iDir = (UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0);
    pCVar2->m_lastUpdateDirFrameCount = 0;
    pCVar2->m_targetRadius = 0.5;
    (pCVar2->m_LastNode).Region = 0xffff;
    (pCVar2->m_NextNode).Region = 0xffff;
    bVar5 = pCVar2->field_0x30;
    puVar3 = &CTaskComplexWanderStandard::vtable;
    break;
  case 6:
    pCVar2 = CTask::operator_new(0x38);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
                    /* Begin: inline void CTaskComplexWanderMedic(CTaskComplexWanderMedic * this,
                       int iMoveState, UINT8 iDir, bool bWanderSensibly)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
    CTaskComplex::CTaskComplex(&pCVar2->super_CTaskComplex);
    pCVar2->m_iMoveState = 4;
    pCVar2->m_iDir = (UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0);
    pCVar2->m_lastUpdateDirFrameCount = 0;
    pCVar2->m_targetRadius = 0.5;
    (pCVar2->m_LastNode).Region = 0xffff;
    (pCVar2->m_NextNode).Region = 0xffff;
    bVar5 = pCVar2->field_0x30;
    puVar4 = &CTaskComplexWanderMedic::vtable;
    goto LAB_0073692c;
  case 7:
    pCVar2 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
                    /* Begin: inline void CTaskComplexWanderCriminal(CTaskComplexWanderCriminal *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
    CTaskComplex::CTaskComplex(&pCVar2->super_CTaskComplex);
    pCVar2->m_iMoveState = 4;
    pCVar2->m_iDir = (UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0);
    pCVar2->m_lastUpdateDirFrameCount = 0;
    pCVar2->m_targetRadius = 0.5;
    (pCVar2->m_LastNode).Region = 0xffff;
    (pCVar2->m_NextNode).Region = 0xffff;
    bVar5 = pCVar2->field_0x30;
    puVar3 = &CTaskComplexWanderCriminal::vtable;
    break;
  case 8:
    pCVar2 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
                    /* Begin: inline void CTaskComplexWanderProstitute(CTaskComplexWanderProstitute
                       * this, int iMoveState, UINT8 iDir, bool bWanderSensibly)
                       Begin: inline void CTaskComplexWanderStandard(CTaskComplexWanderStandard *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
    CTaskComplex::CTaskComplex(&pCVar2->super_CTaskComplex);
    pCVar2->m_iMoveState = 4;
    pCVar2->m_iDir = (UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0);
    pCVar2->m_lastUpdateDirFrameCount = 0;
    pCVar2->m_targetRadius = 0.5;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&pCVar2[1].super_CTaskComplex.super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)&pCVar2->field_0x34 = 0;
    pCVar2[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
    (pCVar2->m_LastNode).Region = 0xffff;
    (pCVar2->m_NextNode).Region = 0xffff;
    bVar5 = pCVar2->field_0x30;
    puVar4 = &CTaskComplexWanderProstitute::vtable;
LAB_0073692c:
    pCVar2->field_0x30 = bVar5 & 0xf0 | 1;
    (pCVar2->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar4 + 0x10);
    return pCVar2;
  }
  (pCVar2->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar3 + 0x10);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&pCVar2[1].super_CTaskComplex.super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)&pCVar2->field_0x34 = 0;
  pCVar2->field_0x30 = bVar5 & 0xf0 | 1;
  *(undefined4 *)&pCVar2[1].super_CTaskComplex.super_CTask.m_pParent = 0;
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7366c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7366c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7366c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 3 | `0x7366c8` | **INT_RIGHT** | `(unique, 0x62400, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 4 | `0x7366c8` | **INT_LEFT** | `(unique, 0x62600, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 8)` | Left bit shift |
| 5 | `0x7366c8` | **INT_OR** | `(unique, 0x62800, 4)` | `(unique, 0x62400, 4), (unique, 0x62600, 4)` | Bitwise OR |
| 6 | `0x7366e4` | **BRANCHIND** | `` | `(unique, 0x62800, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x7366ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 8 | `0x7366f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 9 | `0x736700` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x736704` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 11 | `0x73670c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 12 | `0x736710` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 13 | `0x736710` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 14 | `0x736714` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000557, 8)` | Direct function call |
| 15 | `0x736714` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x736720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 17 | `0x736720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x736728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 19 | `0x736728` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x736728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73672c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x73672c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x736730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 24 | `0x736730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x736734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 26 | `0x736734` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x736734` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x736738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 29 | `0x736738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x736738` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x736740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x736740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x736748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x736748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x736748` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x736748` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x736748` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x736748` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000117, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x736748` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000107, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x736748` | **INT_ADD** | `(unique, 0x10000567, 8)` | `(unique, 0x1000055f, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x736748` | **CAST** | `(unique, 0x1000055f, 8)` | `(unique, 0x100003bf, 8)` | Type cast without changing bit representation |
| 42 | `0x736748` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000567, 8)` | Type cast without changing bit representation |
| 43 | `0x73674c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x73674c` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x73674c` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73674c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73674c` | **CAST** | `(unique, 0x1000056f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x736750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000447, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x736750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x736750` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x736750` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x736750` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x736750` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x736750` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x736750` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x736750` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x736750` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100003df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x736758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000457, 8), (unique, 0x10000577, 8)` | Store value to memory address |
| 59 | `0x736758` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x736758` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x736758` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x736758` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x736758` | **CAST** | `(unique, 0x10000577, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 64 | `0x73675c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 65 | `0x736760` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 66 | `0x736764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8), (const, 0x0, 2)` | Store value to memory address |
| 67 | `0x736764` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x736764` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000177, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x736764` | **CAST** | `(unique, 0x1000057f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 70 | `0x736768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 71 | `0x736768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73676c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x73676c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000587, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x73676c` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x73676c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001a7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73676c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73676c` | **PTRADD** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x73676c` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73676c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 2)` | Store value to memory address |
| 80 | `0x73676c` | **PTRADD** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x73676c` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73676c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73676c` | **PTRADD** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x73676c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73676c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73676c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x0, 2)` | Store value to memory address |
| 87 | `0x73676c` | **CAST** | `(unique, 0x10000587, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 88 | `0x736778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 89 | `0x736780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 90 | `0x73678c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 91 | `0x736790` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 92 | `0x736798` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 93 | `0x73679c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 94 | `0x73679c` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 95 | `0x7367a0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000527, 8)` | Direct function call |
| 96 | `0x7367a0` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x7367ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 98 | `0x7367ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7367b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 100 | `0x7367b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x7367b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7367b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x7367b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7367bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 105 | `0x7367bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7367c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0xffff, 2)` | Store value to memory address |
| 107 | `0x7367c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7367c0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7367c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0xffff, 2)` | Store value to memory address |
| 110 | `0x7367c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7367c4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7367cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x7367cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7367d0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9398e0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7367d4` | **BRANCH** | `` | `(ram, 0x73689c, 1)` | Unconditional jump to target address |
| 116 | `0x7367dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 117 | `0x7367e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 118 | `0x7367f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 119 | `0x7367f4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 120 | `0x7367fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 121 | `0x736800` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 122 | `0x736800` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 123 | `0x736804` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000517, 8)` | Direct function call |
| 124 | `0x736804` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x736810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 126 | `0x736810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x736818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 128 | `0x736818` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x736818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x73681c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x73681c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x736820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 133 | `0x736820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x736824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0xffff, 2)` | Store value to memory address |
| 135 | `0x736824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x736824` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x736828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffff, 2)` | Store value to memory address |
| 138 | `0x736828` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x736828` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x736830` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x736830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x736834` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x938370, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x736838` | **BRANCH** | `` | `(ram, 0x73692c, 1)` | Unconditional jump to target address |
| 144 | `0x736840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 145 | `0x736848` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 146 | `0x736854` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 147 | `0x736858` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 148 | `0x736860` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 149 | `0x736864` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 150 | `0x736864` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 151 | `0x736868` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000050f, 8)` | Direct function call |
| 152 | `0x736868` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x736874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 154 | `0x736874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x73687c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 156 | `0x73687c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x73687c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x736880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x736880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x736884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 161 | `0x736884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x736888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 163 | `0x736888` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x736888` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x73688c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0xffff, 2)` | Store value to memory address |
| 166 | `0x73688c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73688c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x736894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x736894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x736898` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x939a10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x73689c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x73689c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x73689c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x73689c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7368a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8), (unique, 0x1000052f, 8)` | Store value to memory address |
| 176 | `0x7368a0` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7368a0` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7368a0` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7368a0` | **CAST** | `(unique, 0x1000052f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x7368a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 181 | `0x7368a8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 182 | `0x7368ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 183 | `0x7368ac` | **PTRADD** | `(unique, 0x100002cf, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7368ac` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7368ac` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7368ac` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7368ac` | **INT_ADD** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (const, 0x4, 8)` | Integer addition |
| 188 | `0x7368ac` | **CAST** | `(unique, 0x10000537, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 189 | `0x7368ac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000053f, 8)` | Type cast without changing bit representation |
| 190 | `0x7368b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000547, 8), (const, 0x0, 8)` | Store value to memory address |
| 191 | `0x7368b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7368b0` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 193 | `0x7368b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 194 | `0x7368b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7368b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x7368b8` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7368b8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7368b8` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7368b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7368b8` | **CAST** | `(unique, 0x1000054f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 201 | `0x7368c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 202 | `0x7368cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 203 | `0x7368d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 204 | `0x7368dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 205 | `0x7368e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 206 | `0x7368e8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 207 | `0x7368e8` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 208 | `0x7368ec` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100004ef, 8)` | Direct function call |
| 209 | `0x7368ec` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x7368f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 211 | `0x7368f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x736900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 213 | `0x736900` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x736900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x736904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x736904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x736908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 218 | `0x736908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73690c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 220 | `0x73690c` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x73690c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x73690c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x73690c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x73690c` | **INT_ADD** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x4, 8)` | Integer addition |
| 225 | `0x73690c` | **CAST** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 226 | `0x73690c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ff, 8)` | Type cast without changing bit representation |
| 227 | `0x736910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x0, 8)` | Store value to memory address |
| 228 | `0x736910` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x736910` | **CAST** | `(unique, 0x10000507, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 230 | `0x736914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 231 | `0x736914` | **PTRADD** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x736914` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x736914` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x736914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x736918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 236 | `0x736918` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x736918` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x73691c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 239 | `0x73691c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x73691c` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x736924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x736924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x736928` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x939498, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x73692c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x73692c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x73692c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x73692c` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4048, 1), (const, 0xf0, 1)` | Bitwise AND |
| 248 | `0x736930` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x736934` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 250 | `0x736938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 251 | `0x736938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x73693c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000497, 8), (unique, 0x1000051f, 8)` | Store value to memory address |
| 253 | `0x73693c` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x73693c` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x73693c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x73693c` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 257 | `0x736944` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 258 | `0x736944` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 259 | `0x736944` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 260 | `0x73694c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 261 | `0x73694c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 262 | `0x73694c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 239 | 1173 | 934 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 379 | 1173 | 794 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1157 | 1190 | 33 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 122 | 1190 | 1068 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 316 | 1190 | 874 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 443 | 1138 | 695 |
| bVar5 | (register, 0x4048, 1) | ? | — | 1173 | 1175 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 173 | 1424 | 1251 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 324 | 1429 | 1105 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 67 | 1431 | 1364 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 261 | 1428 | 1167 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 388 | 1437 | 1049 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 910 | 1410 | 500 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 161 | 1354 | 1193 |
| uVar1 | (register, 0x4000, 4) | ? | — | 176 | 184 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 264 | 272 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 327 | 335 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 70 | 78 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 391 | 399 | 8 |
| puVar4 | (register, 0x4040, 8) | ? | — | 248 | 878 | 630 |
| puVar4 | (register, 0x4040, 8) | ? | — | 242 | 878 | 636 |
| puVar4 | (register, 0x4040, 8) | ? | — | 382 | 878 | 496 |
| ped | (register, 0x4000, 8) | ? | — | 1278 | 1278 | 0 |
| puVar3 | (register, 0x4040, 8) | ? | — | 130 | 879 | 749 |
| puVar3 | (register, 0x4040, 8) | ? | — | 125 | 879 | 754 |
| puVar3 | (register, 0x4040, 8) | ? | — | 319 | 879 | 560 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| ped | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x4a100, 1) | 0x73689c | INT_AND@0x7368a4 |
| bVar5 | (register, 0x4048, 1) | 0x73692c | INT_AND@0x73692c |
| pCVar2 | (register, 0x4098, 8) | 0x73692c | PTRSUB@0x736938, PTRSUB@0x73693c, COPY@0x736944 |
| pCVar2 | (register, 0x4098, 8) | 0x73689c | PTRSUB@0x7368a0, PTRADD@0x7368ac, PTRSUB@0x7368b0, PTRSUB@0x7368b4, PTRADD@0x7368b8, CO... |
| puVar4 | (register, 0x4040, 8) | 0x73692c | PTRADD@0x736930 |
| puVar3 | (register, 0x4040, 8) | 0x73689c | PTRADD@0x73689c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 113

## Decompiler AST

Nodes: 535 | Edges: 534

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7366b4 | — |
| block_1 | BlockNode | B1 | 0x7368c0 | — |
| block_2 | BlockNode | B2 | 0x73683c | — |
| block_3 | BlockNode | B3 | 0x7367d8 | — |
| block_4 | BlockNode | B4 | 0x73692c | — |
| block_5 | BlockNode | B5 | 0x736774 | — |
| block_6 | BlockNode | B6 | 0x73689c | — |
| block_7 | BlockNode | B7 | 0x7366e8 | — |
| stmt_0 | StmtNode | load | 0x7366c0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7366c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7366c4 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7366c8 | 3 |
| expr_7 | ExprNode | (unique, 0x62400, 4) (unique, 0x78c00, 4), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7366c8 | 4 |
| expr_9 | ExprNode | (unique, 0x62600, 4) (unique, 0x48f00, 4), (const, 0x1f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7366c8 | 5 |
| expr_11 | ExprNode | (unique, 0x62800, 4) (unique, 0x62400, 4), (unique, 0x62600, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7366e4 | 6 |
| expr_13 | ExprNode | None (unique, 0x62800, 4) | — | — |
| stmt_14 | StmtNode | call | 0x7366ec | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7366f4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x736700 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x736704 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73670c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x736710 | 12 |
| expr_25 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x736710 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_28 | StmtNode | call | 0x736714 | 14 |
| expr_29 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000557, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x736714 | 15 |
| expr_31 | ExprNode | (unique, 0x10000557, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x736720 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x736720 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | store | 0x736728 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x736728 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x736728 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x73672c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x73672c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x736730 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x736730 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | store | 0x736734 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0xffff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x736734 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x736734 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x736738 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x736738 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x736738 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x736740 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x736740 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | store | 0x736748 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x736748 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x736748 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x736748 | 36 |
| expr_73 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x736748 | 37 |
| expr_75 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x736748 | 38 |
| expr_77 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000117, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x736748 | 39 |
| expr_79 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000107, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x736748 | 40 |
| expr_81 | ExprNode | (unique, 0x10000567, 8) (unique, 0x1000055f, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x736748 | 41 |
| expr_83 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x100003bf, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x736748 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000567, 8) | — | — |
| stmt_86 | StmtNode | store | 0x73674c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056f, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x73674c | 44 |
| expr_89 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73674c | 45 |
| expr_91 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73674c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012f, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73674c | 47 |
| expr_95 | ExprNode | (unique, 0x1000056f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x736750 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000447, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x736750 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x736750 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x736750 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x736750 | 52 |
| expr_105 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x736750 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x736750 | 54 |
| expr_109 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x736750 | 55 |
| expr_111 | ExprNode | (unique, 0x100003df, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x736750 | 56 |
| expr_113 | ExprNode | (unique, 0x10000447, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x736750 | 57 |
| expr_115 | ExprNode | (unique, 0x74100, 8) (unique, 0x100003df, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x736758 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000457, 8), (unique, 0x10000577, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x736758 | 59 |
| expr_119 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x939988, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x736758 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x736758 | 61 |
| expr_123 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x736758 | 62 |
| expr_125 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100003ef, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x736758 | 63 |
| expr_127 | ExprNode | (unique, 0x10000577, 8) (unique, 0x10000097, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73675c | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x736760 | 65 |
| expr_131 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | store | 0x736764 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057f, 8), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x736764 | 67 |
| expr_135 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x736764 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000177, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x736764 | 69 |
| expr_139 | ExprNode | (unique, 0x1000057f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | store | 0x736768 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x736768 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | store | 0x73676c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a7, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | store | 0x73676c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000587, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73676c | 74 |
| expr_149 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73676c | 75 |
| expr_151 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001a7, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73676c | 76 |
| expr_153 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73676c | 77 |
| expr_155 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73676c | 78 |
| expr_157 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | store | 0x73676c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x73676c | 80 |
| expr_161 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73676c | 81 |
| expr_163 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004bf, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73676c | 82 |
| expr_165 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100004c7, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73676c | 83 |
| expr_167 | ExprNode | (unique, 0x100004d7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73676c | 84 |
| expr_169 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004d7, 8), (const, 0x24, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73676c | 85 |
| expr_171 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x100004df, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | store | 0x73676c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x73676c | 87 |
| expr_175 | ExprNode | (unique, 0x10000587, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_176 | StmtNode | call | 0x736778 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_178 | StmtNode | call | 0x736780 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73678c | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x736790 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x736798 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73679c | 93 |
| expr_187 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x73679c | 94 |
| expr_189 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_190 | StmtNode | call | 0x7367a0 | 95 |
| expr_191 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000527, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7367a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000527, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | store | 0x7367ac | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7367ac | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7367b4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7367b4 | 100 |
| expr_201 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7367b4 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7367b8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7367b8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7367bc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7367bc | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | store | 0x7367c0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0xffff, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7367c0 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7367c0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x7367c4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0xffff, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x7367c4 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7367c4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7367cc | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7367cc | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7367d0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9398e0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x7367d4 | 115 |
| expr_231 | ExprNode | None (ram, 0x73689c, 1) | — | — |
| stmt_232 | StmtNode | call | 0x7367dc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_234 | StmtNode | call | 0x7367e4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7367f0 | 118 |
| expr_237 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7367f4 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7367fc | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x736800 | 121 |
| expr_243 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x736800 | 122 |
| expr_245 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_246 | StmtNode | call | 0x736804 | 123 |
| expr_247 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000517, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x736804 | 124 |
| expr_249 | ExprNode | (unique, 0x10000517, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | store | 0x736810 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x736810 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | store | 0x736818 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x736818 | 128 |
| expr_257 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x736818 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_260 | StmtNode | store | 0x73681c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73681c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_264 | StmtNode | store | 0x736820 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x736820 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | store | 0x736824 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0xffff, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x736824 | 135 |
| expr_271 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x736824 | 136 |
| expr_273 | ExprNode | (unique, 0x10000247, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x736828 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffff, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x736828 | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x736828 | 139 |
| expr_279 | ExprNode | (unique, 0x10000257, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x736830 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x736830 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x736834 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x938370, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x736838 | 143 |
| expr_287 | ExprNode | None (ram, 0x73692c, 1) | — | — |
| stmt_288 | StmtNode | call | 0x736840 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_290 | StmtNode | call | 0x736848 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x736854 | 146 |
| expr_293 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x736858 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x736860 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x736864 | 149 |
| expr_299 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x736864 | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_302 | StmtNode | call | 0x736868 | 151 |
| expr_303 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000050f, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x736868 | 152 |
| expr_305 | ExprNode | (unique, 0x1000050f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | store | 0x736874 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x736874 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | store | 0x73687c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x73687c | 156 |
| expr_313 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x73687c | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_316 | StmtNode | store | 0x736880 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x736880 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_320 | StmtNode | store | 0x736884 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x736884 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | store | 0x736888 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0xffff, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x736888 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x736888 | 164 |
| expr_329 | ExprNode | (unique, 0x1000029f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | store | 0x73688c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0xffff, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x73688c | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73688c | 167 |
| expr_335 | ExprNode | (unique, 0x100002af, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x736894 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x736894 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x736898 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x939a10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73689c | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73689c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73689c | 173 |
| expr_347 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73689c | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_350 | StmtNode | store | 0x7368a0 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045f, 8), (unique, 0x1000052f, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7368a0 | 176 |
| expr_353 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7368a0 | 177 |
| expr_355 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7368a0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7368a0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7368a4 | 180 |
| expr_361 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7368a8 | 181 |
| expr_363 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_364 | StmtNode | store | 0x7368ac | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x7368ac | 183 |
| expr_367 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7368ac | 184 |
| expr_369 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7368ac | 185 |
| expr_371 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7368ac | 186 |
| expr_373 | ExprNode | (unique, 0x10000467, 8) (unique, 0x100003ff, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7368ac | 187 |
| expr_375 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000537, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7368ac | 188 |
| expr_377 | ExprNode | (unique, 0x10000537, 8) (unique, 0x10000467, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7368ac | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000053f, 8) | — | — |
| stmt_380 | StmtNode | store | 0x7368b0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000547, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7368b0 | 191 |
| expr_383 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x34, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7368b0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000547, 8) (unique, 0xcb00, 8) | — | — |
| stmt_386 | StmtNode | store | 0x7368b4 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7368b4 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | store | 0x7368b8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054f, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7368b8 | 196 |
| expr_393 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7368b8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7368b8 | 198 |
| expr_397 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7368b8 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040f, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7368b8 | 200 |
| expr_401 | ExprNode | (unique, 0x1000054f, 8) (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | call | 0x7368c4 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_404 | StmtNode | call | 0x7368cc | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7368d8 | 203 |
| expr_407 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7368dc | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7368e4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7368e8 | 206 |
| expr_413 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7368e8 | 207 |
| expr_415 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_416 | StmtNode | call | 0x7368ec | 208 |
| expr_417 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100004ef, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7368ec | 209 |
| expr_419 | ExprNode | (unique, 0x100004ef, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | store | 0x7368f8 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7368f8 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | store | 0x736900 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x736900 | 213 |
| expr_427 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x736900 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_430 | StmtNode | store | 0x736904 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x736904 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_434 | StmtNode | store | 0x736908 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x736908 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_438 | StmtNode | store | 0x73690c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x73690c | 220 |
| expr_441 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x73690c | 221 |
| expr_443 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x73690c | 222 |
| expr_445 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x73690c | 223 |
| expr_447 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000041f, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x73690c | 224 |
| expr_449 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004f7, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x73690c | 225 |
| expr_451 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000047f, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x73690c | 226 |
| expr_453 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004ff, 8) | — | — |
| stmt_454 | StmtNode | store | 0x736910 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x736910 | 228 |
| expr_457 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x736910 | 229 |
| expr_459 | ExprNode | (unique, 0x10000507, 8) (unique, 0xcb00, 8) | — | — |
| stmt_460 | StmtNode | store | 0x736914 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x736914 | 231 |
| expr_463 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x736914 | 232 |
| expr_465 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x736914 | 233 |
| expr_467 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x736914 | 234 |
| expr_469 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042f, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | store | 0x736918 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0xffff, 2) | — | — |
| stmt_472 | StmtNode | assignment | 0x736918 | 236 |
| expr_473 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x736918 | 237 |
| expr_475 | ExprNode | (unique, 0x1000037f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | store | 0x73691c | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0xffff, 2) | — | — |
| stmt_478 | StmtNode | assignment | 0x73691c | 239 |
| expr_479 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x73691c | 240 |
| expr_481 | ExprNode | (unique, 0x1000038f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | load | 0x736924 | 241 |
| expr_483 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x736924 | 242 |
| expr_485 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x736928 | 243 |
| expr_487 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x939498, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x73692c | 244 |
| expr_489 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x73692c | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7366c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7366c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x7366c4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 3 | 0x7366c8 | (unique, 0x62400, 4) = int_right((unique, 0x78c00, 4), (const, 0x1, 8)) | (unique, 0x62400, 4) | (unique, 0x78c00, 4), (const, 0x1, 8) | inferred |
| 4 | 0x7366c8 | (unique, 0x62600, 4) = int_left((unique, 0x48f00, 4), (const, 0x1f, 8)) | (unique, 0x62600, 4) | (unique, 0x48f00, 4), (const, 0x1f, 8) | inferred |
| 5 | 0x7366c8 | (unique, 0x62800, 4) = int_or((unique, 0x62400, 4), (unique, 0x62600, 4)) | (unique, 0x62800, 4) | (unique, 0x62400, 4), (unique, 0x62600, 4) | inferred |
| 6 | 0x7366e4 | goto *((unique, 0x62800, 4)) |  | (unique, 0x62800, 4) | inferred |
| 7 | 0x7366ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 8 | 0x7366f4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 9 | 0x736700 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x736704 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 11 | 0x73670c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 12 | 0x736710 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 13 | 0x736710 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 14 | 0x736714 | (ram, 0x329ba0, 8)((unique, 0x10000557, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000557, 8) | inferred |
| 15 | 0x736714 | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x736720 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 17 | 0x736720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x736728 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 19 | 0x736728 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 20 | 0x736728 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x73672c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x73672c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x736730 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 24 | 0x736730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x736734 | *((unique, 0x100000d7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0xffff, 2) | exact |
| 26 | 0x736734 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 27 | 0x736734 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x736738 | *((unique, 0x100000e7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xffff, 2) | exact |
| 29 | 0x736738 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x736738 | (unique, 0x100000e7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x736740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x736740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x736748 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 34 | 0x736748 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 35 | 0x736748 | (unique, 0x100000ff, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 36 | 0x736748 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 37 | 0x736748 | (unique, 0x10000117, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 38 | 0x736748 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000117, 8), (const, 0x18, 8) | inferred |
| 39 | 0x736748 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x10, 8)) | (unique, 0x100003bf, 8) | (unique, 0x10000107, 8), (const, 0x10, 8) | inferred |
| 40 | 0x736748 | (unique, 0x10000567, 8) = (unique, 0x1000055f, 8) + (const, 0x4, 8) | (unique, 0x10000567, 8) | (unique, 0x1000055f, 8), (const, 0x4, 8) | exact |
| 41 | 0x736748 | (unique, 0x1000055f, 8) = cast((unique, 0x100003bf, 8)) | (unique, 0x1000055f, 8) | (unique, 0x100003bf, 8) | inferred |
| 42 | 0x736748 | (unique, 0xef00, 8) = cast((unique, 0x10000567, 8)) | (unique, 0xef00, 8) | (unique, 0x10000567, 8) | inferred |
| 43 | 0x73674c | *((unique, 0x1000056f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000056f, 8), (const, 0x0, 2) | exact |
| 44 | 0x73674c | (unique, 0x10000127, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 45 | 0x73674c | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73674c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012f, 8), (const, 0x10, 8) | inferred |
| 47 | 0x73674c | (unique, 0x1000056f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000056f, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x736750 | *((unique, 0x10000447, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000447, 8), (const, 0x0, 8) | exact |
| 49 | 0x736750 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 50 | 0x736750 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 51 | 0x736750 | (unique, 0x1000014f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x736750 | (unique, 0x10000157, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 53 | 0x736750 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 54 | 0x736750 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x736750 | (unique, 0x100003df, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 56 | 0x736750 | (unique, 0x10000447, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 57 | 0x736750 | (unique, 0x74100, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100003df, 8), (const, 0x8, 8) | inferred |
| 58 | 0x736758 | *((unique, 0x10000457, 8)) = (unique, 0x10000577, 8) |  | (const, 0x1b1, 4), (unique, 0x10000457, 8), (unique, 0x10000577, 8) | exact |
| 59 | 0x736758 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x939988, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x939988, 8) | inferred |
| 60 | 0x736758 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x736758 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 62 | 0x736758 | (unique, 0x10000457, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 63 | 0x736758 | (unique, 0x10000577, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000097, 8) | inferred |
| 64 | 0x73675c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 65 | 0x736760 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 66 | 0x736764 | *((unique, 0x1000057f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000057f, 8), (const, 0x0, 2) | exact |
| 67 | 0x736764 | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 68 | 0x736764 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000177, 8), (const, 0x30, 8) | inferred |
| 69 | 0x736764 | (unique, 0x1000057f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000057f, 8) | (unique, 0xbe00, 8) | inferred |
| 70 | 0x736768 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 71 | 0x736768 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x73676c | *((unique, 0x100004a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a7, 8), (const, 0x0, 4) | exact |
| 73 | 0x73676c | *((unique, 0x10000587, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000587, 8), (const, 0x0, 8) | exact |
| 74 | 0x73676c | (unique, 0x100001a7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 75 | 0x73676c | (unique, 0x74100, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (unique, 0x100001a7, 8), (const, 0x28, 8) | inferred |
| 76 | 0x73676c | (unique, 0x100001b7, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73676c | (unique, 0x1000049f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 78 | 0x73676c | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x20, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x20, 8) | inferred |
| 79 | 0x73676c | *((unique, 0x100004cf, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 2) | exact |
| 80 | 0x73676c | (unique, 0x100004bf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 81 | 0x73676c | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x24, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (const, 0x24, 8) | inferred |
| 82 | 0x73676c | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 83 | 0x73676c | (unique, 0x100004d7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100004d7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 84 | 0x73676c | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x24, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x24, 8) | inferred |
| 85 | 0x73676c | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x2, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100004df, 8), (const, 0x2, 8) | inferred |
| 86 | 0x73676c | *((unique, 0x100004e7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x0, 2) | exact |
| 87 | 0x73676c | (unique, 0x10000587, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x10000587, 8) | (unique, 0x100001b7, 8) | inferred |
| 88 | 0x736778 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 89 | 0x736780 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 90 | 0x73678c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 91 | 0x736790 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 92 | 0x736798 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 93 | 0x73679c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 94 | 0x73679c | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 95 | 0x7367a0 | (ram, 0x329ba0, 8)((unique, 0x10000527, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000527, 8) | inferred |
| 96 | 0x7367a0 | (unique, 0x10000527, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x7367ac | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 98 | 0x7367ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x7367b4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 100 | 0x7367b4 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 101 | 0x7367b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 102 | 0x7367b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 103 | 0x7367b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x7367bc | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 105 | 0x7367bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 106 | 0x7367c0 | *((unique, 0x100001ef, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0xffff, 2) | exact |
| 107 | 0x7367c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 108 | 0x7367c0 | (unique, 0x100001ef, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7367c4 | *((unique, 0x100001ff, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0xffff, 2) | exact |
| 110 | 0x7367c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 111 | 0x7367c4 | (unique, 0x100001ff, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7367cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x7367cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 114 | 0x7367d0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9398e0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9398e0, 8) | inferred |
| 115 | 0x7367d4 | branch((ram, 0x73689c, 1)) |  | (ram, 0x73689c, 1) | inferred |
| 116 | 0x7367dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 117 | 0x7367e4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 118 | 0x7367f0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 119 | 0x7367f4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 120 | 0x7367fc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 121 | 0x736800 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 122 | 0x736800 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 123 | 0x736804 | (ram, 0x329ba0, 8)((unique, 0x10000517, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000517, 8) | inferred |
| 124 | 0x736804 | (unique, 0x10000517, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000517, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 125 | 0x736810 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 126 | 0x736810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 127 | 0x736818 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 128 | 0x736818 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 129 | 0x736818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 130 | 0x73681c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 131 | 0x73681c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 132 | 0x736820 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 133 | 0x736820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 134 | 0x736824 | *((unique, 0x10000247, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0xffff, 2) | exact |
| 135 | 0x736824 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 136 | 0x736824 | (unique, 0x10000247, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 137 | 0x736828 | *((unique, 0x10000257, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffff, 2) | exact |
| 138 | 0x736828 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 139 | 0x736828 | (unique, 0x10000257, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x736830 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x736830 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 142 | 0x736834 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x938370, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x938370, 8) | inferred |
| 143 | 0x736838 | branch((ram, 0x73692c, 1)) |  | (ram, 0x73692c, 1) | inferred |
| 144 | 0x736840 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 145 | 0x736848 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 146 | 0x736854 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 147 | 0x736858 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 148 | 0x736860 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 149 | 0x736864 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 150 | 0x736864 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 151 | 0x736868 | (ram, 0x329ba0, 8)((unique, 0x1000050f, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000050f, 8) | inferred |
| 152 | 0x736868 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 153 | 0x736874 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 154 | 0x736874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 155 | 0x73687c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 156 | 0x73687c | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 157 | 0x73687c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 158 | 0x736880 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 159 | 0x736880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 160 | 0x736884 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 161 | 0x736884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 162 | 0x736888 | *((unique, 0x1000029f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0xffff, 2) | exact |
| 163 | 0x736888 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 164 | 0x736888 | (unique, 0x1000029f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 165 | 0x73688c | *((unique, 0x100002af, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0xffff, 2) | exact |
| 166 | 0x73688c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 167 | 0x73688c | (unique, 0x100002af, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 168 | 0x736894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x736894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 170 | 0x736898 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x939a10, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x939a10, 8) | inferred |
| 171 | 0x73689c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 172 | 0x73689c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 173 | 0x73689c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x73689c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 175 | 0x7368a0 | *((unique, 0x1000045f, 8)) = (unique, 0x1000052f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000045f, 8), (unique, 0x1000052f, 8) | exact |
| 176 | 0x7368a0 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7368a0 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7368a0 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7368a0 | (unique, 0x1000052f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052f, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x7368a4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 181 | 0x7368a8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 182 | 0x7368ac | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 183 | 0x7368ac | (unique, 0x100002cf, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100002cf, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 184 | 0x7368ac | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7368ac | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7368ac | (unique, 0x10000467, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7368ac | (unique, 0x1000053f, 8) = (unique, 0x10000537, 8) + (const, 0x4, 8) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (const, 0x4, 8) | exact |
| 188 | 0x7368ac | (unique, 0x10000537, 8) = cast((unique, 0x10000467, 8)) | (unique, 0x10000537, 8) | (unique, 0x10000467, 8) | inferred |
| 189 | 0x7368ac | (unique, 0xbe00, 8) = cast((unique, 0x1000053f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000053f, 8) | inferred |
| 190 | 0x7368b0 | *((unique, 0x10000547, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000547, 8), (const, 0x0, 8) | exact |
| 191 | 0x7368b0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 192 | 0x7368b0 | (unique, 0x10000547, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000547, 8) | (unique, 0xcb00, 8) | inferred |
| 193 | 0x7368b4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 194 | 0x7368b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 195 | 0x7368b8 | *((unique, 0x1000054f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054f, 8), (const, 0x0, 4) | exact |
| 196 | 0x7368b8 | (unique, 0x100002ff, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100002ff, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 197 | 0x7368b8 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7368b8 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7368b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040f, 8), (const, 0x8, 8) | inferred |
| 200 | 0x7368b8 | (unique, 0x1000054f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000054f, 8) | (unique, 0xc000, 8) | inferred |
| 201 | 0x7368c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 202 | 0x7368cc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 203 | 0x7368d8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 204 | 0x7368dc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 205 | 0x7368e4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 206 | 0x7368e8 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 207 | 0x7368e8 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 208 | 0x7368ec | (ram, 0x329ba0, 8)((unique, 0x100004ef, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100004ef, 8) | inferred |
| 209 | 0x7368ec | (unique, 0x100004ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 210 | 0x7368f8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 211 | 0x7368f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 212 | 0x736900 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 213 | 0x736900 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 214 | 0x736900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 215 | 0x736904 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 216 | 0x736904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 217 | 0x736908 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 218 | 0x736908 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 219 | 0x73690c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 220 | 0x73690c | (unique, 0x1000033f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 221 | 0x73690c | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 222 | 0x73690c | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 223 | 0x73690c | (unique, 0x1000047f, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 224 | 0x73690c | (unique, 0x100004ff, 8) = (unique, 0x100004f7, 8) + (const, 0x4, 8) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x4, 8) | exact |
| 225 | 0x73690c | (unique, 0x100004f7, 8) = cast((unique, 0x1000047f, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000047f, 8) | inferred |
| 226 | 0x73690c | (unique, 0xbe00, 8) = cast((unique, 0x100004ff, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ff, 8) | inferred |
| 227 | 0x736910 | *((unique, 0x10000507, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x0, 8) | exact |
| 228 | 0x736910 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 229 | 0x736910 | (unique, 0x10000507, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000507, 8) | (unique, 0xcb00, 8) | inferred |
| 230 | 0x736914 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 231 | 0x736914 | (unique, 0x1000035f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 232 | 0x736914 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 233 | 0x736914 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 234 | 0x736914 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042f, 8), (const, 0x8, 8) | inferred |
| 235 | 0x736918 | *((unique, 0x1000037f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0xffff, 2) | exact |
| 236 | 0x736918 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 237 | 0x736918 | (unique, 0x1000037f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 238 | 0x73691c | *((unique, 0x1000038f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0xffff, 2) | exact |
| 239 | 0x73691c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 240 | 0x73691c | (unique, 0x1000038f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 241 | 0x736924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x736924 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 243 | 0x736928 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x939498, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x939498, 8) | inferred |
| 244 | 0x73692c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 245 | 0x73692c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x73692c | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 247 | 0x73692c | (unique, 0x24300, 1) = int_and((register, 0x4048, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (register, 0x4048, 1), (const, 0xf0, 1) | inferred |
| 248 | 0x736930 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 249 | 0x736934 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 250 | 0x736938 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 251 | 0x736938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 252 | 0x73693c | *((unique, 0x10000497, 8)) = (unique, 0x1000051f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000497, 8), (unique, 0x1000051f, 8) | exact |
| 253 | 0x73693c | (unique, 0x100003b7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 254 | 0x73693c | (unique, 0x1000043f, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 255 | 0x73693c | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 256 | 0x73693c | (unique, 0x1000051f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051f, 8) | (unique, 0x23700, 8) | inferred |
| 257 | 0x736944 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 258 | 0x736944 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 259 | 0x736944 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 260 | 0x73694c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 261 | 0x73694c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x73694c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7366b4\n0x7366e4"]
    BB1["Block 1\n0x7368c0\n0x736928"]
    BB2["Block 2\n0x73683c\n0x736898"]
    BB3["Block 3\n0x7367d8\n0x736838"]
    BB4["Block 4\n0x73692c\n0x73694c"]
    BB5["Block 5\n0x736774\n0x7367d4"]
    BB6["Block 6\n0x73689c\n0x73694c"]
    BB7["Block 7\n0x7366e8\n0x73694c"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7366b4 | 0x7366e4 | 0 | 5 |
| 1 | 0x7368c0 | 0x736928 | 1 | 1 |
| 2 | 0x73683c | 0x736898 | 1 | 1 |
| 3 | 0x7367d8 | 0x736838 | 1 | 1 |
| 4 | 0x73692c | 0x73694c | 2 | 0 |
| 5 | 0x736774 | 0x7367d4 | 1 | 1 |
| 6 | 0x73689c | 0x73694c | 2 | 0 |
| 7 | 0x7366e8 | 0x73694c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7366b4\n0x7366d3"]
    BB1["Block 1\n0x7366d4\n0x7366e3"]
    BB2["Block 2\n0x7366e4\n0x7366e7"]
    BB3["Block 3\n0x7366e8\n0x736773"]
    BB4["Block 4\n0x736774\n0x7367d7"]
    BB5["Block 5\n0x7367d8\n0x73683b"]
    BB6["Block 6\n0x73683c\n0x73689b"]
    BB7["Block 7\n0x73689c\n0x7368bf"]
    BB8["Block 8\n0x7368c0\n0x73692b"]
    BB9["Block 9\n0x73692c\n0x73693f"]
    BB10["Block 10\n0x736940\n0x73694f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7366b4 | 0x7366d3 | 8 |
| 1 | 0x7366d4 | 0x7366e3 | 4 |
| 2 | 0x7366e4 | 0x7366e7 | 1 |
| 3 | 0x7366e8 | 0x736773 | 35 |
| 4 | 0x736774 | 0x7367d7 | 25 |
| 5 | 0x7367d8 | 0x73683b | 25 |
| 6 | 0x73683c | 0x73689b | 24 |
| 7 | 0x73689c | 0x7368bf | 9 |
| 8 | 0x7368c0 | 0x73692b | 27 |
| 9 | 0x73692c | 0x73693f | 5 |
| 10 | 0x736940 | 0x73694f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 7, 5, 3, 2, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x7366e4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000056f, 8) |
| global_write | addr: (unique, 0x10000447, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000457, 8) |
| global_write | addr: (unique, 0x1000057f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004a7, 8) |
| global_write | addr: (unique, 0x10000587, 8) |
| global_write | addr: (unique, 0x100004cf, 8) |
| global_write | addr: (unique, 0x100004e7, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |

## Call Graph

```mermaid
flowchart LR
    GetWanderTaskByPedType["GetWanderTaskByPedType"]
    GetWanderTaskByPedType_caller["GetWanderTaskByPedType"]
    GetWanderTaskByPedType_caller --> GetWanderTaskByPedType
    operator_new_callee["operator_new"]
    GetWanderTaskByPedType -->|"call"| operator_new_callee
    rand_callee["rand"]
    GetWanderTaskByPedType -->|"call"| rand_callee
    CTaskComplex_callee["CTaskComplex"]
    GetWanderTaskByPedType -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    GetWanderTaskByPedType -->|"call"| operator_new_callee
    rand_callee["rand"]
    GetWanderTaskByPedType -->|"call"| rand_callee
    CTaskComplex_callee["CTaskComplex"]
    GetWanderTaskByPedType -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    GetWanderTaskByPedType -->|"call"| operator_new_callee
    rand_callee["rand"]
    GetWanderTaskByPedType -->|"call"| rand_callee
    CTaskComplex_callee["CTaskComplex"]
    GetWanderTaskByPedType -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    GetWanderTaskByPedType -->|"call"| operator_new_callee
    rand_callee["rand"]
    GetWanderTaskByPedType -->|"call"| rand_callee
    CTaskComplex_callee["CTaskComplex"]
    GetWanderTaskByPedType -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    GetWanderTaskByPedType -->|"call"| operator_new_callee
    rand_callee["rand"]
    GetWanderTaskByPedType -->|"call"| rand_callee
    CTaskComplex_callee["CTaskComplex"]
    GetWanderTaskByPedType -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7366ec` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7366f4` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x736714` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x736778` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x736780` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7367a0` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x7367dc` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7367e4` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x736804` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x736840` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x736848` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x736868` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x7368c4` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7368cc` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7368ec` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d30` | — | — | DATA | No | Yes |
| `0x31f90c` | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | COMPUTED_CALL | Yes | Yes |
| `0x882a68` | — | — | INDIRECTION | No | Yes |
| `0x8fa6d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWander::GetWanderTaskByPedType | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
