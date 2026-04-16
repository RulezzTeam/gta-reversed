# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexInAirAndLand::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744d44` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInAirAndLand` |
| **Class** | `CTaskComplexInAirAndLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x744d44` .. `0x744de7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:850
DWARF DIE: ff8ecc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744d44
 * Qualified namespace: CTaskComplexInAirAndLand
 * Class / struct (namespace): CTaskComplexInAirAndLand
 * Signature: CTask * CreateFirstSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTaskComplexInAirAndLand * | CTaskComplexInAirAndLand
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:850
   DWARF DIE: ff8ecc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexInAirAndLand * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexInAirAndLand::CreateFirstSubTask(CTaskComplexInAirAndLand *this,CPed *pPed)

{
  uint8 uVar1;
  uint8 uVar2;
  byte bVar3;
  uint32 uVar4;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x50);
  uVar1 = this->m_bIsJumping;
  uVar2 = this->m_bIsFallingToDeath;
                    /* Begin: inline void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool
                       bFallingToDeath, bool bTumbleWhilstFalling) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  bVar3 = *(byte *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4);
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[4].m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&this_00[3].m_pParent + 6) = 0;
  this_00[3].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleInAir_0093a430;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(byte *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) =
       uVar1 != '\0' | (uVar2 != '\0') << 1 | bVar3 & 0xf8;
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  *(undefined1 *)((long)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask + 4) = 1;
  *(uint32 *)((long)&this_00[3].m_pParent + 4) = uVar4;
  *(undefined4 *)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = 500;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x744d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x744d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x744d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x744d64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x744d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x744d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x744d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x744d7c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000161, 8)` | Direct function call |
