# Function: `Clone`

> **Qualified Name:** `CTaskSimpleClimb::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d874` |
| **Signature** | `CTask * Clone(CTaskSimpleClimb * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x74d874` .. `0x74d94f` |

## Function Metadata

**Comment:**

TaskJumpFall.h:699
DWARF DIE: 1005a81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleClimb * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d874
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: CTask * Clone(CTaskSimpleClimb * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CTask * | CTask
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* TaskJumpFall.h:699
   DWARF DIE: 1005a81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleClimb * this) */

CTask * __thiscall CTaskSimpleClimb::Clone(CTaskSimpleClimb *this)

{
  float fVar1;
  uint8 uVar2;
  int8 iVar3;
  bool bVar4;
  CTask *this_00;
  CTask *ppAddress;
  CEntity *pCVar5;
  
  this_00 = CTask::operator_new(0x48);
  pCVar5 = this->m_pClimbEnt;
  fVar1 = this->m_fHandholdHeading;
  uVar2 = this->m_nSurfaceType;
  iVar3 = this->m_nHeightForAnim;
  bVar4 = this->m_bForceClimb;
                    /* Begin: inline void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity *
                       pClimbEnt, CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8
                       nHeight, bool bForceClimb) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined1 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 2) = 0;
  *(undefined1 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleClimb_0093a658;
  ppAddress = this_00 + 3;
  ((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask = (_func_int **)pCVar5;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  CWidgetHelpText::ConditionSatisfied(0x400);
  pCVar5 = (CEntity *)((CTask *)&ppAddress->_vptr_CTask)->_vptr_CTask;
  if (pCVar5 != (CEntity *)0x0) {
    CEntity::RegisterReference(pCVar5,(CEntity **)ppAddress);
  }
  *(RwReal *)&this_00[2].m_pParent = (this->m_vecHandholdPos).super_RwV3d.z;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask =
       *(_func_int ***)&(this->m_vecHandholdPos).super_RwV3d;
  *(float *)((long)&this_00[1].m_pParent + 4) = fVar1;
  *(uint8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 7) = uVar2;
  *(int8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 5) = iVar3;
  *(bool *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 3) = bVar4;
  *(undefined1 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 6) = 0;
  *(undefined1 *)&this_00[1].m_pParent = 0xff;
  *(undefined2 *)&this_00[3].m_pParent = 0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x74d89c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x74d89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d8a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x74d8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74d8a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x74d8a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74d8a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x74d8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74d8ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x74d8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74d8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74d8b8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000245, 8)` | Direct function call |
| 13 | `0x74d8b8` | **CAST** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x74d8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x74d8cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x74d8cc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74d8cc` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74d8cc` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 19 | `0x74d8cc` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 20 | `0x74d8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x74d8d4` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74d8d4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74d8d4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74d8d4` | **INT_ADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x2, 8)` | Integer addition |
| 25 | `0x74d8d4` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 26 | `0x74d8d4` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 27 | `0x74d8d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 28 | `0x74d8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x74d8d8` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x74d8d8` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74d8d8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74d8d8` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x74d8d8` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 34 | `0x74d8d8` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 35 | `0x74d8d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 36 | `0x74d8dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x74d8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x10000295, 8)` | Store value to memory address |
| 38 | `0x74d8e0` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x93a658, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74d8e0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74d8e0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74d8e0` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 42 | `0x74d8e0` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 43 | `0x74d8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8), (unique, 0x100002a5, 8)` | Store value to memory address |
| 44 | `0x74d8e4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x74d8e4` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74d8e4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74d8e4` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 48 | `0x74d8e4` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 49 | `0x74d8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x74d8e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x74d8e8` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74d8e8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74d8e8` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 54 | `0x74d8ec` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x400, 4)` | Direct function call |
| 55 | `0x74d8f0` | **LOAD** | `(unique, 0x100002bd, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 56 | `0x74d8f0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74d8f0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74d8f0` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x100002b5, 8)` | Type cast without changing bit representation |
| 59 | `0x74d8f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002bd, 8)` | Type cast without changing bit representation |
| 60 | `0x74d8f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x74d8f4` | **CBRANCH** | `` | `(ram, 0x74d900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x74d8fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100002c5, 8)` | Direct function call |
| 63 | `0x74d8fc` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 64 | `0x74d900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x74d900` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x74d900` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74d900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x74d908` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x74d90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x74d90c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x74d90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x74d90c` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x74d910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 74 | `0x74d910` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74d910` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 76 | `0x74d914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 77 | `0x74d914` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x74d914` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x74d914` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 80 | `0x74d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x74d918` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x74d918` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x74d918` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x4, 8)` | Integer addition |
| 84 | `0x74d918` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 85 | `0x74d918` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 86 | `0x74d91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 87 | `0x74d91c` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x74d91c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x74d91c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x74d91c` | **INT_ADD** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x7, 8)` | Integer addition |
| 91 | `0x74d91c` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 92 | `0x74d91c` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 93 | `0x74d91c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 94 | `0x74d920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 95 | `0x74d920` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x74d920` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x74d920` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x74d920` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x5, 8)` | Integer addition |
| 99 | `0x74d920` | **CAST** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 100 | `0x74d920` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 101 | `0x74d920` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 102 | `0x74d924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 103 | `0x74d924` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x74d924` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x74d924` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x74d924` | **INT_ADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x3, 8)` | Integer addition |
| 107 | `0x74d924` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 108 | `0x74d924` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 109 | `0x74d924` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 110 | `0x74d928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x74d928` | **PTRADD** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x74d928` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x74d928` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x74d928` | **INT_ADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x6, 8)` | Integer addition |
| 115 | `0x74d928` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 116 | `0x74d928` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 117 | `0x74d928` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 118 | `0x74d92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (const, 0xff, 1)` | Store value to memory address |
| 119 | `0x74d92c` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x74d92c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x74d92c` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 122 | `0x74d930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x74d930` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x74d930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x74d930` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 126 | `0x74d94c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 111 | 406 | 295 |
| pCVar5 | (register, 0x40d8, 8) | ? | — | 45 | 403 | 358 |
| this | (register, 0x4000, 8) | ? | — | 324 | 345 | 21 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 391 | 348 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 340 | 407 | 67 |
| iVar3 | (unique, 0x4a100, 1) | ? | — | 53 | 136 | 83 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 56 | 139 | 83 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 47 | 130 | 83 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 50 | 133 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClimb * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CEntity * | (register, 0x4000, 8) |
| this | CTaskSimpleClimb * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 42

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d874 | — |
| block_1 | BlockNode | B1 | 0x74d8f8 | — |
| block_2 | BlockNode | B2 | 0x74d900 | — |
| stmt_0 | StmtNode | call | 0x74d898 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74d89c | 1 |
| expr_3 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d89c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x74d8a0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74d8a0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74d8a4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74d8a4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_14 | StmtNode | load | 0x74d8a8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74d8a8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_18 | StmtNode | load | 0x74d8ac | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74d8ac | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d8b4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | call | 0x74d8b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000245, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74d8b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x74d8cc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x74d8cc | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d8cc | 16 |
| expr_33 | ExprNode | (unique, 0x1000024d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74d8cc | 17 |
| expr_35 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d8cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74d8cc | 19 |
| expr_39 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_40 | StmtNode | store | 0x74d8d4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x74d8d4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74d8d4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d8d4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d8d4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74d8d4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d8d4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74d8d4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_56 | StmtNode | store | 0x74d8d8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d8d8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74d8d8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74d8d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d8d8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74d8d8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000275, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74d8d8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74d8d8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000285, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74d8dc | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | store | 0x74d8e0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x10000295, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74d8e0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x93a658, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74d8e0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74d8e0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74d8e0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74d8e0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000025, 8) | — | — |
| stmt_86 | StmtNode | store | 0x74d8e4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cd, 8), (unique, 0x100002a5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74d8e4 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74d8e4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000029d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74d8e4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74d8e4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74d8e4 | 48 |
| expr_97 | ExprNode | (unique, 0x100002a5, 8) (register, 0x40d8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x74d8e8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74d8e8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74d8e8 | 51 |
| expr_103 | ExprNode | (unique, 0x100002ad, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74d8e8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74d8e8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_108 | StmtNode | call | 0x74d8ec | 54 |
| expr_109 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x400, 4) | — | — |
| stmt_110 | StmtNode | load | 0x74d8f0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002bd, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74d8f0 | 56 |
| expr_113 | ExprNode | (unique, 0x100002b5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74d8f0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74d8f0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100002b5, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74d8f0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74d8f4 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x74d8f4 | 61 |
| expr_123 | ExprNode | None (ram, 0x74d900, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x74d8fc | 62 |
| expr_125 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100002c5, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74d8fc | 63 |
| expr_127 | ExprNode | (unique, 0x100002c5, 8) (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x74d900 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74d900 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74d900 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74d900 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74d908 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | store | 0x74d90c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x74d90c | 70 |
| expr_141 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74d90c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74d90c | 72 |
| expr_145 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | load | 0x74d910 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74d910 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74d910 | 75 |
| expr_151 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_152 | StmtNode | store | 0x74d914 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74d914 | 77 |
| expr_155 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x74d914 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74d914 | 79 |
| expr_159 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100002dd, 8) | — | — |
| stmt_160 | StmtNode | store | 0x74d918 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x74d918 | 81 |
| expr_163 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74d918 | 82 |
| expr_165 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x74d918 | 83 |
| expr_167 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74d918 | 84 |
| expr_169 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74d918 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_172 | StmtNode | store | 0x74d91c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x74d91c | 87 |
| expr_175 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74d91c | 88 |
| expr_177 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74d91c | 89 |
| expr_179 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74d91c | 90 |
| expr_181 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x7, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74d91c | 91 |
| expr_183 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74d91c | 92 |
| expr_185 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74d91c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000305, 8) | — | — |
| stmt_188 | StmtNode | store | 0x74d920 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x74d920 | 95 |
| expr_191 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x74d920 | 96 |
| expr_193 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x74d920 | 97 |
| expr_195 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74d920 | 98 |
| expr_197 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x5, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74d920 | 99 |
| expr_199 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74d920 | 100 |
| expr_201 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74d920 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_204 | StmtNode | store | 0x74d924 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x74d924 | 103 |
| expr_207 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74d924 | 104 |
| expr_209 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x74d924 | 105 |
| expr_211 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74d924 | 106 |
| expr_213 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x3, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x74d924 | 107 |
| expr_215 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000325, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74d924 | 108 |
| expr_217 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x74d924 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000335, 8) | — | — |
| stmt_220 | StmtNode | store | 0x74d928 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x74d928 | 111 |
| expr_223 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74d928 | 112 |
| expr_225 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x74d928 | 113 |
| expr_227 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x74d928 | 114 |
| expr_229 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0x6, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x74d928 | 115 |
| expr_231 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74d928 | 116 |
| expr_233 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74d928 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034d, 8) | — | — |
| stmt_236 | StmtNode | store | 0x74d92c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000355, 8), (const, 0xff, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x74d92c | 119 |
| expr_239 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x74d92c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x74d92c | 121 |
| expr_243 | ExprNode | (unique, 0x10000355, 8) (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | store | 0x74d930 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x74d930 | 123 |
| expr_247 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74d930 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x74d930 | 125 |
| expr_251 | ExprNode | (unique, 0x1000035d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | return | 0x74d94c | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d898 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x74d89c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x74d89c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x74d8a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x74d8a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x74d8a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x74d8a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 7 | 0x74d8a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x74d8a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 9 | 0x74d8ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x74d8ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 11 | 0x74d8b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x74d8b8 | (ram, 0x32b7f0, 8)((unique, 0x10000245, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000245, 8) | inferred |
| 13 | 0x74d8b8 | (unique, 0x10000245, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x74d8cc | *((unique, 0x10000255, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 2) | exact |
| 15 | 0x74d8cc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x74d8cc | (unique, 0x1000024d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74d8cc | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74d8cc | (unique, 0x10000065, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000024d, 8) | inferred |
| 19 | 0x74d8cc | (unique, 0x10000255, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000019d, 8) | inferred |
| 20 | 0x74d8d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x74d8d4 | (unique, 0x1000006d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x74d8d4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74d8d4 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74d8d4 | (unique, 0x1000026d, 8) = (unique, 0x10000265, 8) + (const, 0x2, 8) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x2, 8) | exact |
| 25 | 0x74d8d4 | (unique, 0x10000075, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000025d, 8) | inferred |
| 26 | 0x74d8d4 | (unique, 0x10000265, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001a5, 8) | inferred |
| 27 | 0x74d8d4 | (unique, 0xbc00, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026d, 8) | inferred |
| 28 | 0x74d8d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x74d8d8 | (unique, 0x10000085, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x74d8d8 | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74d8d8 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74d8d8 | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0x4, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x4, 8) | exact |
| 33 | 0x74d8d8 | (unique, 0x1000008d, 8) = cast((unique, 0x10000275, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000275, 8) | inferred |
| 34 | 0x74d8d8 | (unique, 0x1000027d, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100001b5, 8) | inferred |
| 35 | 0x74d8d8 | (unique, 0xbc00, 8) = cast((unique, 0x10000285, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000285, 8) | inferred |
| 36 | 0x74d8dc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 37 | 0x74d8e0 | *((unique, 0x100001c5, 8)) = (unique, 0x10000295, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (unique, 0x10000295, 8) | exact |
| 38 | 0x74d8e0 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x93a658, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x93a658, 8) | inferred |
| 39 | 0x74d8e0 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x74d8e0 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x74d8e0 | (unique, 0x100000a5, 8) = cast((unique, 0x1000028d, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000028d, 8) | inferred |
| 42 | 0x74d8e0 | (unique, 0x10000295, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000025, 8) | inferred |
| 43 | 0x74d8e4 | *((unique, 0x100001cd, 8)) = (unique, 0x100002a5, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cd, 8), (unique, 0x100002a5, 8) | exact |
| 44 | 0x74d8e4 | (register, 0x40a0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 45 | 0x74d8e4 | (unique, 0x1000029d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x74d8e4 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 47 | 0x74d8e4 | (unique, 0x100000b5, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000029d, 8) | inferred |
| 48 | 0x74d8e4 | (unique, 0x100002a5, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100002a5, 8) | (register, 0x40d8, 8) | inferred |
| 49 | 0x74d8e8 | *((unique, 0x100001d5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 8) | exact |
| 50 | 0x74d8e8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 51 | 0x74d8e8 | (unique, 0x100002ad, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 52 | 0x74d8e8 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x74d8e8 | (unique, 0x100000c5, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100002ad, 8) | inferred |
| 54 | 0x74d8ec | (ram, 0x31ae10, 8)((const, 0x400, 4)) |  | (ram, 0x31ae10, 8), (const, 0x400, 4) | inferred |
| 55 | 0x74d8f0 | (unique, 0x100002bd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002bd, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 56 | 0x74d8f0 | (unique, 0x100002b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x74d8f0 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74d8f0 | (unique, 0x100000cd, 8) = cast((unique, 0x100002b5, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100002b5, 8) | inferred |
| 59 | 0x74d8f0 | (register, 0x4000, 8) = cast((unique, 0x100002bd, 8)) | (register, 0x4000, 8) | (unique, 0x100002bd, 8) | inferred |
| 60 | 0x74d8f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x74d8f4 | if ((unique, 0x31600, 1)) goto (ram, 0x74d900, 1) |  | (ram, 0x74d900, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x74d8fc | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x100002c5, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100002c5, 8) | inferred |
| 63 | 0x74d8fc | (unique, 0x100002c5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002c5, 8) | (register, 0x40a0, 8) | inferred |
| 64 | 0x74d900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x74d900 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x74d900 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 67 | 0x74d900 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 68 | 0x74d908 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x74d90c | *((unique, 0x100002cd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x74d90c | (unique, 0x100000e5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 71 | 0x74d90c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 72 | 0x74d90c | (unique, 0x100002cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002cd, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x74d910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 74 | 0x74d910 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74d910 | (unique, 0x100002d5, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100000f5, 8) | inferred |
| 76 | 0x74d914 | *((unique, 0x100001f5, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4040, 8) | exact |
| 77 | 0x74d914 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 78 | 0x74d914 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 79 | 0x74d914 | (unique, 0x100000fd, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100002dd, 8) | inferred |
| 80 | 0x74d918 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x74d918 | (unique, 0x10000105, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x74d918 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 83 | 0x74d918 | (unique, 0x100002ed, 8) = (unique, 0x100002e5, 8) + (const, 0x4, 8) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x4, 8) | exact |
| 84 | 0x74d918 | (unique, 0x100002e5, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x100002e5, 8) | (unique, 0x1000010d, 8) | inferred |
| 85 | 0x74d918 | (unique, 0xc000, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8) | inferred |
| 86 | 0x74d91c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 87 | 0x74d91c | (unique, 0x1000011d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x74d91c | (unique, 0x100002f5, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x74d91c | (unique, 0x100001fd, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 90 | 0x74d91c | (unique, 0x10000305, 8) = (unique, 0x100002fd, 8) + (const, 0x7, 8) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x7, 8) | exact |
| 91 | 0x74d91c | (unique, 0x10000125, 8) = cast((unique, 0x100002f5, 8)) | (unique, 0x10000125, 8) | (unique, 0x100002f5, 8) | inferred |
| 92 | 0x74d91c | (unique, 0x100002fd, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100001fd, 8) | inferred |
| 93 | 0x74d91c | (unique, 0xbc00, 8) = cast((unique, 0x10000305, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000305, 8) | inferred |
| 94 | 0x74d920 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 95 | 0x74d920 | (unique, 0x10000135, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 96 | 0x74d920 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 97 | 0x74d920 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 98 | 0x74d920 | (unique, 0x1000031d, 8) = (unique, 0x10000315, 8) + (const, 0x5, 8) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x5, 8) | exact |
| 99 | 0x74d920 | (unique, 0x1000013d, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000030d, 8) | inferred |
| 100 | 0x74d920 | (unique, 0x10000315, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000020d, 8) | inferred |
| 101 | 0x74d920 | (unique, 0xbc00, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031d, 8) | inferred |
| 102 | 0x74d924 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 103 | 0x74d924 | (unique, 0x1000014d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 104 | 0x74d924 | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 105 | 0x74d924 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 106 | 0x74d924 | (unique, 0x10000335, 8) = (unique, 0x1000032d, 8) + (const, 0x3, 8) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x3, 8) | exact |
| 107 | 0x74d924 | (unique, 0x10000155, 8) = cast((unique, 0x10000325, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000325, 8) | inferred |
| 108 | 0x74d924 | (unique, 0x1000032d, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000021d, 8) | inferred |
| 109 | 0x74d924 | (unique, 0xbc00, 8) = cast((unique, 0x10000335, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000335, 8) | inferred |
| 110 | 0x74d928 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 111 | 0x74d928 | (unique, 0x10000165, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 112 | 0x74d928 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 113 | 0x74d928 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 114 | 0x74d928 | (unique, 0x1000034d, 8) = (unique, 0x10000345, 8) + (const, 0x6, 8) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x6, 8) | exact |
| 115 | 0x74d928 | (unique, 0x1000016d, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000033d, 8) | inferred |
| 116 | 0x74d928 | (unique, 0x10000345, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000022d, 8) | inferred |
| 117 | 0x74d928 | (unique, 0xbc00, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034d, 8) | inferred |
| 118 | 0x74d92c | *((unique, 0x10000355, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (const, 0xff, 1) | exact |
| 119 | 0x74d92c | (unique, 0x1000017d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x74d92c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 121 | 0x74d92c | (unique, 0x10000355, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000355, 8) | (unique, 0xbc00, 8) | inferred |
| 122 | 0x74d930 | *((unique, 0x1000035d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 2) | exact |
| 123 | 0x74d930 | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 124 | 0x74d930 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 125 | 0x74d930 | (unique, 0x1000035d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000035d, 8) | (unique, 0xbe00, 8) | inferred |
| 126 | 0x74d94c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74d874\n0x74d8f4"]
    BB1["Block 1\n0x74d8f8\n0x74d8fc"]
    BB2["Block 2\n0x74d900\n0x74d94c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d874 | 0x74d8f4 | 0 | 2 |
| 1 | 0x74d8f8 | 0x74d8fc | 1 | 1 |
| 2 | 0x74d900 | 0x74d94c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74d874\n0x74d8f7"]
    BB1["Block 1\n0x74d8f8\n0x74d8ff"]
    BB2["Block 2\n0x74d900\n0x74d94f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d874 | 0x74d8f7 | 33 |
| 1 | 0x74d8f8 | 0x74d8ff | 2 |
| 2 | 0x74d900 | 0x74d94f | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClimb * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0x100001cd, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000355, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    Clone -->|"call"| ConditionSatisfied_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x74d898` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74d8b8` | No | Yes | CTaskSimple |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x74d8ec` | No | Yes | ConditionSatisfied |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x74d8fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883868` | — | — | INDIRECTION | No | Yes |
| `0x8fe190` | — | — | DATA | No | Yes |
| `0x93a668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleClimb::Clone | CTaskSimpleClimb | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
