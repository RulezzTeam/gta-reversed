# Function: `Clone`

> **Qualified Name:** `CTaskComplexFleePoint::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727cd4` |
| **Signature** | `CTask * Clone(CTaskComplexFleePoint * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x727cd4` .. `0x727d77` |

## Function Metadata

**Comment:**

TaskFlee.h:60
DWARF DIE: f81741
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFleePoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727cd4
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: CTask * Clone(CTaskComplexFleePoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

/* TaskFlee.h:60
   DWARF DIE: f81741
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFleePoint * this) */

CTask * __thiscall CTaskComplexFleePoint::Clone(CTaskComplexFleePoint *this)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  uint32 uVar4;
  CTaskComplex *this_00;
  _func_int **pp_Var5;
  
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
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727cf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x727cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x727cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x727cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x727cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x727cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x727cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x727cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x727d04` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x727d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x727d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 11 | `0x727d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x100001cf, 8)` | Store value to memory address |
| 12 | `0x727d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x727d18` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9384b0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x727d18` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x727d18` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x727d18` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 17 | `0x727d1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x727d1c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x727d1c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x727d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x727d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x727d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x727d20` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x727d20` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x727d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x727d20` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 27 | `0x727d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 28 | `0x727d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x727d24` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x727d24` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 31 | `0x727d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x727d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x727d28` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x727d28` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x727d28` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x727d28` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 37 | `0x727d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 38 | `0x727d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x727d2c` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x727d2c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x727d2c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x727d2c` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x727d2c` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 44 | `0x727d2c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 45 | `0x727d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x727d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x727d30` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x727d30` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x727d30` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x727d30` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x727d30` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 52 | `0x727d30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 53 | `0x727d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x727d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x727d34` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x727d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x727d34` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x727d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 59 | `0x727d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x727d38` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x727d38` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x727d38` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x727d38` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 64 | `0x727d38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 65 | `0x727d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4040, 8)` | Store value to memory address |
| 66 | `0x727d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x727d3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x727d3c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x727d3c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x727d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x727d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x727d40` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x727d40` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x727d40` | **INT_ADD** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x5, 8)` | Integer addition |
| 75 | `0x727d40` | **COPY** | `(unique, 0x100001cb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 76 | `0x727d40` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 77 | `0x727d40` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 78 | `0x727d44` | **CBRANCH** | `` | `(ram, 0x727d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x727d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 80 | `0x727d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x727d58` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x727d58` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x727d58` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x727d58` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x4, 8)` | Integer addition |
| 85 | `0x727d58` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 86 | `0x727d58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 87 | `0x727d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001cb, 4)` | Store value to memory address |
| 88 | `0x727d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x727d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x727d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x727d5c` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x727d5c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x727d5c` | **PTRADD** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x727d5c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x727d5c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x727d5c` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x727d5c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x727d5c` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 99 | `0x727d5c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 100 | `0x727d5c` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 101 | `0x727d60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 102 | `0x727d60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x727d74` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000025f, 8)` | Return from current function |
| 104 | `0x727d74` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 105 | `0x727d74` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var5 | (register, 0x4040, 8) | ? | — | 72 | 89 | 17 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 264 | 233 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 39 | 110 | 71 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 36 | 84 | 48 |
| uVar4 | (unique, 0x100001cb, 4) | ? | — | 108 | 283 | 175 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 33 | 87 | 54 |
| this | (register, 0x4000, 8) | ? | — | 229 | 238 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleePoint * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 32

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727cd4 | — |
| block_1 | BlockNode | B1 | 0x727d48 | — |
| block_2 | BlockNode | B2 | 0x727d60 | — |
| stmt_0 | StmtNode | call | 0x727cf0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x727cf0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | load | 0x727cf4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x727cf4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_8 | StmtNode | load | 0x727cf8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x727cf8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | load | 0x727cfc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x727cfc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | call | 0x727d04 | 8 |
| expr_17 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x727d04 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x727d10 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | store | 0x727d18 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x100001cf, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x727d18 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x727d18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9384b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x727d18 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727d18 | 15 |
| expr_31 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x727d18 | 16 |
| expr_33 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000013, 8) | — | — |
| stmt_34 | StmtNode | load | 0x727d1c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x727d1c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x727d1c | 19 |
| expr_39 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727d1c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x727d20 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x727d20 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x727d20 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x727d20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x727d20 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x727d20 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x727d24 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x727d24 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727d24 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x727d24 | 30 |
| expr_61 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_62 | StmtNode | store | 0x727d28 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x727d28 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x727d28 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x727d28 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x727d28 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727d28 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_74 | StmtNode | store | 0x727d2c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x727d2c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x727d2c | 39 |
| expr_79 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x727d2c | 40 |
| expr_81 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x727d2c | 41 |
| expr_83 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x727d2c | 42 |
| expr_85 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x727d2c | 43 |
| expr_87 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000173, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x727d2c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_90 | StmtNode | store | 0x727d30 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x727d30 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x727d30 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x727d30 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x727d30 | 49 |
| expr_99 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x727d30 | 50 |
| expr_101 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x727d30 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x10000183, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x727d30 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000207, 8) | — | — |
| stmt_106 | StmtNode | store | 0x727d34 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x727d34 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x727d34 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x727d34 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x727d34 | 57 |
| expr_115 | ExprNode | (unique, 0x1000020f, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | store | 0x727d38 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x727d38 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x727d38 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x727d38 | 61 |
| expr_123 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x727d38 | 62 |
| expr_125 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x727d38 | 63 |
| expr_127 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x727d38 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_130 | StmtNode | store | 0x727d3c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x727d3c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x727d3c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x727d3c | 68 |
| expr_137 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x727d3c | 69 |
| expr_139 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x727d40 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x727d40 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x727d40 | 72 |
| expr_145 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x727d40 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x727d40 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x5, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x727d40 | 75 |
| expr_151 | ExprNode | (unique, 0x100001cb, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x727d40 | 76 |
| expr_153 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x727d40 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x727d44 | 78 |
| expr_157 | ExprNode | None (ram, 0x727d60, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | store | 0x727d58 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x727d58 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x727d58 | 81 |
| expr_163 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x727d58 | 82 |
| expr_165 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x727d58 | 83 |
| expr_167 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x727d58 | 84 |
| expr_169 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x727d58 | 85 |
| expr_171 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x727d58 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_174 | StmtNode | store | 0x727d5c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001cb, 4) | — | — |
| stmt_176 | StmtNode | store | 0x727d5c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x727d5c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x727d5c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x727d5c | 91 |
| expr_183 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x727d5c | 92 |
| expr_185 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x727d5c | 93 |
| expr_187 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x727d5c | 94 |
| expr_189 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x727d5c | 95 |
| expr_191 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x727d5c | 96 |
| expr_193 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x727d5c | 97 |
| expr_195 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x727d5c | 98 |
| expr_197 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x727d5c | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x727d5c | 100 |
| expr_201 | ExprNode | (unique, 0x10000257, 8) (unique, 0x73e00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x727d60 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x727d60 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | return | 0x727d74 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (unique, 0x1000025f, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x727d74 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x727d74 | 105 |
| expr_211 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727cf0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x727cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x727cf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x727cf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 4 | 0x727cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x727cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x727cfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x727cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x727d04 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x727d04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x727d10 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x727d18 | *((unique, 0x1000014b, 8)) = (unique, 0x100001cf, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x100001cf, 8) | exact |
| 12 | 0x727d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 13 | 0x727d18 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9384b0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9384b0, 8) | inferred |
| 14 | 0x727d18 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x727d18 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 16 | 0x727d18 | (unique, 0x100001cf, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000013, 8) | inferred |
| 17 | 0x727d1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x727d1c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x727d1c | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x727d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 21 | 0x727d20 | *((unique, 0x100001d7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x727d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 23 | 0x727d20 | (unique, 0x1000004b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x727d20 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x727d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 26 | 0x727d20 | (unique, 0x100001d7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d7, 8) | (unique, 0xc000, 8) | inferred |
| 27 | 0x727d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 28 | 0x727d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x727d24 | (unique, 0x1000006b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x727d24 | (unique, 0x100001df, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000006b, 8) | inferred |
| 31 | 0x727d28 | *((unique, 0x100001e7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x727d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 33 | 0x727d28 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 34 | 0x727d28 | (unique, 0x1000007b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x727d28 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 36 | 0x727d28 | (unique, 0x100001e7, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000016b, 8) | inferred |
| 37 | 0x727d2c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 38 | 0x727d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 39 | 0x727d2c | (unique, 0x10000083, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x727d2c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 41 | 0x727d2c | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 42 | 0x727d2c | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (const, 0x4, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x4, 8) | exact |
| 43 | 0x727d2c | (unique, 0x100001ef, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000173, 8) | inferred |
| 44 | 0x727d2c | (unique, 0xbe00, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f7, 8) | inferred |
| 45 | 0x727d30 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 46 | 0x727d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 47 | 0x727d30 | (unique, 0x1000009b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x727d30 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 49 | 0x727d30 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 50 | 0x727d30 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (const, 0x4, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8) | exact |
| 51 | 0x727d30 | (unique, 0x100001ff, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x100001ff, 8) | (unique, 0x10000183, 8) | inferred |
| 52 | 0x727d30 | (unique, 0xcb00, 8) = cast((unique, 0x10000207, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000207, 8) | inferred |
| 53 | 0x727d34 | *((unique, 0x1000020f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x727d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 55 | 0x727d34 | (unique, 0x100000b3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x727d34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0x10, 8) | inferred |
| 57 | 0x727d34 | (unique, 0x1000020f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000020f, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x727d38 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 59 | 0x727d38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 60 | 0x727d38 | (unique, 0x100000c3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 61 | 0x727d38 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x10, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x10, 8) | inferred |
| 62 | 0x727d38 | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (const, 0x4, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x4, 8) | exact |
| 63 | 0x727d38 | (unique, 0x10000217, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x10000217, 8) | (unique, 0x100000cb, 8) | inferred |
| 64 | 0x727d38 | (unique, 0xbc00, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021f, 8) | inferred |
| 65 | 0x727d3c | *((unique, 0x10000193, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4040, 8) | exact |
| 66 | 0x727d3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 67 | 0x727d3c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 68 | 0x727d3c | (unique, 0x100000e3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 69 | 0x727d3c | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 70 | 0x727d40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 71 | 0x727d40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 72 | 0x727d40 | (unique, 0x100000eb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 73 | 0x727d40 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x10, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x10, 8) | inferred |
| 74 | 0x727d40 | (unique, 0x1000022f, 8) = (unique, 0x10000227, 8) + (const, 0x5, 8) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x5, 8) | exact |
| 75 | 0x727d40 | (unique, 0x100001cb, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001cb, 4) | (ram, 0xcdc558, 4) | inferred |
| 76 | 0x727d40 | (unique, 0x10000227, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x10000227, 8) | (unique, 0x100000f3, 8) | inferred |
| 77 | 0x727d40 | (unique, 0xbc00, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022f, 8) | inferred |
| 78 | 0x727d44 | if ((register, 0x108, 1)) goto (ram, 0x727d60, 1) |  | (ram, 0x727d60, 1), (register, 0x108, 1) | inferred |
| 79 | 0x727d58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 80 | 0x727d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 81 | 0x727d58 | (unique, 0x10000103, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 82 | 0x727d58 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 83 | 0x727d58 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 84 | 0x727d58 | (unique, 0x1000023f, 8) = (unique, 0x10000237, 8) + (const, 0x4, 8) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x4, 8) | exact |
| 85 | 0x727d58 | (unique, 0x10000237, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000019b, 8) | inferred |
| 86 | 0x727d58 | (unique, 0xbc00, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023f, 8) | inferred |
| 87 | 0x727d5c | *((unique, 0xef00, 8)) = (unique, 0x100001cb, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001cb, 4) | exact |
| 88 | 0x727d5c | *((unique, 0x10000257, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x727d5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 90 | 0x727d5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 91 | 0x727d5c | (unique, 0x1000011b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 92 | 0x727d5c | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 93 | 0x727d5c | (unique, 0x10000133, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 94 | 0x727d5c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 95 | 0x727d5c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 96 | 0x727d5c | (unique, 0x1000024f, 8) = (unique, 0x10000247, 8) + (const, 0x4, 8) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x4, 8) | exact |
| 97 | 0x727d5c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 98 | 0x727d5c | (unique, 0x10000247, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001ab, 8) | inferred |
| 99 | 0x727d5c | (unique, 0xef00, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024f, 8) | inferred |
| 100 | 0x727d5c | (unique, 0x10000257, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000257, 8) | (unique, 0x73e00, 8) | inferred |
| 101 | 0x727d60 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x727d60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 103 | 0x727d74 | return (unique, 0x1000025f, 8) |  | (const, 0x0, 8), (unique, 0x1000025f, 8) | inferred |
| 104 | 0x727d74 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 105 | 0x727d74 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x727cd4\n0x727d44"]
    BB1["Block 1\n0x727d48\n0x727d5c"]
    BB2["Block 2\n0x727d60\n0x727d74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727cd4 | 0x727d44 | 0 | 2 |
| 1 | 0x727d48 | 0x727d5c | 1 | 1 |
| 2 | 0x727d60 | 0x727d74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x727cd4\n0x727d47"]
    BB1["Block 1\n0x727d48\n0x727d5f"]
    BB2["Block 2\n0x727d60\n0x727d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727cd4 | 0x727d47 | 29 |
| 1 | 0x727d48 | 0x727d5f | 6 |
| 2 | 0x727d60 | 0x727d77 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000025f |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x727cf0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x727d04` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882288` | — | — | INDIRECTION | No | Yes |
| `0x8f85f8` | — | — | DATA | No | Yes |
| `0x9384c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFleePoint::Clone | CTaskComplexFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`