| 9 | `0x744d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x744d7c` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x744d88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x744d88` | **PTRADD** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x744d88` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x744d88` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x744d88` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x744d88` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 17 | `0x744d88` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 18 | `0x744d88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 19 | `0x744d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x744d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x744d8c` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x744d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x744d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x744d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x744d90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x744d90` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x744d90` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x744d90` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 29 | `0x744d90` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 30 | `0x744d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x744d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x744d98` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x744d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x744d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x744d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x744d9c` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x744d9c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x744d9c` | **INT_ADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x6, 8)` | Integer addition |
| 39 | `0x744d9c` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 40 | `0x744d9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 41 | `0x744da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x744da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x744da0` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x744da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x744da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x100001a9, 8)` | Store value to memory address |
| 46 | `0x744da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x744da4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x93a430, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x744da4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x744da4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x744da4` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 51 | `0x744da4` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 52 | `0x744db0` | **INT_LEFT** | `(unique, 0x1000002b, 1)` | `(register, 0x108, 1), (const, 0x1, 4)` | Left bit shift |
| 53 | `0x744db0` | **INT_OR** | `(unique, 0x10000026, 1)` | `(register, 0x108, 1), (unique, 0x1000002b, 1)` | Bitwise OR |
| 54 | `0x744db4` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 55 | `0x744db8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000026, 1), (unique, 0x10000027, 1)` | Bitwise OR |
| 56 | `0x744dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 57 | `0x744dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x744dbc` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x744dbc` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x744dbc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x744dbc` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x744dbc` | **COPY** | `(unique, 0x1000015d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 63 | `0x744dbc` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 64 | `0x744dbc` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 65 | `0x744dbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 66 | `0x744dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 67 | `0x744dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x744dcc` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x744dcc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x744dcc` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x744dcc` | **INT_ADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x744dcc` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 73 | `0x744dcc` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 74 | `0x744dcc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 75 | `0x744dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000015d, 4)` | Store value to memory address |
| 76 | `0x744dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 77 | `0x744dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x744dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x744dd0` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x744dd0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x744dd0` | **INT_ADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x744dd0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x744dd0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x744dd0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x744dd0` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 86 | `0x744dd0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 87 | `0x744dd0` | **CAST** | `(unique, 0x1000010d, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 88 | `0x744dd0` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 89 | `0x744dd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 90 | `0x744de4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 91 | `0x744de4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 38 | 11 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 30 | 50 | 20 |
| this | (register, 0x4000, 8) | ? | — | 240 | 241 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 278 | 253 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 63 | 110 | 47 |
| uVar4 | (unique, 0x1000015d, 4) | ? | — | 128 | 277 | 149 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInAirAndLand * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexInAirAndLand * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744d44 | — |
| stmt_0 | StmtNode | call | 0x744d5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x744d5c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | load | 0x744d60 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x744d60 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x744d64 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x744d64 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x744d6c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x744d74 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x744d7c | 8 |
| expr_17 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000161, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744d7c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x744d7c | 10 |
| expr_21 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x744d88 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744d88 | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x744d88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x744d88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x744d88 | 15 |
| expr_31 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x744d88 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000169, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x744d88 | 17 |
| expr_35 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000115, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x744d88 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000179, 8) | — | — |
| stmt_38 | StmtNode | store | 0x744d8c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x744d8c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x744d8c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x744d8c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x744d90 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x744d90 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x744d90 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x744d90 | 26 |
| expr_53 | ExprNode | (unique, 0x10000181, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x744d90 | 27 |
| expr_55 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x744d90 | 28 |
| expr_57 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000181, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x744d90 | 29 |
| expr_59 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000125, 8) | — | — |
| stmt_60 | StmtNode | store | 0x744d98 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x744d98 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x744d98 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x744d98 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x744d9c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x744d9c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x744d9c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x744d9c | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x744d9c | 38 |
| expr_77 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x744d9c | 39 |
| expr_79 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000095, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x744d9c | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000199, 8) | — | — |
| stmt_82 | StmtNode | store | 0x744da0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x744da0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x744da0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x744da0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x744da4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x744da4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x744da4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x93a430, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x744da4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x744da4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x744da4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x744da4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x744db0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000002b, 1) (register, 0x108, 1), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x744db0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000026, 1) (register, 0x108, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x744db4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x744db8 | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000026, 1), (unique, 0x10000027, 1) | — | — |
| stmt_112 | StmtNode | store | 0x744dbc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x744dbc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x744dbc | 58 |
| expr_117 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x744dbc | 59 |
| expr_119 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x744dbc | 60 |
| expr_121 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x744dbc | 61 |
| expr_123 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x744dbc | 62 |
| expr_125 | ExprNode | (unique, 0x1000015d, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x744dbc | 63 |
| expr_127 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x744dbc | 64 |
| expr_129 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000135, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x744dbc | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x744dcc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x744dcc | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x744dcc | 68 |
| expr_137 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x744dcc | 69 |
| expr_139 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x744dcc | 70 |
| expr_141 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x744dcc | 71 |
| expr_143 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x744dcc | 72 |
| expr_145 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x744dcc | 73 |
| expr_147 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000145, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x744dcc | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_150 | StmtNode | store | 0x744dd0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000015d, 4) | — | — |
| stmt_152 | StmtNode | store | 0x744dd0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x1f4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x744dd0 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x744dd0 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x744dd0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x744dd0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x744dd0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x744dd0 | 82 |
| expr_165 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x744dd0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x744dd0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x744dd0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x744dd0 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x744dd0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x744dd0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000155, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x744dd4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | return | 0x744de4 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x744de4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744d5c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x744d5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 2 | 0x744d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x744d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x744d64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x744d64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 6 | 0x744d6c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x744d74 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x744d7c | (ram, 0x32b7f0, 8)((unique, 0x10000161, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000161, 8) | inferred |
| 9 | 0x744d7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 10 | 0x744d7c | (unique, 0x10000161, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x744d88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x744d88 | (unique, 0x10000045, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 13 | 0x744d88 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 14 | 0x744d88 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x744d88 | (unique, 0x10000179, 8) = (unique, 0x10000171, 8) + (const, 0x4, 8) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x4, 8) | exact |
| 16 | 0x744d88 | (unique, 0x1000004d, 8) = cast((unique, 0x10000169, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000169, 8) | inferred |
| 17 | 0x744d88 | (unique, 0x10000171, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000115, 8) | inferred |
| 18 | 0x744d88 | (unique, 0xbc00, 8) = cast((unique, 0x10000179, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000179, 8) | inferred |
| 19 | 0x744d8c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x744d8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 21 | 0x744d8c | (unique, 0x1000005d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 22 | 0x744d8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 23 | 0x744d90 | *((unique, 0x10000189, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4) | exact |
| 24 | 0x744d90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 25 | 0x744d90 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x744d90 | (unique, 0x10000181, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x744d90 | (unique, 0x10000125, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 28 | 0x744d90 | (unique, 0x10000075, 8) = cast((unique, 0x10000181, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000181, 8) | inferred |
| 29 | 0x744d90 | (unique, 0x10000189, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000125, 8) | inferred |
| 30 | 0x744d98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x744d98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 32 | 0x744d98 | (unique, 0x1000007d, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 33 | 0x744d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 34 | 0x744d9c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 35 | 0x744d9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 36 | 0x744d9c | (unique, 0x1000008d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 37 | 0x744d9c | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 38 | 0x744d9c | (unique, 0x10000199, 8) = (unique, 0x10000191, 8) + (const, 0x6, 8) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x6, 8) | exact |
| 39 | 0x744d9c | (unique, 0x10000191, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000095, 8) | inferred |
| 40 | 0x744d9c | (unique, 0xcb00, 8) = cast((unique, 0x10000199, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000199, 8) | inferred |
| 41 | 0x744da0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x744da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 43 | 0x744da0 | (unique, 0x100000a5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x744da0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x744da4 | *((unique, 0x1000012d, 8)) = (unique, 0x100001a9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (unique, 0x100001a9, 8) | exact |
| 46 | 0x744da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 47 | 0x744da4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x93a430, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x93a430, 8) | inferred |
| 48 | 0x744da4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x744da4 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 50 | 0x744da4 | (unique, 0x100000b5, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100001a1, 8) | inferred |
| 51 | 0x744da4 | (unique, 0x100001a9, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100001a9, 8) | (unique, 0x1000002d, 8) | inferred |
| 52 | 0x744db0 | (unique, 0x1000002b, 1) = int_left((register, 0x108, 1), (const, 0x1, 4)) | (unique, 0x1000002b, 1) | (register, 0x108, 1), (const, 0x1, 4) | inferred |
| 53 | 0x744db0 | (unique, 0x10000026, 1) = int_or((register, 0x108, 1), (unique, 0x1000002b, 1)) | (unique, 0x10000026, 1) | (register, 0x108, 1), (unique, 0x1000002b, 1) | inferred |
| 54 | 0x744db4 | (unique, 0x10000027, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 55 | 0x744db8 | (unique, 0x74700, 1) = int_or((unique, 0x10000026, 1), (unique, 0x10000027, 1)) | (unique, 0x74700, 1) | (unique, 0x10000026, 1), (unique, 0x10000027, 1) | inferred |
| 56 | 0x744dbc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 57 | 0x744dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 58 | 0x744dbc | (unique, 0x100000bd, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 59 | 0x744dbc | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 60 | 0x744dbc | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 61 | 0x744dbc | (unique, 0x100001c1, 8) = (unique, 0x100001b9, 8) + (const, 0x4, 8) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | exact |
| 62 | 0x744dbc | (unique, 0x1000015d, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000015d, 4) | (ram, 0xcdc558, 4) | inferred |
| 63 | 0x744dbc | (unique, 0x100000c5, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100001b1, 8) | inferred |
| 64 | 0x744dbc | (unique, 0x100001b9, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000135, 8) | inferred |
| 65 | 0x744dbc | (unique, 0xbc00, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c1, 8) | inferred |
| 66 | 0x744dcc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 67 | 0x744dcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 68 | 0x744dcc | (unique, 0x100000d5, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 69 | 0x744dcc | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 70 | 0x744dcc | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 71 | 0x744dcc | (unique, 0x100001d9, 8) = (unique, 0x100001d1, 8) + (const, 0x4, 8) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x4, 8) | exact |
| 72 | 0x744dcc | (unique, 0x100000dd, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100001c9, 8) | inferred |
| 73 | 0x744dcc | (unique, 0x100001d1, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000145, 8) | inferred |
| 74 | 0x744dcc | (unique, 0xbc00, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d9, 8) | inferred |
| 75 | 0x744dd0 | *((unique, 0xef00, 8)) = (unique, 0x1000015d, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000015d, 4) | exact |
| 76 | 0x744dd0 | *((unique, 0x100001f9, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x1f4, 4) | exact |
| 77 | 0x744dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 78 | 0x744dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 79 | 0x744dd0 | (unique, 0x100000ed, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 80 | 0x744dd0 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 81 | 0x744dd0 | (unique, 0x100001e9, 8) = (unique, 0x100001e1, 8) + (const, 0x4, 8) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x4, 8) | exact |
| 82 | 0x744dd0 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 83 | 0x744dd0 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x744dd0 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x744dd0 | (unique, 0x100001e1, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100000f5, 8) | inferred |
| 86 | 0x744dd0 | (unique, 0xef00, 8) = cast((unique, 0x100001e9, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e9, 8) | inferred |
| 87 | 0x744dd0 | (unique, 0x1000010d, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100001f1, 8) | inferred |
| 88 | 0x744dd0 | (unique, 0x100001f9, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000155, 8) | inferred |
| 89 | 0x744dd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x744de4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x744de4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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
    BB0["Block 0\n0x744d44\n0x744de4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744d44 | 0x744de4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x744d44\n0x744de7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744d44 | 0x744de7 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInAirAndLand * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x744d5c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744d7c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8834e0` | — | — | INDIRECTION | No | Yes |
| `0x8fd1f8` | — | — | DATA | No | Yes |
| `0x93a410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexInAirAndLand::CreateFirstSubTask | CTaskComplexInAirAndLand | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInAirAndLand`

```mermaid
classDiagram
    class CTaskComplexInAirAndLand {
        CTaskComplex super_CTaskComplex
        uint8 m_bIsJumping
        uint8 m_bIsFallingToDeath
        uint8 m_bDisableClimb
        CTaskComplexInAirAndLand()
        CreateTask()
        CreateTask()
        CTaskComplexInAirAndLand()
        virtual ~CTaskComplexInAirAndLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a3a8`
