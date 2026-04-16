# Function: `GetWanderTaskByPedType`

> **Qualified Name:** `CTaskComplexWander::GetWanderTaskByPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736950` |
| **Signature** | `CTaskComplexWander * GetWanderTaskByPedType(int32 pedType)` |
| **Return Type** | `CTaskComplexWander *` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x736950` .. `0x736be7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2974
DWARF DIE: fc173f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x736950
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: CTaskComplexWander * GetWanderTaskByPedType(int32 pedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 */

/* TaskGoTo.cpp:2974
   DWARF DIE: fc173f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskComplexWander * CTaskComplexWander::GetWanderTaskByPedType(int32 pedType)

{
  uint uVar1;
  CTaskComplexWander *pCVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  
                    /* Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
  switch(pedType - 6U >> 1 | pedType << 0x1f) {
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
    goto LAB_00736bc4;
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
LAB_00736bc4:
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
| 0 | `0x73695c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer subtraction |
| 1 | `0x736960` | **INT_RIGHT** | `(unique, 0x62400, 4)` | `(unique, 0x78c00, 4), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 2 | `0x736960` | **INT_LEFT** | `(unique, 0x62600, 4)` | `(register, 0x4000, 4), (const, 0x1f, 8)` | Left bit shift |
| 3 | `0x736960` | **INT_OR** | `(unique, 0x62800, 4)` | `(unique, 0x62400, 4), (unique, 0x62600, 4)` | Bitwise OR |
| 4 | `0x73697c` | **BRANCHIND** | `` | `(unique, 0x62800, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x736984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 6 | `0x73698c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 7 | `0x736998` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 8 | `0x73699c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 9 | `0x7369a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 10 | `0x7369a8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 11 | `0x7369a8` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 12 | `0x7369ac` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000054f, 8)` | Direct function call |
| 13 | `0x7369ac` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7369b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 15 | `0x7369b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7369c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 17 | `0x7369c0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7369c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7369c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x7369c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7369c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 22 | `0x7369c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7369cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0xffff, 2)` | Store value to memory address |
| 24 | `0x7369cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7369cc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7369d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0xffff, 2)` | Store value to memory address |
| 27 | `0x7369d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7369d0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7369d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x7369d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7369e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x7369e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x7369e0` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7369e0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7369e0` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7369e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000010f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7369e0` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7369e0` | **INT_ADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x7369e0` | **CAST** | `(unique, 0x10000557, 8)` | `(unique, 0x100003b7, 8)` | Type cast without changing bit representation |
| 40 | `0x7369e0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000055f, 8)` | Type cast without changing bit representation |
| 41 | `0x7369e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000567, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x7369e4` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7369e4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7369e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000127, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7369e4` | **CAST** | `(unique, 0x10000567, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x7369e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x7369e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x7369e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7369e8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7369e8` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7369e8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7369e8` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7369e8` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7369e8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7369e8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100003d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7369f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x1000056f, 8)` | Store value to memory address |
| 57 | `0x7369f0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7369f0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7369f0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7369f0` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7369f0` | **CAST** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 62 | `0x7369f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 63 | `0x7369f8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 64 | `0x7369fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000577, 8), (const, 0x0, 2)` | Store value to memory address |
| 65 | `0x7369fc` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7369fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7369fc` | **CAST** | `(unique, 0x10000577, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 68 | `0x736a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 69 | `0x736a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x736a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x736a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x736a04` | **PTRADD** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x736a04` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000019f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x736a04` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x736a04` | **PTRADD** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x736a04` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x736a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8), (const, 0x0, 2)` | Store value to memory address |
| 78 | `0x736a04` | **PTRADD** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x736a04` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x736a04` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x736a04` | **PTRADD** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x736a04` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x736a04` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x736a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x0, 2)` | Store value to memory address |
| 85 | `0x736a04` | **CAST** | `(unique, 0x1000057f, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 86 | `0x736a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 87 | `0x736a18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 88 | `0x736a24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 89 | `0x736a28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 90 | `0x736a30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 91 | `0x736a34` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 92 | `0x736a34` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 93 | `0x736a38` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000051f, 8)` | Direct function call |
| 94 | `0x736a38` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x736a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 96 | `0x736a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x736a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 98 | `0x736a4c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x736a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x736a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x736a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x736a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 103 | `0x736a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x736a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 105 | `0x736a58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x736a58` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x736a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 108 | `0x736a5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x736a5c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x736a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x736a64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x736a68` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9398e0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x736a6c` | **BRANCH** | `` | `(ram, 0x736b34, 1)` | Unconditional jump to target address |
| 114 | `0x736a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 115 | `0x736a7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 116 | `0x736a88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 117 | `0x736a8c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 118 | `0x736a94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 119 | `0x736a98` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 120 | `0x736a98` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 121 | `0x736a9c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000050f, 8)` | Direct function call |
| 122 | `0x736a9c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x736aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 124 | `0x736aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x736ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 126 | `0x736ab0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x736ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x736ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x736ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x736ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 131 | `0x736ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x736abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 133 | `0x736abc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x736abc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x736ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 136 | `0x736ac0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x736ac0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x736ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x736ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x736acc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x938370, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x736ad0` | **BRANCH** | `` | `(ram, 0x736bc4, 1)` | Unconditional jump to target address |
| 142 | `0x736ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 143 | `0x736ae0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 144 | `0x736aec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 145 | `0x736af0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 146 | `0x736af8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 147 | `0x736afc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 148 | `0x736afc` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 149 | `0x736b00` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000507, 8)` | Direct function call |
| 150 | `0x736b00` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x736b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 152 | `0x736b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x736b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 154 | `0x736b14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x736b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x736b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x736b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x736b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 159 | `0x736b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x736b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000297, 8), (const, 0xffff, 2)` | Store value to memory address |
| 161 | `0x736b20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x736b20` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x736b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 164 | `0x736b24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x736b24` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x736b2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x736b2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x736b30` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x939a10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x736b34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x736b34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x736b34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x736b34` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x736b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000457, 8), (unique, 0x10000527, 8)` | Store value to memory address |
| 174 | `0x736b38` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x736b38` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x736b38` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x736b38` | **CAST** | `(unique, 0x10000527, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x736b3c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 179 | `0x736b40` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 180 | `0x736b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 181 | `0x736b44` | **PTRADD** | `(unique, 0x100002c7, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x736b44` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x736b44` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x736b44` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x736b44` | **INT_ADD** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8)` | Integer addition |
| 186 | `0x736b44` | **CAST** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000045f, 8)` | Type cast without changing bit representation |
| 187 | `0x736b44` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000537, 8)` | Type cast without changing bit representation |
| 188 | `0x736b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8), (const, 0x0, 8)` | Store value to memory address |
| 189 | `0x736b48` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x736b48` | **CAST** | `(unique, 0x1000053f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 191 | `0x736b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 192 | `0x736b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x736b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000547, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x736b50` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x736b50` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x736b50` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x736b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000407, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x736b50` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 199 | `0x736b5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 200 | `0x736b64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 201 | `0x736b70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 202 | `0x736b74` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 203 | `0x736b7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 204 | `0x736b80` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 205 | `0x736b80` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 206 | `0x736b84` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100004e7, 8)` | Direct function call |
| 207 | `0x736b84` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x736b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 209 | `0x736b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x736b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 211 | `0x736b98` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x736b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x736b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x736b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x736ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 216 | `0x736ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x736ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 218 | `0x736ba4` | **PTRADD** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x736ba4` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x736ba4` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x736ba4` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x736ba4` | **INT_ADD** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004ef, 8), (const, 0x4, 8)` | Integer addition |
| 223 | `0x736ba4` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0x10000477, 8)` | Type cast without changing bit representation |
| 224 | `0x736ba4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 225 | `0x736ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8), (const, 0x0, 8)` | Store value to memory address |
| 226 | `0x736ba8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x736ba8` | **CAST** | `(unique, 0x100004ff, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 228 | `0x736bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 229 | `0x736bac` | **PTRADD** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x736bac` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x736bac` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x736bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x736bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0xffff, 2)` | Store value to memory address |
| 234 | `0x736bb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x736bb0` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x736bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0xffff, 2)` | Store value to memory address |
| 237 | `0x736bb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x736bb4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x736bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 240 | `0x736bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x736bc0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x939498, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x736bc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x736bc4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x736bc4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x736bc4` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4048, 1), (const, 0xf0, 1)` | Bitwise AND |
| 246 | `0x736bc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x736bcc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 248 | `0x736bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 249 | `0x736bd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x736bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8), (unique, 0x10000517, 8)` | Store value to memory address |
| 251 | `0x736bd4` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x736bd4` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x736bd4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x736bd4` | **CAST** | `(unique, 0x10000517, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 255 | `0x736bdc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 256 | `0x736bdc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 257 | `0x736bdc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 258 | `0x736be4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 259 | `0x736be4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 260 | `0x736be4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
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
| pCVar2 | (register, 0x4000, 8) | ? | — | 170 | 1422 | 1252 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 321 | 1427 | 1106 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 64 | 1429 | 1365 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 258 | 1426 | 1168 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 385 | 1435 | 1050 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 909 | 1408 | 499 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 158 | 1352 | 1194 |
| pedType | (register, 0x4000, 4) | ? | — | 19 | 23 | 4 |
| uVar1 | (register, 0x4000, 4) | ? | — | 173 | 181 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 261 | 269 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 324 | 332 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 67 | 75 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 388 | 396 | 8 |
| puVar4 | (register, 0x4040, 8) | ? | — | 245 | 877 | 632 |
| puVar4 | (register, 0x4040, 8) | ? | — | 239 | 877 | 638 |
| puVar4 | (register, 0x4040, 8) | ? | — | 379 | 877 | 498 |
| puVar3 | (register, 0x4040, 8) | ? | — | 127 | 878 | 751 |
| puVar3 | (register, 0x4040, 8) | ? | — | 122 | 878 | 756 |
| puVar3 | (register, 0x4040, 8) | ? | — | 316 | 878 | 562 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 236 | 1172 | 936 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 376 | 1172 | 796 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1156 | 1189 | 33 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 119 | 1189 | 1070 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 313 | 1189 | 876 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 440 | 1137 | 697 |
| bVar5 | (register, 0x4048, 1) | ? | — | 1172 | 1174 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedType | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar2 | CTaskComplexWander * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4098, 8) | 0x736bc4 | PTRSUB@0x736bd0, PTRSUB@0x736bd4, COPY@0x736bdc |
| pCVar2 | (register, 0x4098, 8) | 0x736b34 | PTRSUB@0x736b38, PTRADD@0x736b44, PTRSUB@0x736b48, PTRSUB@0x736b4c, PTRADD@0x736b50, CO... |
| puVar4 | (register, 0x4040, 8) | 0x736bc4 | PTRADD@0x736bc8 |
| puVar3 | (register, 0x4040, 8) | 0x736b34 | PTRADD@0x736b34 |
| bVar5 | (unique, 0x4a100, 1) | 0x736b34 | INT_AND@0x736b3c |
| bVar5 | (register, 0x4048, 1) | 0x736bc4 | INT_AND@0x736bc4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 114

## Decompiler AST

Nodes: 531 | Edges: 530

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x736950 | — |
| block_1 | BlockNode | B1 | 0x736b58 | — |
| block_2 | BlockNode | B2 | 0x736ad4 | — |
| block_3 | BlockNode | B3 | 0x736a70 | — |
| block_4 | BlockNode | B4 | 0x736bc4 | — |
| block_5 | BlockNode | B5 | 0x736a0c | — |
| block_6 | BlockNode | B6 | 0x736b34 | — |
| block_7 | BlockNode | B7 | 0x736980 | — |
| stmt_0 | StmtNode | assignment | 0x73695c | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x736960 | 1 |
| expr_3 | ExprNode | (unique, 0x62400, 4) (unique, 0x78c00, 4), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x736960 | 2 |
| expr_5 | ExprNode | (unique, 0x62600, 4) (register, 0x4000, 4), (const, 0x1f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x736960 | 3 |
| expr_7 | ExprNode | (unique, 0x62800, 4) (unique, 0x62400, 4), (unique, 0x62600, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x73697c | 4 |
| expr_9 | ExprNode | None (unique, 0x62800, 4) | — | — |
| stmt_10 | StmtNode | call | 0x736984 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_12 | StmtNode | call | 0x73698c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x736998 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73699c | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7369a4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7369a8 | 10 |
| expr_21 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7369a8 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7369ac | 12 |
| expr_25 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000054f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7369ac | 13 |
| expr_27 | ExprNode | (unique, 0x1000054f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x7369b8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7369b8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7369c0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7369c0 | 17 |
| expr_35 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7369c0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7369c4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7369c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7369c8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7369c8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7369cc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7369cc | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7369cc | 25 |
| expr_51 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7369d0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7369d0 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7369d0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000df, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7369d8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7369d8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7369e0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x7369e0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7369e0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7369e0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7369e0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7369e0 | 36 |
| expr_73 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000010f, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7369e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7369e0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x10000557, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7369e0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000557, 8) (unique, 0x100003b7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7369e0 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000055f, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7369e4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000567, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7369e4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7369e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7369e4 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000127, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7369e4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000567, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7369e8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x7369e8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7369e8 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7369e8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000147, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7369e8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7369e8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7369e8 | 52 |
| expr_105 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7369e8 | 53 |
| expr_107 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7369e8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7369e8 | 55 |
| expr_111 | ExprNode | (unique, 0x74100, 8) (unique, 0x100003d7, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7369f0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x1000056f, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7369f0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x939988, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7369f0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7369f0 | 59 |
| expr_119 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7369f0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x100003e7, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7369f0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000097, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7369f4 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7369f8 | 63 |
| expr_127 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | store | 0x7369fc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000577, 8), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7369fc | 65 |
| expr_131 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7369fc | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016f, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7369fc | 67 |
| expr_135 | ExprNode | (unique, 0x10000577, 8) (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | store | 0x736a00 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x736a00 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | store | 0x736a04 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | store | 0x736a04 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x736a04 | 72 |
| expr_145 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x736a04 | 73 |
| expr_147 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000019f, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x736a04 | 74 |
| expr_149 | ExprNode | (unique, 0x100001af, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x736a04 | 75 |
| expr_151 | ExprNode | (unique, 0x10000497, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x736a04 | 76 |
| expr_153 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000497, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x736a04 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c7, 8), (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x736a04 | 78 |
| expr_157 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x736a04 | 79 |
| expr_159 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004b7, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x736a04 | 80 |
| expr_161 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004bf, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x736a04 | 81 |
| expr_163 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x736a04 | 82 |
| expr_165 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004cf, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x736a04 | 83 |
| expr_167 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004d7, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | store | 0x736a04 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x736a04 | 85 |
| expr_171 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x100001af, 8) | — | — |
| stmt_172 | StmtNode | call | 0x736a10 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_174 | StmtNode | call | 0x736a18 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x736a24 | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x736a28 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x736a30 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x736a34 | 91 |
| expr_183 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x736a34 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_186 | StmtNode | call | 0x736a38 | 93 |
| expr_187 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000051f, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x736a38 | 94 |
| expr_189 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | store | 0x736a44 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x736a44 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | store | 0x736a4c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x736a4c | 98 |
| expr_197 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x736a4c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_200 | StmtNode | store | 0x736a50 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x736a50 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_204 | StmtNode | store | 0x736a54 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x736a54 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | store | 0x736a58 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0xffff, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x736a58 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x736a58 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x736a5c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0xffff, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x736a5c | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x736a5c | 109 |
| expr_219 | ExprNode | (unique, 0x100001f7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x736a64 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x736a64 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x736a68 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9398e0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x736a6c | 113 |
| expr_227 | ExprNode | None (ram, 0x736b34, 1) | — | — |
| stmt_228 | StmtNode | call | 0x736a74 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_230 | StmtNode | call | 0x736a7c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x736a88 | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x736a8c | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x736a94 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x736a98 | 119 |
| expr_239 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x736a98 | 120 |
| expr_241 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_242 | StmtNode | call | 0x736a9c | 121 |
| expr_243 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000050f, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x736a9c | 122 |
| expr_245 | ExprNode | (unique, 0x1000050f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x736aa8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x736aa8 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | store | 0x736ab0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x736ab0 | 126 |
| expr_253 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x736ab0 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x736ab4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x736ab4 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_260 | StmtNode | store | 0x736ab8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x736ab8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | store | 0x736abc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0xffff, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x736abc | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x736abc | 134 |
| expr_269 | ExprNode | (unique, 0x1000023f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | store | 0x736ac0 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0xffff, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x736ac0 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x736ac0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000024f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x736ac8 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x736ac8 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x736acc | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x938370, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x736ad0 | 141 |
| expr_283 | ExprNode | None (ram, 0x736bc4, 1) | — | — |
| stmt_284 | StmtNode | call | 0x736ad8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_286 | StmtNode | call | 0x736ae0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x736aec | 144 |
| expr_289 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x736af0 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x736af8 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x736afc | 147 |
| expr_295 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x736afc | 148 |
| expr_297 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_298 | StmtNode | call | 0x736b00 | 149 |
| expr_299 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000507, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x736b00 | 150 |
| expr_301 | ExprNode | (unique, 0x10000507, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | store | 0x736b0c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x736b0c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | store | 0x736b14 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x736b14 | 154 |
| expr_309 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x736b14 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_312 | StmtNode | store | 0x736b18 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x736b18 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_316 | StmtNode | store | 0x736b1c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x736b1c | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | store | 0x736b20 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000297, 8), (const, 0xffff, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x736b20 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x736b20 | 162 |
| expr_325 | ExprNode | (unique, 0x10000297, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | store | 0x736b24 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0xffff, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x736b24 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x736b24 | 165 |
| expr_331 | ExprNode | (unique, 0x100002a7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x736b2c | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x736b2c | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x736b30 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x939a10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x736b34 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x736b34 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x736b34 | 171 |
| expr_343 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x736b34 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_346 | StmtNode | store | 0x736b38 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000457, 8), (unique, 0x10000527, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x736b38 | 174 |
| expr_349 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x736b38 | 175 |
| expr_351 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x736b38 | 176 |
| expr_353 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100003ef, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x736b38 | 177 |
| expr_355 | ExprNode | (unique, 0x10000527, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x736b3c | 178 |
| expr_357 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x736b40 | 179 |
| expr_359 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | store | 0x736b44 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x736b44 | 181 |
| expr_363 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x736b44 | 182 |
| expr_365 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x736b44 | 183 |
| expr_367 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x736b44 | 184 |
| expr_369 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x736b44 | 185 |
| expr_371 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x736b44 | 186 |
| expr_373 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x1000045f, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x736b44 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000537, 8) | — | — |
| stmt_376 | StmtNode | store | 0x736b48 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053f, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x736b48 | 189 |
| expr_379 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x34, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x736b48 | 190 |
| expr_381 | ExprNode | (unique, 0x1000053f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_382 | StmtNode | store | 0x736b4c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x736b4c | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | store | 0x736b50 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000547, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x736b50 | 194 |
| expr_389 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x736b50 | 195 |
| expr_391 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x736b50 | 196 |
| expr_393 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x736b50 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000407, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x736b50 | 198 |
| expr_397 | ExprNode | (unique, 0x10000547, 8) (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | call | 0x736b5c | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_400 | StmtNode | call | 0x736b64 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x736b70 | 201 |
| expr_403 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x736b74 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x736b7c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x736b80 | 204 |
| expr_409 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x736b80 | 205 |
| expr_411 | ExprNode | (register, 0x40a0, 4) (unique, 0x170900, 4) | — | — |
| stmt_412 | StmtNode | call | 0x736b84 | 206 |
| expr_413 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100004e7, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x736b84 | 207 |
| expr_415 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | store | 0x736b90 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x736b90 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | store | 0x736b98 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x736b98 | 211 |
| expr_423 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x736b98 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_426 | StmtNode | store | 0x736b9c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x736b9c | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_430 | StmtNode | store | 0x736ba0 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x736ba0 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | store | 0x736ba4 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x736ba4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x736ba4 | 219 |
| expr_439 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x736ba4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x736ba4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x736ba4 | 222 |
| expr_445 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100004ef, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x736ba4 | 223 |
| expr_447 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x10000477, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x736ba4 | 224 |
| expr_449 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004f7, 8) | — | — |
| stmt_450 | StmtNode | store | 0x736ba8 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ff, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x736ba8 | 226 |
| expr_453 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x736ba8 | 227 |
| expr_455 | ExprNode | (unique, 0x100004ff, 8) (unique, 0xcb00, 8) | — | — |
| stmt_456 | StmtNode | store | 0x736bac | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x736bac | 229 |
| expr_459 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x736bac | 230 |
| expr_461 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x736bac | 231 |
| expr_463 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x736bac | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000427, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | store | 0x736bb0 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0xffff, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x736bb0 | 234 |
| expr_469 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x736bb0 | 235 |
| expr_471 | ExprNode | (unique, 0x10000377, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | store | 0x736bb4 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0xffff, 2) | — | — |
| stmt_474 | StmtNode | assignment | 0x736bb4 | 237 |
| expr_475 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x736bb4 | 238 |
| expr_477 | ExprNode | (unique, 0x10000387, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | load | 0x736bbc | 239 |
| expr_479 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x736bbc | 240 |
| expr_481 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x736bc0 | 241 |
| expr_483 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x939498, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x736bc4 | 242 |
| expr_485 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x736bc4 | 243 |
| expr_487 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x736bc4 | 244 |
| expr_489 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_490 | StmtNode | assignment | 0x736bc4 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73695c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6, 4) | exact |
| 1 | 0x736960 | (unique, 0x62400, 4) = int_right((unique, 0x78c00, 4), (const, 0x1, 8)) | (unique, 0x62400, 4) | (unique, 0x78c00, 4), (const, 0x1, 8) | inferred |
| 2 | 0x736960 | (unique, 0x62600, 4) = int_left((register, 0x4000, 4), (const, 0x1f, 8)) | (unique, 0x62600, 4) | (register, 0x4000, 4), (const, 0x1f, 8) | inferred |
| 3 | 0x736960 | (unique, 0x62800, 4) = int_or((unique, 0x62400, 4), (unique, 0x62600, 4)) | (unique, 0x62800, 4) | (unique, 0x62400, 4), (unique, 0x62600, 4) | inferred |
| 4 | 0x73697c | goto *((unique, 0x62800, 4)) |  | (unique, 0x62800, 4) | inferred |
| 5 | 0x736984 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 6 | 0x73698c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 7 | 0x736998 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 8 | 0x73699c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 9 | 0x7369a4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 10 | 0x7369a8 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 11 | 0x7369a8 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 12 | 0x7369ac | (ram, 0x329ba0, 8)((unique, 0x1000054f, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000054f, 8) | inferred |
| 13 | 0x7369ac | (unique, 0x1000054f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x7369b8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 15 | 0x7369b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x7369c0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 17 | 0x7369c0 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7369c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x7369c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x7369c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x7369c8 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 22 | 0x7369c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x7369cc | *((unique, 0x100000cf, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0xffff, 2) | exact |
| 24 | 0x7369cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 25 | 0x7369cc | (unique, 0x100000cf, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7369d0 | *((unique, 0x100000df, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0xffff, 2) | exact |
| 27 | 0x7369d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x7369d0 | (unique, 0x100000df, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7369d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x7369d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x7369e0 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 32 | 0x7369e0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 33 | 0x7369e0 | (unique, 0x100000f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 34 | 0x7369e0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7369e0 | (unique, 0x1000010f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 36 | 0x7369e0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000010f, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7369e0 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |
| 38 | 0x7369e0 | (unique, 0x1000055f, 8) = (unique, 0x10000557, 8) + (const, 0x4, 8) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (const, 0x4, 8) | exact |
| 39 | 0x7369e0 | (unique, 0x10000557, 8) = cast((unique, 0x100003b7, 8)) | (unique, 0x10000557, 8) | (unique, 0x100003b7, 8) | inferred |
| 40 | 0x7369e0 | (unique, 0xef00, 8) = cast((unique, 0x1000055f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000055f, 8) | inferred |
| 41 | 0x7369e4 | *((unique, 0x10000567, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000567, 8), (const, 0x0, 2) | exact |
| 42 | 0x7369e4 | (unique, 0x1000011f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 43 | 0x7369e4 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7369e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000127, 8), (const, 0x10, 8) | inferred |
| 45 | 0x7369e4 | (unique, 0x10000567, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000567, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x7369e8 | *((unique, 0x1000043f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x0, 8) | exact |
| 47 | 0x7369e8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 48 | 0x7369e8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 49 | 0x7369e8 | (unique, 0x10000147, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7369e8 | (unique, 0x1000014f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 51 | 0x7369e8 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7369e8 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7369e8 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7369e8 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7369e8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100003d7, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7369f0 | *((unique, 0x1000044f, 8)) = (unique, 0x1000056f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x1000056f, 8) | exact |
| 57 | 0x7369f0 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x939988, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x939988, 8) | inferred |
| 58 | 0x7369f0 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7369f0 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7369f0 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7369f0 | (unique, 0x1000056f, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000097, 8) | inferred |
| 62 | 0x7369f4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 63 | 0x7369f8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 64 | 0x7369fc | *((unique, 0x10000577, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000577, 8), (const, 0x0, 2) | exact |
| 65 | 0x7369fc | (unique, 0x1000016f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 66 | 0x7369fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016f, 8), (const, 0x30, 8) | inferred |
| 67 | 0x7369fc | (unique, 0x10000577, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000577, 8) | (unique, 0xbe00, 8) | inferred |
| 68 | 0x736a00 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 69 | 0x736a00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 70 | 0x736a04 | *((unique, 0x1000049f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 4) | exact |
| 71 | 0x736a04 | *((unique, 0x1000057f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057f, 8), (const, 0x0, 8) | exact |
| 72 | 0x736a04 | (unique, 0x1000019f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 73 | 0x736a04 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (unique, 0x1000019f, 8), (const, 0x28, 8) | inferred |
| 74 | 0x736a04 | (unique, 0x100001af, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 75 | 0x736a04 | (unique, 0x10000497, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 76 | 0x736a04 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x20, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x20, 8) | inferred |
| 77 | 0x736a04 | *((unique, 0x100004c7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004c7, 8), (const, 0x0, 2) | exact |
| 78 | 0x736a04 | (unique, 0x100004b7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 79 | 0x736a04 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x24, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x24, 8) | inferred |
| 80 | 0x736a04 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 81 | 0x736a04 | (unique, 0x100004cf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 82 | 0x736a04 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x24, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (const, 0x24, 8) | inferred |
| 83 | 0x736a04 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x2, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x2, 8) | inferred |
| 84 | 0x736a04 | *((unique, 0x100004df, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x0, 2) | exact |
| 85 | 0x736a04 | (unique, 0x1000057f, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x1000057f, 8) | (unique, 0x100001af, 8) | inferred |
| 86 | 0x736a10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 87 | 0x736a18 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 88 | 0x736a24 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 89 | 0x736a28 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 90 | 0x736a30 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 91 | 0x736a34 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 92 | 0x736a34 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 93 | 0x736a38 | (ram, 0x329ba0, 8)((unique, 0x1000051f, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000051f, 8) | inferred |
| 94 | 0x736a38 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000051f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 95 | 0x736a44 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 96 | 0x736a44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 97 | 0x736a4c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 98 | 0x736a4c | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 99 | 0x736a4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 100 | 0x736a50 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 101 | 0x736a50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 102 | 0x736a54 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 103 | 0x736a54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x736a58 | *((unique, 0x100001e7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0xffff, 2) | exact |
| 105 | 0x736a58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 106 | 0x736a58 | (unique, 0x100001e7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x736a5c | *((unique, 0x100001f7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0xffff, 2) | exact |
| 108 | 0x736a5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x736a5c | (unique, 0x100001f7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x736a64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x736a64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 112 | 0x736a68 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9398e0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9398e0, 8) | inferred |
| 113 | 0x736a6c | branch((ram, 0x736b34, 1)) |  | (ram, 0x736b34, 1) | inferred |
| 114 | 0x736a74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 115 | 0x736a7c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 116 | 0x736a88 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 117 | 0x736a8c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 118 | 0x736a94 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 119 | 0x736a98 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 120 | 0x736a98 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 121 | 0x736a9c | (ram, 0x329ba0, 8)((unique, 0x1000050f, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000050f, 8) | inferred |
| 122 | 0x736a9c | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 123 | 0x736aa8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 124 | 0x736aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 125 | 0x736ab0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 126 | 0x736ab0 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 127 | 0x736ab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x736ab4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 129 | 0x736ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 130 | 0x736ab8 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 131 | 0x736ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 132 | 0x736abc | *((unique, 0x1000023f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0xffff, 2) | exact |
| 133 | 0x736abc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 134 | 0x736abc | (unique, 0x1000023f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x736ac0 | *((unique, 0x1000024f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0xffff, 2) | exact |
| 136 | 0x736ac0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 137 | 0x736ac0 | (unique, 0x1000024f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 138 | 0x736ac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x736ac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 140 | 0x736acc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x938370, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x938370, 8) | inferred |
| 141 | 0x736ad0 | branch((ram, 0x736bc4, 1)) |  | (ram, 0x736bc4, 1) | inferred |
| 142 | 0x736ad8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 143 | 0x736ae0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 144 | 0x736aec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 145 | 0x736af0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 146 | 0x736af8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 147 | 0x736afc | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 148 | 0x736afc | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 149 | 0x736b00 | (ram, 0x329ba0, 8)((unique, 0x10000507, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000507, 8) | inferred |
| 150 | 0x736b00 | (unique, 0x10000507, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 151 | 0x736b0c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 152 | 0x736b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 153 | 0x736b14 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 154 | 0x736b14 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 155 | 0x736b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 156 | 0x736b18 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 157 | 0x736b18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 158 | 0x736b1c | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 159 | 0x736b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 160 | 0x736b20 | *((unique, 0x10000297, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000297, 8), (const, 0xffff, 2) | exact |
| 161 | 0x736b20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 162 | 0x736b20 | (unique, 0x10000297, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 163 | 0x736b24 | *((unique, 0x100002a7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0xffff, 2) | exact |
| 164 | 0x736b24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 165 | 0x736b24 | (unique, 0x100002a7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 166 | 0x736b2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x736b2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 168 | 0x736b30 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x939a10, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x939a10, 8) | inferred |
| 169 | 0x736b34 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 170 | 0x736b34 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 171 | 0x736b34 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x736b34 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 173 | 0x736b38 | *((unique, 0x10000457, 8)) = (unique, 0x10000527, 8) |  | (const, 0x1b1, 4), (unique, 0x10000457, 8), (unique, 0x10000527, 8) | exact |
| 174 | 0x736b38 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 175 | 0x736b38 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 176 | 0x736b38 | (unique, 0x10000457, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 177 | 0x736b38 | (unique, 0x10000527, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000527, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x736b3c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 179 | 0x736b40 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 180 | 0x736b44 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 181 | 0x736b44 | (unique, 0x100002c7, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100002c7, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 182 | 0x736b44 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 183 | 0x736b44 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 184 | 0x736b44 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 185 | 0x736b44 | (unique, 0x10000537, 8) = (unique, 0x1000052f, 8) + (const, 0x4, 8) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8) | exact |
| 186 | 0x736b44 | (unique, 0x1000052f, 8) = cast((unique, 0x1000045f, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000045f, 8) | inferred |
| 187 | 0x736b44 | (unique, 0xbe00, 8) = cast((unique, 0x10000537, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000537, 8) | inferred |
| 188 | 0x736b48 | *((unique, 0x1000053f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000053f, 8), (const, 0x0, 8) | exact |
| 189 | 0x736b48 | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 190 | 0x736b48 | (unique, 0x1000053f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000053f, 8) | (unique, 0xcb00, 8) | inferred |
| 191 | 0x736b4c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 192 | 0x736b4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 193 | 0x736b50 | *((unique, 0x10000547, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000547, 8), (const, 0x0, 4) | exact |
| 194 | 0x736b50 | (unique, 0x100002f7, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100002f7, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 195 | 0x736b50 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 196 | 0x736b50 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 197 | 0x736b50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000407, 8), (const, 0x8, 8) | inferred |
| 198 | 0x736b50 | (unique, 0x10000547, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000547, 8) | (unique, 0xc000, 8) | inferred |
| 199 | 0x736b5c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 200 | 0x736b64 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 201 | 0x736b70 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 202 | 0x736b74 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 203 | 0x736b7c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 204 | 0x736b80 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 205 | 0x736b80 | (register, 0x40a0, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a0, 4) | (unique, 0x170900, 4) | inferred |
| 206 | 0x736b84 | (ram, 0x329ba0, 8)((unique, 0x100004e7, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100004e7, 8) | inferred |
| 207 | 0x736b84 | (unique, 0x100004e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 208 | 0x736b90 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 209 | 0x736b90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 210 | 0x736b98 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 211 | 0x736b98 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 212 | 0x736b98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 213 | 0x736b9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 214 | 0x736b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 215 | 0x736ba0 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 216 | 0x736ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 217 | 0x736ba4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 218 | 0x736ba4 | (unique, 0x10000337, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 219 | 0x736ba4 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 220 | 0x736ba4 | (unique, 0x10000417, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 221 | 0x736ba4 | (unique, 0x10000477, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 222 | 0x736ba4 | (unique, 0x100004f7, 8) = (unique, 0x100004ef, 8) + (const, 0x4, 8) | (unique, 0x100004f7, 8) | (unique, 0x100004ef, 8), (const, 0x4, 8) | exact |
| 223 | 0x736ba4 | (unique, 0x100004ef, 8) = cast((unique, 0x10000477, 8)) | (unique, 0x100004ef, 8) | (unique, 0x10000477, 8) | inferred |
| 224 | 0x736ba4 | (unique, 0xbe00, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f7, 8) | inferred |
| 225 | 0x736ba8 | *((unique, 0x100004ff, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ff, 8), (const, 0x0, 8) | exact |
| 226 | 0x736ba8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 227 | 0x736ba8 | (unique, 0x100004ff, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004ff, 8) | (unique, 0xcb00, 8) | inferred |
| 228 | 0x736bac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 229 | 0x736bac | (unique, 0x10000357, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 230 | 0x736bac | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 231 | 0x736bac | (unique, 0x10000427, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 232 | 0x736bac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000427, 8), (const, 0x8, 8) | inferred |
| 233 | 0x736bb0 | *((unique, 0x10000377, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0xffff, 2) | exact |
| 234 | 0x736bb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 235 | 0x736bb0 | (unique, 0x10000377, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 236 | 0x736bb4 | *((unique, 0x10000387, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0xffff, 2) | exact |
| 237 | 0x736bb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 238 | 0x736bb4 | (unique, 0x10000387, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 239 | 0x736bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 240 | 0x736bbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 241 | 0x736bc0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x939498, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x939498, 8) | inferred |
| 242 | 0x736bc4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 243 | 0x736bc4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 244 | 0x736bc4 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 245 | 0x736bc4 | (unique, 0x24300, 1) = int_and((register, 0x4048, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (register, 0x4048, 1), (const, 0xf0, 1) | inferred |
| 246 | 0x736bc8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 247 | 0x736bcc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 248 | 0x736bd0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 249 | 0x736bd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 250 | 0x736bd4 | *((unique, 0x1000048f, 8)) = (unique, 0x10000517, 8) |  | (const, 0x1b1, 4), (unique, 0x1000048f, 8), (unique, 0x10000517, 8) | exact |
| 251 | 0x736bd4 | (unique, 0x100003af, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 252 | 0x736bd4 | (unique, 0x10000437, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 253 | 0x736bd4 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 254 | 0x736bd4 | (unique, 0x10000517, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000517, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x736bdc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 256 | 0x736bdc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 257 | 0x736bdc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 258 | 0x736be4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x736be4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 260 | 0x736be4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x736950\n0x73697c"]
    BB1["Block 1\n0x736b58\n0x736bc0"]
    BB2["Block 2\n0x736ad4\n0x736b30"]
    BB3["Block 3\n0x736a70\n0x736ad0"]
    BB4["Block 4\n0x736bc4\n0x736be4"]
    BB5["Block 5\n0x736a0c\n0x736a6c"]
    BB6["Block 6\n0x736b34\n0x736be4"]
    BB7["Block 7\n0x736980\n0x736be4"]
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
| 0 | 0x736950 | 0x73697c | 0 | 5 |
| 1 | 0x736b58 | 0x736bc0 | 1 | 1 |
| 2 | 0x736ad4 | 0x736b30 | 1 | 1 |
| 3 | 0x736a70 | 0x736ad0 | 1 | 1 |
| 4 | 0x736bc4 | 0x736be4 | 2 | 0 |
| 5 | 0x736a0c | 0x736a6c | 1 | 1 |
| 6 | 0x736b34 | 0x736be4 | 2 | 0 |
| 7 | 0x736980 | 0x736be4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x736950\n0x73696b"]
    BB1["Block 1\n0x73696c\n0x73697b"]
    BB2["Block 2\n0x73697c\n0x73697f"]
    BB3["Block 3\n0x736980\n0x736a0b"]
    BB4["Block 4\n0x736a0c\n0x736a6f"]
    BB5["Block 5\n0x736a70\n0x736ad3"]
    BB6["Block 6\n0x736ad4\n0x736b33"]
    BB7["Block 7\n0x736b34\n0x736b57"]
    BB8["Block 8\n0x736b58\n0x736bc3"]
    BB9["Block 9\n0x736bc4\n0x736bd7"]
    BB10["Block 10\n0x736bd8\n0x736be7"]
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
| 0 | 0x736950 | 0x73696b | 7 |
| 1 | 0x73696c | 0x73697b | 4 |
| 2 | 0x73697c | 0x73697f | 1 |
| 3 | 0x736980 | 0x736a0b | 35 |
| 4 | 0x736a0c | 0x736a6f | 25 |
| 5 | 0x736a70 | 0x736ad3 | 25 |
| 6 | 0x736ad4 | 0x736b33 | 24 |
| 7 | 0x736b34 | 0x736b57 | 9 |
| 8 | 0x736b58 | 0x736bc3 | 27 |
| 9 | 0x736bc4 | 0x736bd7 | 5 |
| 10 | 0x736bd8 | 0x736be7 | 4 |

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
| indirect_branch | 0 | 0x73697c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedType | typedef int32 sdword |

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
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000567, 8) |
| global_write | addr: (unique, 0x1000043f, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000044f, 8) |
| global_write | addr: (unique, 0x10000577, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000049f, 8) |
| global_write | addr: (unique, 0x1000057f, 8) |
| global_write | addr: (unique, 0x100004c7, 8) |
| global_write | addr: (unique, 0x100004df, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |

## Call Graph

```mermaid
flowchart LR
    GetWanderTaskByPedType["GetWanderTaskByPedType"]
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

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x736984` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x73698c` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7369ac` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x736a10` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x736a18` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x736a38` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x736a74` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x736a7c` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x736a9c` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x736ad8` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x736ae0` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x736b00` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x736b5c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x736b64` | No | Yes | rand |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x736b84` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a70` | — | — | INDIRECTION | No | Yes |
| `0x8fa6f0` | — | — | DATA | No | Yes |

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
