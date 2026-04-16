# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFleeEntity::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725cbc` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFleeEntity * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeEntity` |
| **Class** | `CTaskComplexFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x725cbc` .. `0x725d6f` |

## Function Metadata

**Comment:**

TaskFlee.cpp:375
DWARF DIE: f7a312
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFleeEntity * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725cbc
 * Qualified namespace: CTaskComplexFleeEntity
 * Class / struct (namespace): CTaskComplexFleeEntity
 * Signature: CTask * CreateSubTask(CTaskComplexFleeEntity * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskFlee.cpp:375
   DWARF DIE: f7a312
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFleeEntity * this, int iSubTaskType)
    */

CTask * __thiscall
CTaskComplexFleeEntity::CreateSubTask(CTaskComplexFleeEntity *this,int iSubTaskType)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  uint32 uVar4;
  CTaskComplex *this_00;
  _func_int **pp_Var5;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x38c) {
    this_00 = CTask::operator_new(0x48);
    bVar3 = this->m_bScream;
    fVar1 = this->m_fSafeDistance;
    iVar2 = this->m_iFleeTime;
                    /* Begin: inline void CTaskComplexFleePoint(CTaskComplexFleePoint * this,
                       CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFleePoint_009384b0;
    *(RwReal *)&this_00[1].super_CTask.m_pParent = (this->m_vFleePos).super_RwV3d.z;
    pp_Var5 = *(_func_int ***)&(this->m_vFleePos).super_RwV3d;
    *(int *)&this_00[2].super_CTask._vptr_CTask = iVar2;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
    *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
    *(float *)&this_00[2].m_pSubTask = fVar1;
    *(bool *)((long)&this_00[2].m_pSubTask + 4) = bVar3;
    this_00[1].super_CTask._vptr_CTask = pp_Var5;
    *(undefined1 *)((long)&this_00[2].m_pSubTask + 5) = 0;
    uVar4 = CTimer::m_snTimeInMilliseconds;
    if (iVar2 != -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      *(undefined1 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 1;
      *(uint32 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = uVar4;
      *(int *)&this_00[2].super_CTask.m_pParent = iVar2;
    }
  }
  else {
    this_00 = (CTaskComplex *)0x0;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38c, 4)` | Integer equality comparison (==) |
| 1 | `0x725cd8` | **CBRANCH** | `` | `(ram, 0x725d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x725ce0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 3 | `0x725ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x725ce4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x725ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x725ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x725ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x725cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x725cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x725cf4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x725cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x725d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 13 | `0x725d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x100001d3, 8)` | Store value to memory address |
| 14 | `0x725d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x725d08` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x9384b0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x725d08` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x725d08` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x725d08` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 19 | `0x725d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x725d0c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x725d0c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x725d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x725d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001db, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x725d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x725d10` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x725d10` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x725d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x725d10` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x725d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 30 | `0x725d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x725d14` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x725d14` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 33 | `0x725d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x725d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x725d18` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x725d18` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x725d18` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x725d18` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 39 | `0x725d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x725d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x725d1c` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x725d1c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x725d1c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x725d1c` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x725d1c` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 46 | `0x725d1c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 47 | `0x725d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x725d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x725d20` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x725d20` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x725d20` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x725d20` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x4, 8)` | Integer addition |
| 53 | `0x725d20` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 54 | `0x725d20` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 55 | `0x725d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x725d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x725d24` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x725d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x725d24` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 60 | `0x725d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 61 | `0x725d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x725d28` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x725d28` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x725d28` | **INT_ADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x4, 8)` | Integer addition |
| 65 | `0x725d28` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 66 | `0x725d28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 67 | `0x725d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x4040, 8)` | Store value to memory address |
| 68 | `0x725d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x725d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x725d2c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x725d2c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x725d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x725d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x725d30` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x725d30` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x725d30` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x5, 8)` | Integer addition |
| 77 | `0x725d30` | **COPY** | `(unique, 0x100001cf, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 78 | `0x725d30` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 79 | `0x725d30` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 80 | `0x725d34` | **CBRANCH** | `` | `(ram, 0x725d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x725d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 82 | `0x725d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x725d48` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x725d48` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x725d48` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x725d48` | **INT_ADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x725d48` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 88 | `0x725d48` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 89 | `0x725d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001cf, 4)` | Store value to memory address |
| 90 | `0x725d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x725d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x725d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x725d4c` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x725d4c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x725d4c` | **PTRADD** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x725d4c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x725d4c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x725d4c` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x4, 8)` | Integer addition |
| 99 | `0x725d4c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x725d4c` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 101 | `0x725d4c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 102 | `0x725d4c` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 103 | `0x725d50` | **BRANCH** | `` | `(ram, 0x725d58, 1)` | Unconditional jump to target address |
| 104 | `0x725d54` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x725d58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 106 | `0x725d58` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x725d58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x725d6c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000263, 8)` | Return from current function |
| 109 | `0x725d6c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 110 | `0x725d6c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 288 | 297 | 9 |
| uVar4 | (unique, 0x100001cf, 4) | ? | — | 120 | 342 | 222 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 45 | 99 | 54 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 51 | 122 | 71 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 48 | 96 | 48 |
| pp_Var5 | (register, 0x4040, 8) | ? | — | 84 | 101 | 17 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 323 | 280 |
| this_00 | (register, 0x4098, 8) | ? | — | 124 | 225 | 101 |
| this_00 | (register, 0x4098, 8) | ? | — | 148 | 225 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexFleeEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x725d58 | COPY@0x725d58 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 38

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725cbc | — |
| block_1 | BlockNode | B1 | 0x725d54 | — |
| block_2 | BlockNode | B2 | 0x725cdc | — |
| block_3 | BlockNode | B3 | 0x725d38 | — |
| block_4 | BlockNode | B4 | 0x725d58 | — |
| stmt_0 | StmtNode | assignment | 0x725cd0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38c, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x725cd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x725d54, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x725ce0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x725ce0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | load | 0x725ce4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x725ce4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | load | 0x725ce8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x725ce8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x725cec | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x725cec | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x725cf4 | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x725cf4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x725d00 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | store | 0x725d08 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x725d08 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x725d08 | 15 |
| expr_31 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x9384b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x725d08 | 16 |
| expr_33 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x725d08 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x725d08 | 18 |
| expr_37 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000017, 8) | — | — |
| stmt_38 | StmtNode | load | 0x725d0c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x725d0c | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x725d0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x725d0c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x725d10 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001db, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x725d10 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x725d10 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x725d10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x725d10 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x725d10 | 28 |
| expr_57 | ExprNode | (unique, 0x100001db, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x725d14 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x725d14 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x725d14 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x725d14 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_66 | StmtNode | store | 0x725d18 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x725d18 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x725d18 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x725d18 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x725d18 | 37 |
| expr_75 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x725d18 | 38 |
| expr_77 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_78 | StmtNode | store | 0x725d1c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x725d1c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x725d1c | 41 |
| expr_83 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x725d1c | 42 |
| expr_85 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x725d1c | 43 |
| expr_87 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x725d1c | 44 |
| expr_89 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x725d1c | 45 |
| expr_91 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000177, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x725d1c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_94 | StmtNode | store | 0x725d20 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x725d20 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x725d20 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x725d20 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x725d20 | 51 |
| expr_103 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x725d20 | 52 |
| expr_105 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x725d20 | 53 |
| expr_107 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000187, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x725d20 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_110 | StmtNode | store | 0x725d24 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x725d24 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x725d24 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x725d24 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x725d24 | 59 |
| expr_119 | ExprNode | (unique, 0x10000213, 8) (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | store | 0x725d28 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x725d28 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x725d28 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x725d28 | 63 |
| expr_127 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x725d28 | 64 |
| expr_129 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x725d28 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x725d28 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000223, 8) | — | — |
| stmt_134 | StmtNode | store | 0x725d2c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x725d2c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x725d2c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x725d2c | 70 |
| expr_141 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x725d2c | 71 |
| expr_143 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x725d30 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x725d30 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x725d30 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x725d30 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x725d30 | 76 |
| expr_153 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x5, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x725d30 | 77 |
| expr_155 | ExprNode | (unique, 0x100001cf, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x725d30 | 78 |
| expr_157 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x725d30 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000233, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x725d34 | 80 |
| expr_161 | ExprNode | None (ram, 0x725d58, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | store | 0x725d48 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x725d48 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x725d48 | 83 |
| expr_167 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x725d48 | 84 |
| expr_169 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x725d48 | 85 |
| expr_171 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x725d48 | 86 |
| expr_173 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x725d48 | 87 |
| expr_175 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x725d48 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000243, 8) | — | — |
| stmt_178 | StmtNode | store | 0x725d4c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001cf, 4) | — | — |
| stmt_180 | StmtNode | store | 0x725d4c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x725d4c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x725d4c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x725d4c | 93 |
| expr_187 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x725d4c | 94 |
| expr_189 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x725d4c | 95 |
| expr_191 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x725d4c | 96 |
| expr_193 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x725d4c | 97 |
| expr_195 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x725d4c | 98 |
| expr_197 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x725d4c | 99 |
| expr_199 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x725d4c | 100 |
| expr_201 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100001af, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x725d4c | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000253, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x725d4c | 102 |
| expr_205 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x73e00, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x725d50 | 103 |
| expr_207 | ExprNode | None (ram, 0x725d58, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x725d54 | 104 |
| expr_209 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x725d58 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x725d58 | 106 |
| expr_213 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x725d58 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | return | 0x725d6c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (unique, 0x10000263, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x725d6c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x725d6c | 110 |
| expr_221 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725cd0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38c, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38c, 4) | inferred |
| 1 | 0x725cd8 | if ((register, 0x108, 1)) goto (ram, 0x725d54, 1) |  | (ram, 0x725d54, 1), (register, 0x108, 1) | inferred |
| 2 | 0x725ce0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 3 | 0x725ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x725ce4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x725ce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x725ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x725ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 8 | 0x725cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x725cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x725cf4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x725cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 12 | 0x725d00 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 13 | 0x725d08 | *((unique, 0x1000014f, 8)) = (unique, 0x100001d3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x100001d3, 8) | exact |
| 14 | 0x725d08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x725d08 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x9384b0, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x9384b0, 8) | inferred |
| 16 | 0x725d08 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x725d08 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 18 | 0x725d08 | (unique, 0x100001d3, 8) = cast((unique, 0x10000017, 8)) | (unique, 0x100001d3, 8) | (unique, 0x10000017, 8) | inferred |
| 19 | 0x725d0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x725d0c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x725d0c | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x725d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 23 | 0x725d10 | *((unique, 0x100001db, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001db, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x725d10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 25 | 0x725d10 | (unique, 0x1000004f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x725d10 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x725d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 28 | 0x725d10 | (unique, 0x100001db, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001db, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x725d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 30 | 0x725d14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x725d14 | (unique, 0x1000006f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x725d14 | (unique, 0x100001e3, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000006f, 8) | inferred |
| 33 | 0x725d18 | *((unique, 0x100001eb, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x725d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 35 | 0x725d18 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x725d18 | (unique, 0x1000007f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x725d18 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x725d18 | (unique, 0x100001eb, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000016f, 8) | inferred |
| 39 | 0x725d1c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 40 | 0x725d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 41 | 0x725d1c | (unique, 0x10000087, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 42 | 0x725d1c | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 43 | 0x725d1c | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 44 | 0x725d1c | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (const, 0x4, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | exact |
| 45 | 0x725d1c | (unique, 0x100001f3, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000177, 8) | inferred |
| 46 | 0x725d1c | (unique, 0xbe00, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001fb, 8) | inferred |
| 47 | 0x725d20 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 48 | 0x725d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 49 | 0x725d20 | (unique, 0x1000009f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 50 | 0x725d20 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x725d20 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 52 | 0x725d20 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (const, 0x4, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x4, 8) | exact |
| 53 | 0x725d20 | (unique, 0x10000203, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000187, 8) | inferred |
| 54 | 0x725d20 | (unique, 0xcb00, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020b, 8) | inferred |
| 55 | 0x725d24 | *((unique, 0x10000213, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x725d24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 57 | 0x725d24 | (unique, 0x100000b7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 58 | 0x725d24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (const, 0x10, 8) | inferred |
| 59 | 0x725d24 | (unique, 0x10000213, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000213, 8) | (unique, 0xc000, 8) | inferred |
| 60 | 0x725d28 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 61 | 0x725d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 62 | 0x725d28 | (unique, 0x100000c7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 63 | 0x725d28 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x10, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x10, 8) | inferred |
| 64 | 0x725d28 | (unique, 0x10000223, 8) = (unique, 0x1000021b, 8) + (const, 0x4, 8) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x4, 8) | exact |
| 65 | 0x725d28 | (unique, 0x1000021b, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000cf, 8) | inferred |
| 66 | 0x725d28 | (unique, 0xbc00, 8) = cast((unique, 0x10000223, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000223, 8) | inferred |
| 67 | 0x725d2c | *((unique, 0x10000197, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (register, 0x4040, 8) | exact |
| 68 | 0x725d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 69 | 0x725d2c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 70 | 0x725d2c | (unique, 0x100000e7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 71 | 0x725d2c | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 72 | 0x725d30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 73 | 0x725d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 74 | 0x725d30 | (unique, 0x100000ef, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 75 | 0x725d30 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x10, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x10, 8) | inferred |
| 76 | 0x725d30 | (unique, 0x10000233, 8) = (unique, 0x1000022b, 8) + (const, 0x5, 8) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x5, 8) | exact |
| 77 | 0x725d30 | (unique, 0x100001cf, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001cf, 4) | (ram, 0xcdc558, 4) | inferred |
| 78 | 0x725d30 | (unique, 0x1000022b, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100000f7, 8) | inferred |
| 79 | 0x725d30 | (unique, 0xbc00, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000233, 8) | inferred |
| 80 | 0x725d34 | if ((register, 0x108, 1)) goto (ram, 0x725d58, 1) |  | (ram, 0x725d58, 1), (register, 0x108, 1) | inferred |
| 81 | 0x725d48 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 82 | 0x725d48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 83 | 0x725d48 | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 84 | 0x725d48 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 85 | 0x725d48 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 86 | 0x725d48 | (unique, 0x10000243, 8) = (unique, 0x1000023b, 8) + (const, 0x4, 8) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x4, 8) | exact |
| 87 | 0x725d48 | (unique, 0x1000023b, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000019f, 8) | inferred |
| 88 | 0x725d48 | (unique, 0xbc00, 8) = cast((unique, 0x10000243, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000243, 8) | inferred |
| 89 | 0x725d4c | *((unique, 0xef00, 8)) = (unique, 0x100001cf, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001cf, 4) | exact |
| 90 | 0x725d4c | *((unique, 0x1000025b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x725d4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 92 | 0x725d4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 93 | 0x725d4c | (unique, 0x1000011f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 94 | 0x725d4c | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 95 | 0x725d4c | (unique, 0x10000137, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 96 | 0x725d4c | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 97 | 0x725d4c | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 98 | 0x725d4c | (unique, 0x10000253, 8) = (unique, 0x1000024b, 8) + (const, 0x4, 8) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x4, 8) | exact |
| 99 | 0x725d4c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 100 | 0x725d4c | (unique, 0x1000024b, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100001af, 8) | inferred |
| 101 | 0x725d4c | (unique, 0xef00, 8) = cast((unique, 0x10000253, 8)) | (unique, 0xef00, 8) | (unique, 0x10000253, 8) | inferred |
| 102 | 0x725d4c | (unique, 0x1000025b, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000025b, 8) | (unique, 0x73e00, 8) | inferred |
| 103 | 0x725d50 | branch((ram, 0x725d58, 1)) |  | (ram, 0x725d58, 1) | inferred |
| 104 | 0x725d54 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x725d58 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 106 | 0x725d58 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 107 | 0x725d58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x725d6c | return (unique, 0x10000263, 8) |  | (const, 0x0, 8), (unique, 0x10000263, 8) | inferred |
| 109 | 0x725d6c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 110 | 0x725d6c | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x725cbc\n0x725cd8"]
    BB1["Block 1\n0x725d54\n0x725d54"]
    BB2["Block 2\n0x725cdc\n0x725d34"]
    BB3["Block 3\n0x725d38\n0x725d50"]
    BB4["Block 4\n0x725d58\n0x725d6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725cbc | 0x725cd8 | 0 | 2 |
| 1 | 0x725d54 | 0x725d54 | 1 | 1 |
| 2 | 0x725cdc | 0x725d34 | 1 | 2 |
| 3 | 0x725d38 | 0x725d50 | 1 | 1 |
| 4 | 0x725d58 | 0x725d6c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x725cbc\n0x725cdb"]
    BB1["Block 1\n0x725cdc\n0x725d37"]
    BB2["Block 2\n0x725d38\n0x725d53"]
    BB3["Block 3\n0x725d54\n0x725d57"]
    BB4["Block 4\n0x725d58\n0x725d6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725cbc | 0x725cdb | 8 |
| 1 | 0x725cdc | 0x725d37 | 23 |
| 2 | 0x725d38 | 0x725d53 | 7 |
| 3 | 0x725d54 | 0x725d57 | 1 |
| 4 | 0x725d58 | 0x725d6f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexFleeEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0x100001db, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000263 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x725ce0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x725cf4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882150` | — | — | INDIRECTION | No | Yes |
| `0x8f80c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFleeEntity::CreateSubTask | CTaskComplexFleeEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeEntity`

```mermaid
classDiagram
    class CTaskComplexFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        CTaskTimer m_timer
        CTaskComplexFleeEntity()
        CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938518`
