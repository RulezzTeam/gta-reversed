# Function: `Clone`

> **Qualified Name:** `CTaskComplexSmartFleePoint::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727e20` |
| **Signature** | `CTask * Clone(CTaskComplexSmartFleePoint * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x727e20` .. `0x727ec3` |

## Function Metadata

**Comment:**

TaskFlee.h:160
DWARF DIE: f818e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSmartFleePoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727e20
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: CTask * Clone(CTaskComplexSmartFleePoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 */

/* TaskFlee.h:160
   DWARF DIE: f818e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSmartFleePoint * this) */

CTask * __thiscall CTaskComplexSmartFleePoint::Clone(CTaskComplexSmartFleePoint *this)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  uint32 uVar4;
  CTaskComplex *this_00;
  undefined8 uVar5;
  
  this_00 = CTask::operator_new(0x50);
  bVar3 = this->m_bScream;
  iVar1 = this->m_iFleeTime;
  fVar2 = this->m_fSafeDistance;
                    /* Begin: inline void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint *
                       this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)
                        */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSmartFleePoint_009385a0;
  *(RwReal *)((long)&this_00[1].m_pSubTask + 4) = (this->m_vFleePos).super_RwV3d.z;
  uVar5 = *(undefined8 *)&(this->m_vFleePos).super_RwV3d;
  *(bool *)&this_00[2].super_CTask._vptr_CTask = bVar3;
  *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = iVar1;
  *(float *)&this_00[2].super_CTask.m_pParent = fVar2;
  *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0;
  this_00[2].m_pSubTask = (CTask *)0x0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = uVar5;
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (iVar1 != -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    *(undefined1 *)&this_00[3].super_CTask._vptr_CTask = 1;
    *(uint32 *)&this_00[2].m_pSubTask = uVar4;
    *(int *)((long)&this_00[2].m_pSubTask + 4) = iVar1;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x727e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x727e40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x727e40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x727e44` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x727e44` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x727e44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x727e44` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x727e4c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x727e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x727e58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 11 | `0x727e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x100001d7, 8)` | Store value to memory address |
| 12 | `0x727e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x727e60` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9385a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x727e60` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x727e60` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x727e60` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 17 | `0x727e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x727e64` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x727e64` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x727e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x727e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x727e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x727e68` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x727e68` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x727e68` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x727e68` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 27 | `0x727e68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 28 | `0x727e6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 29 | `0x727e6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x727e6c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x727e6c` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 32 | `0x727e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 33 | `0x727e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x727e74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x727e74` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x727e74` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x727e74` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 38 | `0x727e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 39 | `0x727e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 40 | `0x727e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x727e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x727e78` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x727e78` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x727e78` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x727e78` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x727e78` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x727e78` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8)` | Integer addition |
| 48 | `0x727e78` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x727e78` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 50 | `0x727e78` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 51 | `0x727e78` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 52 | `0x727e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 53 | `0x727e7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x727e7c` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x727e7c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x727e7c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x727e7c` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x727e7c` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 59 | `0x727e7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 60 | `0x727e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x727e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x727e80` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x727e80` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x727e80` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x727e80` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 66 | `0x727e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x727e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x727e84` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x727e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x727e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 71 | `0x727e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x727e88` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x727e88` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x727e88` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x727e88` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x727e88` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 77 | `0x727e88` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 78 | `0x727e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 79 | `0x727e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x727e8c` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x727e8c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x727e8c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x727e8c` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x4, 8)` | Integer addition |
| 84 | `0x727e8c` | **COPY** | `(unique, 0x100001d3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 85 | `0x727e8c` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 86 | `0x727e8c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 87 | `0x727e90` | **CBRANCH** | `` | `(ram, 0x727eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x727ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0x1, 1)` | Store value to memory address |
| 89 | `0x727ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x727ea4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x727ea4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x727ea4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x727ea4` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 94 | `0x727ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x100001d3, 4)` | Store value to memory address |
| 95 | `0x727ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 96 | `0x727ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x727ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x727ea8` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x727ea8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000012b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x727ea8` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x727ea8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x727ea8` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x727ea8` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 104 | `0x727ea8` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 105 | `0x727ea8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 106 | `0x727eac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x727eac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x727ec0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000026f, 8)` | Return from current function |
| 109 | `0x727ec0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 110 | `0x727ec0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| fVar2 | (unique, 0x48000, 4) | ? | — | 39 | 86 | 47 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 36 | 119 | 83 |
| uVar4 | (unique, 0x100001d3, 4) | ? | — | 117 | 298 | 181 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 33 | 80 | 47 |
| uVar5 | (register, 0x4048, 8) | ? | — | 74 | 98 | 24 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 279 | 248 |
| this | (register, 0x4000, 8) | ? | — | 243 | 252 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSmartFleePoint * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 33

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727e20 | — |
| block_1 | BlockNode | B1 | 0x727e94 | — |
| block_2 | BlockNode | B2 | 0x727eac | — |
| stmt_0 | StmtNode | call | 0x727e3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x727e3c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | load | 0x727e40 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x727e40 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | load | 0x727e44 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x727e44 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x727e44 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x727e44 | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | call | 0x727e4c | 8 |
| expr_17 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x727e4c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x727e58 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | store | 0x727e60 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x727e60 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x727e60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9385a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x727e60 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727e60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x727e60 | 16 |
| expr_33 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000013, 8) | — | — |
| stmt_34 | StmtNode | load | 0x727e64 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x727e64 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x727e64 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727e64 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x727e68 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x727e68 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x727e68 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x727e68 | 24 |
| expr_49 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x727e68 | 25 |
| expr_51 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x727e68 | 26 |
| expr_53 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000053, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x727e68 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_56 | StmtNode | load | 0x727e6c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727e6c | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x727e6c | 30 |
| expr_61 | ExprNode | (unique, 0x1000006b, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x727e6c | 31 |
| expr_63 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_64 | StmtNode | store | 0x727e74 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x727e74 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x727e74 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x727e74 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727e74 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x727e74 | 37 |
| expr_75 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_76 | StmtNode | store | 0x727e78 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_78 | StmtNode | store | 0x727e78 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x48000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x727e78 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x727e78 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x727e78 | 42 |
| expr_85 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x727e78 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x727e78 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x727e78 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x727e78 | 46 |
| expr_93 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x727e78 | 47 |
| expr_95 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x727e78 | 48 |
| expr_97 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x727e78 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x10000173, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x727e78 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000207, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x727e78 | 51 |
| expr_103 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x73e00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x727e7c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x727e7c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x727e7c | 54 |
| expr_109 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x727e7c | 55 |
| expr_111 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x727e7c | 56 |
| expr_113 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x727e7c | 57 |
| expr_115 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x727e7c | 58 |
| expr_117 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x727e7c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_120 | StmtNode | store | 0x727e80 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x727e80 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x727e80 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x727e80 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x727e80 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x727e80 | 65 |
| expr_131 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_132 | StmtNode | store | 0x727e84 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x727e84 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x727e84 | 68 |
| expr_137 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x727e84 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | store | 0x727e88 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x727e88 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x727e88 | 72 |
| expr_145 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x727e88 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x727e88 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x727e88 | 75 |
| expr_151 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x727e88 | 76 |
| expr_153 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x727e88 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000237, 8) | — | — |
| stmt_156 | StmtNode | store | 0x727e8c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x727e8c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x727e8c | 80 |
| expr_161 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x727e8c | 81 |
| expr_163 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x727e8c | 82 |
| expr_165 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x727e8c | 83 |
| expr_167 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x727e8c | 84 |
| expr_169 | ExprNode | (unique, 0x100001d3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x727e8c | 85 |
| expr_171 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x727e8c | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000247, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x727e90 | 87 |
| expr_175 | ExprNode | None (ram, 0x727eac, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | store | 0x727ea4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x727ea4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x727ea4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x727ea4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000123, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x727ea4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x727ea4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_188 | StmtNode | store | 0x727ea8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x100001d3, 4) | — | — |
| stmt_190 | StmtNode | store | 0x727ea8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x727ea8 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x727ea8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x727ea8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x727ea8 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012b, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x727ea8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x727ea8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x727ea8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x727ea8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000257, 8) (unique, 0xef00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x727ea8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000143, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x727ea8 | 105 |
| expr_211 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000267, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x727eac | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x727eac | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | return | 0x727ec0 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (unique, 0x1000026f, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x727ec0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x727ec0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727e3c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x727e3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x727e40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x727e40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x727e44 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x727e44 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x727e44 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 7 | 0x727e44 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x727e4c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x727e4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x727e58 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x727e60 | *((unique, 0x10000153, 8)) = (unique, 0x100001d7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x100001d7, 8) | exact |
| 12 | 0x727e60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 13 | 0x727e60 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9385a0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9385a0, 8) | inferred |
| 14 | 0x727e60 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x727e60 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 16 | 0x727e60 | (unique, 0x100001d7, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000013, 8) | inferred |
| 17 | 0x727e64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x727e64 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x727e64 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x727e64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x727e68 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x727e68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 23 | 0x727e68 | (unique, 0x1000004b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x727e68 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x10, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x10, 8) | inferred |
| 25 | 0x727e68 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x4, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x4, 8) | exact |
| 26 | 0x727e68 | (unique, 0x100001df, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000053, 8) | inferred |
| 27 | 0x727e68 | (unique, 0xc000, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8) | inferred |
| 28 | 0x727e6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 29 | 0x727e6c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 30 | 0x727e6c | (unique, 0x1000006b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x727e6c | (unique, 0x100001ef, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000006b, 8) | inferred |
| 32 | 0x727e74 | *((unique, 0x100001f7, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x4a100, 1) | exact |
| 33 | 0x727e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 34 | 0x727e74 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 35 | 0x727e74 | (unique, 0x1000007b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x727e74 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x727e74 | (unique, 0x100001f7, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000016b, 8) | inferred |
| 38 | 0x727e78 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 39 | 0x727e78 | *((unique, 0x1000020f, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x48000, 4) | exact |
| 40 | 0x727e78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 41 | 0x727e78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 42 | 0x727e78 | (unique, 0x10000083, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 43 | 0x727e78 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 44 | 0x727e78 | (unique, 0x1000009b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x727e78 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x727e78 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x727e78 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (const, 0x4, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8) | exact |
| 48 | 0x727e78 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 49 | 0x727e78 | (unique, 0x100001ff, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x100001ff, 8) | (unique, 0x10000173, 8) | inferred |
| 50 | 0x727e78 | (unique, 0xef00, 8) = cast((unique, 0x10000207, 8)) | (unique, 0xef00, 8) | (unique, 0x10000207, 8) | inferred |
| 51 | 0x727e78 | (unique, 0x1000020f, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000020f, 8) | (unique, 0x73e00, 8) | inferred |
| 52 | 0x727e7c | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 53 | 0x727e7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 54 | 0x727e7c | (unique, 0x100000b3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 55 | 0x727e7c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 56 | 0x727e7c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 57 | 0x727e7c | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (const, 0x4, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x4, 8) | exact |
| 58 | 0x727e7c | (unique, 0x10000217, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000018b, 8) | inferred |
| 59 | 0x727e7c | (unique, 0xc000, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021f, 8) | inferred |
| 60 | 0x727e80 | *((unique, 0x10000227, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 2) | exact |
| 61 | 0x727e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 62 | 0x727e80 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 63 | 0x727e80 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x727e80 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 65 | 0x727e80 | (unique, 0x10000227, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000019b, 8) | inferred |
| 66 | 0x727e84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x727e84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 68 | 0x727e84 | (unique, 0x100000db, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 69 | 0x727e84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x10, 8) | inferred |
| 70 | 0x727e88 | *((unique, 0xcb00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | exact |
| 71 | 0x727e88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 72 | 0x727e88 | (unique, 0x100000eb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 73 | 0x727e88 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 74 | 0x727e88 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 75 | 0x727e88 | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (const, 0x4, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x4, 8) | exact |
| 76 | 0x727e88 | (unique, 0x1000022f, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100001a3, 8) | inferred |
| 77 | 0x727e88 | (unique, 0xcb00, 8) = cast((unique, 0x10000237, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000237, 8) | inferred |
| 78 | 0x727e8c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 79 | 0x727e8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 80 | 0x727e8c | (unique, 0x10000103, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 81 | 0x727e8c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 82 | 0x727e8c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x727e8c | (unique, 0x10000247, 8) = (unique, 0x1000023f, 8) + (const, 0x4, 8) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x4, 8) | exact |
| 84 | 0x727e8c | (unique, 0x100001d3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001d3, 4) | (ram, 0xcdc558, 4) | inferred |
| 85 | 0x727e8c | (unique, 0x1000023f, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100001b3, 8) | inferred |
| 86 | 0x727e8c | (unique, 0xbe00, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000247, 8) | inferred |
| 87 | 0x727e90 | if ((register, 0x108, 1)) goto (ram, 0x727eac, 1) |  | (ram, 0x727eac, 1), (register, 0x108, 1) | inferred |
| 88 | 0x727ea4 | *((unique, 0x1000024f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0x1, 1) | exact |
| 89 | 0x727ea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 90 | 0x727ea4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 91 | 0x727ea4 | (unique, 0x10000123, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x727ea4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 93 | 0x727ea4 | (unique, 0x1000024f, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100001c3, 8) | inferred |
| 94 | 0x727ea8 | *((unique, 0x10000257, 8)) = (unique, 0x100001d3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x100001d3, 4) | exact |
| 95 | 0x727ea8 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 96 | 0x727ea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 97 | 0x727ea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 98 | 0x727ea8 | (unique, 0x1000012b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 99 | 0x727ea8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012b, 8), (const, 0x10, 8) | inferred |
| 100 | 0x727ea8 | (unique, 0x1000013b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 101 | 0x727ea8 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x10, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x10, 8) | inferred |
| 102 | 0x727ea8 | (unique, 0x10000267, 8) = (unique, 0x1000025f, 8) + (const, 0x4, 8) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x4, 8) | exact |
| 103 | 0x727ea8 | (unique, 0x10000257, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000257, 8) | (unique, 0xef00, 8) | inferred |
| 104 | 0x727ea8 | (unique, 0x1000025f, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000143, 8) | inferred |
| 105 | 0x727ea8 | (unique, 0x73e00, 8) = cast((unique, 0x10000267, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000267, 8) | inferred |
| 106 | 0x727eac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x727eac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x727ec0 | return (unique, 0x1000026f, 8) |  | (const, 0x0, 8), (unique, 0x1000026f, 8) | inferred |
| 109 | 0x727ec0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 110 | 0x727ec0 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x727e20\n0x727e90"]
    BB1["Block 1\n0x727e94\n0x727ea8"]
    BB2["Block 2\n0x727eac\n0x727ec0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727e20 | 0x727e90 | 0 | 2 |
| 1 | 0x727e94 | 0x727ea8 | 1 | 1 |
| 2 | 0x727eac | 0x727ec0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x727e20\n0x727e93"]
    BB1["Block 1\n0x727e94\n0x727eab"]
    BB2["Block 2\n0x727eac\n0x727ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727e20 | 0x727e93 | 29 |
| 1 | 0x727e94 | 0x727eab | 6 |
| 2 | 0x727eac | 0x727ec3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000026f |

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
| `operator_new` | `CTask` | `0x32c460` | `0x727e3c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x727e4c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8822a8` | — | — | INDIRECTION | No | Yes |
| `0x8f8678` | — | — | DATA | No | Yes |
| `0x9385b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexSmartFleePoint::Clone | CTaskComplexSmartFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
