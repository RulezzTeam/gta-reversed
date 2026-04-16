# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733848` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x733848` .. `0x7338e3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1196
DWARF DIE: fbc266
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733848
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1196
   DWARF DIE: fbc266
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateFirstSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateFirstSubTask
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this,CPed *pPed)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  CTask *this_00;
  undefined8 uVar5;
  
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
  this->field_0x38 = this->field_0x38 & 0xfe;
  this_00 = CTask::operator_new(0x38);
  iVar1 = this->m_iMoveState;
  fVar2 = this->m_fTargetRadius;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(int *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
  bVar3 = *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
  *(RwReal *)((long)&this_00[1].m_pParent + 4) = (this->m_vTarget).super_RwV3d.z;
  uVar5 = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
  *(float *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = fVar2;
  bVar4 = *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5);
  *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = bVar3 & 0xc0;
  *(undefined8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = uVar5;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
  *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5) = bVar4 & 0xe0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73385c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73385c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x733864` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 3 | `0x733868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 4 | `0x733868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73386c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 6 | `0x733870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x733870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x733874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x733874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73387c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001aa, 8)` | Direct function call |
| 11 | `0x73387c` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x733888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x733888` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x733888` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x733888` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x733888` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 17 | `0x733888` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 18 | `0x733890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x733890` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x733890` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x733890` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x733890` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x733890` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 24 | `0x733890` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 25 | `0x733890` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 26 | `0x733898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x100001e2, 8)` | Store value to memory address |
| 27 | `0x733898` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x733898` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x733898` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x733898` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 31 | `0x733898` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 32 | `0x73389c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x73389c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73389c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73389c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7338a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 37 | `0x7338a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x7338a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x7338a8` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7338a8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7338a8` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x7338a8` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 43 | `0x7338a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 44 | `0x7338ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 45 | `0x7338ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7338ac` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7338ac` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 48 | `0x7338b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x7338b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7338b0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7338b0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7338b0` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 53 | `0x7338b0` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 54 | `0x7338b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7338b4` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7338b4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7338b4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7338b4` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x5, 8)` | Integer addition |
| 59 | `0x7338b4` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 60 | `0x7338b4` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 61 | `0x7338b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 62 | `0x7338bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 63 | `0x7338bc` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7338bc` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7338bc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7338bc` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Integer addition |
| 67 | `0x7338bc` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 68 | `0x7338bc` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 69 | `0x7338bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 70 | `0x7338c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 71 | `0x7338c0` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7338c0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7338c0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7338c0` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x7338c0` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 76 | `0x7338c0` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 77 | `0x7338c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 78 | `0x7338c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 79 | `0x7338cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000262, 8)` | Store value to memory address |
| 80 | `0x7338cc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7338cc` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7338cc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7338cc` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 84 | `0x7338cc` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 85 | `0x7338d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 86 | `0x7338d0` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7338d0` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7338d0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7338d0` | **INT_ADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x5, 8)` | Integer addition |
| 90 | `0x7338d0` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 91 | `0x7338d0` | **CAST** | `(unique, 0x10000272, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 92 | `0x7338d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027a, 8)` | Type cast without changing bit representation |
| 93 | `0x7338e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x4050, 8) | ? | — | 75 | 88 | 13 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 43 | 77 | 34 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 55 | 172 | 117 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 79 | 180 | 101 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 248 | 210 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 52 | 12 |
| this | (register, 0x4000, 8) | ? | — | 199 | 214 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733848 | — |
| stmt_0 | StmtNode | load | 0x73385c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73385c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x733864 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_6 | StmtNode | store | 0x733868 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x733868 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | call | 0x73386c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | load | 0x733870 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x733870 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x733874 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x733874 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | call | 0x73387c | 10 |
| expr_21 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73387c | 11 |
| expr_23 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x733888 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x733888 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x733888 | 14 |
| expr_29 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x733888 | 15 |
| expr_31 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x733888 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x733888 | 17 |
| expr_35 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000122, 8) | — | — |
| stmt_36 | StmtNode | load | 0x733890 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x733890 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x733890 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x733890 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x733890 | 22 |
| expr_45 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x733890 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x733890 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x733890 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_52 | StmtNode | store | 0x733898 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x100001e2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x733898 | 27 |
| expr_55 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x733898 | 28 |
| expr_57 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x733898 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x733898 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x100001da, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x733898 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_64 | StmtNode | load | 0x73389c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73389c | 33 |
| expr_67 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73389c | 34 |
| expr_69 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73389c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7338a0 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7338a4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x7338a8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7338a8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7338a8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7338a8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7338a8 | 42 |
| expr_85 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7338a8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7338ac | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7338ac | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7338ac | 46 |
| expr_93 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7338ac | 47 |
| expr_95 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7338b0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7338b0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7338b0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7338b0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7338b0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000202, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7338b0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000152, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7338b4 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7338b4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7338b4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7338b4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7338b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x5, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7338b4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000212, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7338b4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7338b4 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000222, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7338bc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7338bc | 63 |
| expr_127 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7338bc | 64 |
| expr_129 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7338bc | 65 |
| expr_131 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7338bc | 66 |
| expr_133 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7338bc | 67 |
| expr_135 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7338bc | 68 |
| expr_137 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7338bc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7338c0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7338c0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7338c0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7338c0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7338c0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7338c0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000242, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7338c0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7338c0 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000252, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7338c4 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x7338cc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7338cc | 80 |
| expr_161 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7338cc | 81 |
| expr_163 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7338cc | 82 |
| expr_165 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7338cc | 83 |
| expr_167 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000025a, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7338cc | 84 |
| expr_169 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_170 | StmtNode | store | 0x7338d0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7338d0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7338d0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7338d0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7338d0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x5, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7338d0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7338d0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000192, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7338d0 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_186 | StmtNode | return | 0x7338e0 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73385c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73385c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x733864 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 3 | 0x733868 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 4 | 0x733868 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x73386c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 6 | 0x733870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x733870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x733874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x733874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x73387c | (ram, 0x32b7f0, 8)((unique, 0x100001aa, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001aa, 8) | inferred |
| 11 | 0x73387c | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x733888 | *((unique, 0x100001ba, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x733888 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x733888 | (unique, 0x100001b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x733888 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x733888 | (unique, 0x1000004a, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100001b2, 8) | inferred |
| 17 | 0x733888 | (unique, 0x100001ba, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000122, 8) | inferred |
| 18 | 0x733890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x733890 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x733890 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 21 | 0x733890 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x733890 | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0x4, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | exact |
| 23 | 0x733890 | (unique, 0x1000005a, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100001c2, 8) | inferred |
| 24 | 0x733890 | (unique, 0x100001ca, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000012a, 8) | inferred |
| 25 | 0x733890 | (unique, 0xbc00, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8) | inferred |
| 26 | 0x733898 | *((unique, 0x1000013a, 8)) = (unique, 0x100001e2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x100001e2, 8) | exact |
| 27 | 0x733898 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 28 | 0x733898 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x733898 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x733898 | (unique, 0x1000006a, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x1000006a, 8) | (unique, 0x100001da, 8) | inferred |
| 31 | 0x733898 | (unique, 0x100001e2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000012, 8) | inferred |
| 32 | 0x73389c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x73389c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x73389c | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73389c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7338a0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 37 | 0x7338a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x7338a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x7338a8 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7338a8 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7338a8 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0x4, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | exact |
| 42 | 0x7338a8 | (unique, 0x100001ea, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000008a, 8) | inferred |
| 43 | 0x7338a8 | (unique, 0xc000, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8) | inferred |
| 44 | 0x7338ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 45 | 0x7338ac | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x7338ac | (unique, 0x100000a2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7338ac | (unique, 0x100001fa, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100000a2, 8) | inferred |
| 48 | 0x7338b0 | *((unique, 0x1000020a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x7338b0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 50 | 0x7338b0 | (unique, 0x10000202, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7338b0 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7338b0 | (unique, 0x100000b2, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000202, 8) | inferred |
| 53 | 0x7338b0 | (unique, 0x1000020a, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000152, 8) | inferred |
| 54 | 0x7338b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7338b4 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 56 | 0x7338b4 | (unique, 0x10000212, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7338b4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7338b4 | (unique, 0x10000222, 8) = (unique, 0x1000021a, 8) + (const, 0x5, 8) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x5, 8) | exact |
| 59 | 0x7338b4 | (unique, 0x100000c2, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000212, 8) | inferred |
| 60 | 0x7338b4 | (unique, 0x1000021a, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000015a, 8) | inferred |
| 61 | 0x7338b4 | (unique, 0xbc00, 8) = cast((unique, 0x10000222, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000222, 8) | inferred |
| 62 | 0x7338bc | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 63 | 0x7338bc | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 64 | 0x7338bc | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7338bc | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7338bc | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (const, 0x4, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | exact |
| 67 | 0x7338bc | (unique, 0x100000da, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000022a, 8) | inferred |
| 68 | 0x7338bc | (unique, 0x10000232, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000016a, 8) | inferred |
| 69 | 0x7338bc | (unique, 0xbc00, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023a, 8) | inferred |
| 70 | 0x7338c0 | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 71 | 0x7338c0 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x7338c0 | (unique, 0x10000242, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7338c0 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7338c0 | (unique, 0x10000252, 8) = (unique, 0x1000024a, 8) + (const, 0x4, 8) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8) | exact |
| 75 | 0x7338c0 | (unique, 0x100000f2, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000242, 8) | inferred |
| 76 | 0x7338c0 | (unique, 0x1000024a, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000017a, 8) | inferred |
| 77 | 0x7338c0 | (unique, 0xcb00, 8) = cast((unique, 0x10000252, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000252, 8) | inferred |
| 78 | 0x7338c4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 79 | 0x7338cc | *((unique, 0x1000018a, 8)) = (unique, 0x10000262, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x10000262, 8) | exact |
| 80 | 0x7338cc | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 81 | 0x7338cc | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7338cc | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7338cc | (unique, 0x10000102, 8) = cast((unique, 0x1000025a, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000025a, 8) | inferred |
| 84 | 0x7338cc | (unique, 0x10000262, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000001a, 8) | inferred |
| 85 | 0x7338d0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 86 | 0x7338d0 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 87 | 0x7338d0 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7338d0 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7338d0 | (unique, 0x1000027a, 8) = (unique, 0x10000272, 8) + (const, 0x5, 8) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x5, 8) | exact |
| 90 | 0x7338d0 | (unique, 0x10000112, 8) = cast((unique, 0x1000026a, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000026a, 8) | inferred |
| 91 | 0x7338d0 | (unique, 0x10000272, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000192, 8) | inferred |
| 92 | 0x7338d0 | (unique, 0xbc00, 8) = cast((unique, 0x1000027a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027a, 8) | inferred |
| 93 | 0x7338e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x733848\n0x7338e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733848 | 0x7338e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x733848\n0x7338e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733848 | 0x7338e3 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73386c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73387c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882950` | — | — | INDIRECTION | No | Yes |
| `0x8fa218` | — | — | DATA | No | Yes |
| `0x939210` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateFirstSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
