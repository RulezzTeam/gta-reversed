# Function: `Clone`

> **Qualified Name:** `CTaskComplexWanderGang::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x740980` |
| **Signature** | `CTask * Clone(CTaskComplexWanderGang * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderGang` |
| **Class** | `CTaskComplexWanderGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x740980` .. `0x740a33` |

## Function Metadata

**Comment:**

TaskGoTo.h:1343
DWARF DIE: fd1ec6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWanderGang * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x740980
 * Qualified namespace: CTaskComplexWanderGang
 * Class / struct (namespace): CTaskComplexWanderGang
 * Signature: CTask * Clone(CTaskComplexWanderGang * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* TaskGoTo.h:1343
   DWARF DIE: fd1ec6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWanderGang * this) */

CTask * __thiscall CTaskComplexWanderGang::Clone(CTaskComplexWanderGang *this)

{
  int iVar1;
  int32 iVar2;
  UINT8 UVar3;
  byte bVar4;
  byte bVar5;
  uint32 uVar6;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x48);
  iVar1 = (this->super_CTaskComplexWander).m_iMoveState;
  UVar3 = (this->super_CTaskComplexWander).m_iDir;
  iVar2 = this->m_minWanderTime;
  bVar4 = (this->super_CTaskComplexWander).field_0x30;
                    /* Begin: inline void CTaskComplexWanderGang(CTaskComplexWanderGang * this, int
                       iMoveState, UINT8 iDir, int32 minWanderTime, bool bWanderSensibly, float
                       targetRadius)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(UINT8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = UVar3;
  *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined4 *)&this_00[1].super_CTask.m_pParent = 0x3f000000;
  *(undefined2 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0xffff;
  *(undefined2 *)&this_00[1].m_pSubTask = 0xffff;
  bVar5 = *(byte *)&this_00[2].super_CTask._vptr_CTask;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
  *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  *(int32 *)&this_00[2].m_pSubTask = iVar2;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWander_00939c20;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(byte *)&this_00[2].super_CTask._vptr_CTask = bVar5 & 0xf0 | bVar4 & 1;
  uVar6 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  *(undefined1 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 1;
  *(uint32 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = uVar6;
  *(int32 *)&this_00[2].super_CTask.m_pParent = iVar2;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74099c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x74099c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7409a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7409a0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7409a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000027, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7409a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7409a4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7409a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7409a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7409a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7409ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7409ac` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7409ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7409b4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x7409b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7409c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x7409c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7409c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7409c0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7409c0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7409c0` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 21 | `0x7409c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 22 | `0x7409c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7409c4` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7409c4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7409c4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7409c4` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x7409c4` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 28 | `0x7409c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 29 | `0x7409c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7409c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7409c8` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7409c8` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7409c8` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x7409c8` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 35 | `0x7409c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 36 | `0x7409cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 37 | `0x7409cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7409cc` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7409cc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7409cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7409cc` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x7409d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 43 | `0x7409d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7409d0` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7409d0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7409d0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7409d0` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x4, 8)` | Integer addition |
| 48 | `0x7409d0` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 49 | `0x7409d0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 50 | `0x7409d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 51 | `0x7409d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7409d4` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7409d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7409d4` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 55 | `0x7409dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000283, 8)` | Load value from memory address |
| 56 | `0x7409dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7409dc` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7409dc` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7409dc` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 60 | `0x7409e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x7409e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7409e4` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7409e4` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7409e4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7409e4` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x4, 8)` | Integer addition |
| 66 | `0x7409e4` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 67 | `0x7409e4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 68 | `0x7409e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x7409e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7409e8` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7409e8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7409e8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7409e8` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x7409e8` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 75 | `0x7409e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 76 | `0x7409ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x7409ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7409ec` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7409ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7409ec` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 81 | `0x7409f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x100002b3, 8)` | Store value to memory address |
| 82 | `0x7409f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7409f4` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x939c20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7409f4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7409f4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7409f4` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 87 | `0x740a04` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0x740a04` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 89 | `0x740a04` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Bitwise OR |
| 90 | `0x740a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 91 | `0x740a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x740a08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x740a08` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x740a08` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x740a08` | **COPY** | `(unique, 0x10000237, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 96 | `0x740a08` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 97 | `0x740a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 98 | `0x740a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x740a14` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x740a14` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x740a14` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x740a14` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x740a14` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 104 | `0x740a14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 105 | `0x740a18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x740a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000237, 4)` | Store value to memory address |
| 107 | `0x740a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x740a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x740a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x740a1c` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x740a1c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x740a1c` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x740a1c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x740a1c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x740a1c` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Integer addition |
| 116 | `0x740a1c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x740a1c` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 118 | `0x740a1c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 119 | `0x740a1c` | **CAST** | `(unique, 0x100002e3, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 120 | `0x740a30` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002eb, 8)` | Return from current function |
| 121 | `0x740a30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 122 | `0x740a30` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 240 | 245 | 5 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 36 | 57 | 21 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 42 | 102 | 60 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 54 | 21 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 39 | 123 | 84 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 282 | 251 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 71 | 104 | 33 |
| uVar6 | (unique, 0x10000237, 4) | ? | — | 121 | 306 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderGang * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 35

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x740980 | — |
| stmt_0 | StmtNode | call | 0x74099c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74099c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7409a0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7409a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7409a0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000027, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7409a4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7409a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7409a4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7409a8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7409a8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7409ac | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7409ac | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7409ac | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7409b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7409b4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7409c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7409c0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7409c0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7409c0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000067, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7409c0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7409c0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7409c4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7409c4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7409c4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7409c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7409c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7409c4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7409c4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001af, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7409c4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7409c8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7409c8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7409c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7409c8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7409c8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7409c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7409c8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7409cc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7409cc | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7409cc | 38 |
| expr_77 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7409cc | 39 |
| expr_79 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7409cc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7409cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000263, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7409d0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7409d0 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7409d0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7409d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7409d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7409d0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7409d0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7409d0 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000273, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7409d4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0xffff, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7409d4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7409d4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7409d4 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cf, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7409d4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7409dc | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000283, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7409dc | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7409dc | 57 |
| expr_115 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7409dc | 58 |
| expr_117 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7409dc | 59 |
| expr_119 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7409e4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7409e4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7409e4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7409e4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7409e4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7409e4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7409e4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100001df, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7409e4 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000293, 8) | — | — |
| stmt_136 | StmtNode | store | 0x7409e8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7409e8 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7409e8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7409e8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7409e8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7409e8 | 73 |
| expr_147 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7409e8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7409e8 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7409ec | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7409ec | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7409ec | 78 |
| expr_157 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7409ec | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7409ec | 80 |
| expr_161 | ExprNode | (unique, 0x100002ab, 8) (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7409f4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x100002b3, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7409f4 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7409f4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x939c20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7409f4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7409f4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7409f4 | 86 |
| expr_173 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x740a04 | 87 |
| expr_175 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x740a04 | 88 |
| expr_177 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x740a04 | 89 |
| expr_179 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_180 | StmtNode | store | 0x740a08 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bb, 8), (unique, 0x74700, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x740a08 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x740a08 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x740a08 | 93 |
| expr_187 | ExprNode | (unique, 0x1000013f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x740a08 | 94 |
| expr_189 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x740a08 | 95 |
| expr_191 | ExprNode | (unique, 0x10000237, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x740a08 | 96 |
| expr_193 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x10000207, 8) | — | — |
| stmt_194 | StmtNode | store | 0x740a14 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x740a14 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x740a14 | 99 |
| expr_199 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x740a14 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x740a14 | 101 |
| expr_203 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x740a14 | 102 |
| expr_205 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x740a14 | 103 |
| expr_207 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x740a14 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x740a18 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x740a1c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000237, 4) | — | — |
| stmt_214 | StmtNode | store | 0x740a1c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x740a1c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x740a1c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x740a1c | 110 |
| expr_221 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x740a1c | 111 |
| expr_223 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x740a1c | 112 |
| expr_225 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x740a1c | 113 |
| expr_227 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x740a1c | 114 |
| expr_229 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x740a1c | 115 |
| expr_231 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x740a1c | 116 |
| expr_233 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x740a1c | 117 |
| expr_235 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x740a1c | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002db, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x740a1c | 119 |
| expr_239 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x73e00, 8) | — | — |
| stmt_240 | StmtNode | return | 0x740a30 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (unique, 0x100002eb, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x740a30 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x740a30 | 122 |
| expr_245 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74099c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x74099c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x7409a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7409a0 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7409a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000027, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7409a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7409a4 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7409a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x7409a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7409a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x7409ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7409ac | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7409ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7409b4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7409b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 15 | 0x7409c0 | *((unique, 0x1000023b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x7409c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 17 | 0x7409c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7409c0 | (unique, 0x10000067, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7409c0 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7409c0 | (unique, 0x1000023b, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001a7, 8) | inferred |
| 21 | 0x7409c4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 22 | 0x7409c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 23 | 0x7409c4 | (unique, 0x1000006f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x7409c4 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7409c4 | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7409c4 | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x4, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | exact |
| 27 | 0x7409c4 | (unique, 0x10000243, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001af, 8) | inferred |
| 28 | 0x7409c4 | (unique, 0xbc00, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024b, 8) | inferred |
| 29 | 0x7409c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x7409c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 31 | 0x7409c8 | (unique, 0x10000087, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7409c8 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x10, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x10, 8) | inferred |
| 33 | 0x7409c8 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (const, 0x4, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | exact |
| 34 | 0x7409c8 | (unique, 0x10000253, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000008f, 8) | inferred |
| 35 | 0x7409c8 | (unique, 0xc000, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8) | inferred |
| 36 | 0x7409cc | *((unique, 0x10000263, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x3f000000, 4) | exact |
| 37 | 0x7409cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 38 | 0x7409cc | (unique, 0x1000009f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x7409cc | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7409cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7409cc | (unique, 0x10000263, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000263, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x7409d0 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 43 | 0x7409d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 44 | 0x7409d0 | (unique, 0x100000b7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 45 | 0x7409d0 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7409d0 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7409d0 | (unique, 0x10000273, 8) = (unique, 0x1000026b, 8) + (const, 0x4, 8) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x4, 8) | exact |
| 48 | 0x7409d0 | (unique, 0x1000026b, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100001c7, 8) | inferred |
| 49 | 0x7409d0 | (unique, 0xbe00, 8) = cast((unique, 0x10000273, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000273, 8) | inferred |
| 50 | 0x7409d4 | *((unique, 0x1000027b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0xffff, 2) | exact |
| 51 | 0x7409d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 52 | 0x7409d4 | (unique, 0x100000cf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 53 | 0x7409d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cf, 8), (const, 0x10, 8) | inferred |
| 54 | 0x7409d4 | (unique, 0x1000027b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000027b, 8) | (unique, 0xbe00, 8) | inferred |
| 55 | 0x7409dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000283, 8) | exact |
| 56 | 0x7409dc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 57 | 0x7409dc | (unique, 0x100000e7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7409dc | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7409dc | (unique, 0x10000283, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x10000283, 8) | (unique, 0x100001d7, 8) | inferred |
| 60 | 0x7409e4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 61 | 0x7409e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 62 | 0x7409e4 | (unique, 0x100000ef, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 63 | 0x7409e4 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7409e4 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0x100001df, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7409e4 | (unique, 0x10000293, 8) = (unique, 0x1000028b, 8) + (const, 0x4, 8) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x4, 8) | exact |
| 66 | 0x7409e4 | (unique, 0x1000028b, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100001df, 8) | inferred |
| 67 | 0x7409e4 | (unique, 0xbe00, 8) = cast((unique, 0x10000293, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000293, 8) | inferred |
| 68 | 0x7409e8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 69 | 0x7409e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 70 | 0x7409e8 | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x7409e8 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7409e8 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7409e8 | (unique, 0x100002a3, 8) = (unique, 0x1000029b, 8) + (const, 0x4, 8) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x4, 8) | exact |
| 74 | 0x7409e8 | (unique, 0x1000029b, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100001ef, 8) | inferred |
| 75 | 0x7409e8 | (unique, 0xcb00, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a3, 8) | inferred |
| 76 | 0x7409ec | *((unique, 0x100002ab, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x7409ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 78 | 0x7409ec | (unique, 0x1000011f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 79 | 0x7409ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x10, 8) | inferred |
| 80 | 0x7409ec | (unique, 0x100002ab, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002ab, 8) | (unique, 0xc000, 8) | inferred |
| 81 | 0x7409f4 | *((unique, 0x100001ff, 8)) = (unique, 0x100002b3, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x100002b3, 8) | exact |
| 82 | 0x7409f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 83 | 0x7409f4 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x939c20, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x939c20, 8) | inferred |
| 84 | 0x7409f4 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7409f4 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7409f4 | (unique, 0x100002b3, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000001f, 8) | inferred |
| 87 | 0x740a04 | (unique, 0x10000017, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 88 | 0x740a04 | (unique, 0x10000016, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 89 | 0x740a04 | (unique, 0x74700, 1) = int_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x74700, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 90 | 0x740a08 | *((unique, 0x100002bb, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100002bb, 8), (unique, 0x74700, 1) | exact |
| 91 | 0x740a08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 92 | 0x740a08 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 93 | 0x740a08 | (unique, 0x1000013f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x740a08 | (unique, 0x10000207, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 95 | 0x740a08 | (unique, 0x10000237, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000237, 4) | (ram, 0xcdc558, 4) | inferred |
| 96 | 0x740a08 | (unique, 0x100002bb, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x100002bb, 8) | (unique, 0x10000207, 8) | inferred |
| 97 | 0x740a14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 98 | 0x740a14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 99 | 0x740a14 | (unique, 0x10000147, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 100 | 0x740a14 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 101 | 0x740a14 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 102 | 0x740a14 | (unique, 0x100002cb, 8) = (unique, 0x100002c3, 8) + (const, 0x4, 8) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | exact |
| 103 | 0x740a14 | (unique, 0x100002c3, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000020f, 8) | inferred |
| 104 | 0x740a14 | (unique, 0xbc00, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cb, 8) | inferred |
| 105 | 0x740a18 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x740a1c | *((unique, 0xef00, 8)) = (unique, 0x10000237, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000237, 4) | exact |
| 107 | 0x740a1c | *((unique, 0x100002e3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x740a1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 109 | 0x740a1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 110 | 0x740a1c | (unique, 0x1000015f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 111 | 0x740a1c | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 112 | 0x740a1c | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 113 | 0x740a1c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 114 | 0x740a1c | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 115 | 0x740a1c | (unique, 0x100002db, 8) = (unique, 0x100002d3, 8) + (const, 0x4, 8) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | exact |
| 116 | 0x740a1c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 117 | 0x740a1c | (unique, 0x100002d3, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000021f, 8) | inferred |
| 118 | 0x740a1c | (unique, 0xef00, 8) = cast((unique, 0x100002db, 8)) | (unique, 0xef00, 8) | (unique, 0x100002db, 8) | inferred |
| 119 | 0x740a1c | (unique, 0x100002e3, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100002e3, 8) | (unique, 0x73e00, 8) | inferred |
| 120 | 0x740a30 | return (unique, 0x100002eb, 8) |  | (const, 0x0, 8), (unique, 0x100002eb, 8) | inferred |
| 121 | 0x740a30 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 122 | 0x740a30 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x740980\n0x740a30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x740980 | 0x740a30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x740980\n0x740a33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x740980 | 0x740a33 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderGang * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002ab, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0x100002bb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100002e3, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002eb |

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
| `operator_new` | `CTask` | `0x32c460` | `0x74099c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7409b4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8830d0` | — | — | INDIRECTION | No | Yes |
| `0x8fc198` | — | — | DATA | No | Yes |
| `0x939c30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWanderGang::Clone | CTaskComplexWanderGang | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderGang`

```mermaid
classDiagram
    class CTaskComplexWanderGang {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int32 m_minWanderTime
        undefined ?
        undefined ?
        CanJoinGang()
        CTaskComplexWanderGang()
        GetDistanceSqToNode()
        CTaskComplexWanderGang()
        CanJoinGang()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939c10`
