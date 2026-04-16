# Function: `Clone`

> **Qualified Name:** `CTaskSimpleInAir::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d150` |
| **Signature** | `CTask * Clone(CTaskSimpleInAir * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x74d150` .. `0x74d1cf` |

## Function Metadata

**Comment:**

TaskJumpFall.h:308
DWARF DIE: 100536d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleInAir * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d150
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: CTask * Clone(CTaskSimpleInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* TaskJumpFall.h:308
   DWARF DIE: 100536d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleInAir * this) */

CTask * __thiscall CTaskSimpleInAir::Clone(CTaskSimpleInAir *this)

{
  byte bVar1;
  byte bVar2;
  uint32 uVar3;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x50);
  bVar1 = this->field_0x34;
                    /* Begin: inline void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool
                       bFallingToDeath, bool bTumbleWhilstFalling) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  bVar2 = *(byte *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4);
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[4].m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&this_00[3].m_pParent + 6) = 0;
  this_00[3].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleInAir_0093a430;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(byte *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = bVar2 & 0xf8 | bVar1 & 7;
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  *(undefined1 *)((long)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask + 4) = 1;
  *(uint32 *)((long)&this_00[3].m_pParent + 4) = uVar3;
  *(undefined4 *)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = 500;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x74d164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x74d168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x74d168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74d170` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000149, 8)` | Direct function call |
| 5 | `0x74d170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x74d170` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x74d17c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x74d17c` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x74d17c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74d17c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74d17c` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Integer addition |
| 12 | `0x74d17c` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 13 | `0x74d17c` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 14 | `0x74d17c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 15 | `0x74d180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x74d180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x74d180` | **PTRADD** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x74d180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74d184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x74d184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x74d184` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74d184` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74d184` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74d184` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 25 | `0x74d184` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 26 | `0x74d18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x74d18c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x74d18c` | **PTRADD** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x74d18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74d190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x74d190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x74d190` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x74d190` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74d190` | **INT_ADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x6, 8)` | Integer addition |
| 35 | `0x74d190` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 36 | `0x74d190` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 37 | `0x74d194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x74d194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x74d194` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x74d194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74d198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x10000191, 8)` | Store value to memory address |
| 42 | `0x74d198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x74d198` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x93a430, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74d198` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74d198` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74d198` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 47 | `0x74d198` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 48 | `0x74d1a4` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 49 | `0x74d1a4` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 50 | `0x74d1a4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Bitwise OR |
| 51 | `0x74d1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 52 | `0x74d1a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x74d1a8` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x74d1a8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74d1a8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74d1a8` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x74d1a8` | **COPY** | `(unique, 0x10000145, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 58 | `0x74d1a8` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 59 | `0x74d1a8` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 60 | `0x74d1a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 61 | `0x74d1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x74d1b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x74d1b8` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x74d1b8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74d1b8` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x74d1b8` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Integer addition |
| 67 | `0x74d1b8` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 68 | `0x74d1b8` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 69 | `0x74d1b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 70 | `0x74d1bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 71 | `0x74d1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000145, 4)` | Store value to memory address |
| 72 | `0x74d1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 73 | `0x74d1c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x74d1c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x74d1c0` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x74d1c0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74d1c0` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x74d1c0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x74d1c0` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x74d1c0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74d1c0` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 82 | `0x74d1c0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 83 | `0x74d1c0` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 84 | `0x74d1c0` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 85 | `0x74d1cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 86 | `0x74d1cc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 205 | 183 |
| this | (register, 0x4000, 8) | ? | — | 168 | 168 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 66 | 42 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 33 | 68 | 35 |
| uVar3 | (unique, 0x10000145, 4) | ? | — | 86 | 204 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleInAir * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleInAir * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d150 | — |
| stmt_0 | StmtNode | call | 0x74d164 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74d164 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | load | 0x74d168 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74d168 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_8 | StmtNode | call | 0x74d170 | 4 |
| expr_9 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000149, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74d170 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x74d170 | 6 |
| expr_13 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x74d17c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74d17c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74d17c | 9 |
| expr_19 | ExprNode | (unique, 0x10000151, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74d17c | 10 |
| expr_21 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d17c | 11 |
| expr_23 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74d17c | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000151, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74d17c | 13 |
| expr_27 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74d17c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000161, 8) | — | — |
| stmt_30 | StmtNode | store | 0x74d180 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d180 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x74d180 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d180 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x74d184 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x74d184 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x74d184 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74d184 | 22 |
| expr_45 | ExprNode | (unique, 0x10000169, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d184 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d184 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000169, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74d184 | 25 |
| expr_51 | ExprNode | (unique, 0x10000171, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_52 | StmtNode | store | 0x74d18c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74d18c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d18c | 28 |
| expr_57 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d18c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x74d190 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74d190 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d190 | 32 |
| expr_65 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74d190 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74d190 | 34 |
| expr_69 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74d190 | 35 |
| expr_71 | ExprNode | (unique, 0x10000179, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74d190 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000181, 8) | — | — |
| stmt_74 | StmtNode | store | 0x74d194 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74d194 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x74d194 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74d194 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x74d198 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x10000191, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74d198 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x74d198 | 43 |
| expr_87 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x93a430, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74d198 | 44 |
| expr_89 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74d198 | 45 |
| expr_91 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74d198 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000189, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74d198 | 47 |
| expr_95 | ExprNode | (unique, 0x10000191, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74d1a4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x74d1a4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x74d1a4 | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_102 | StmtNode | store | 0x74d1a8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x74d1a8 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x74d1a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74d1a8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74d1a8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74d1a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74d1a8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000145, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x74d1a8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000199, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74d1a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74d1a8 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_122 | StmtNode | store | 0x74d1b8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x74d1b8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74d1b8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74d1b8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74d1b8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74d1b8 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74d1b8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74d1b8 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74d1b8 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74d1bc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | store | 0x74d1c0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000145, 4) | — | — |
| stmt_144 | StmtNode | store | 0x74d1c0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x1f4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x74d1c0 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x74d1c0 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x74d1c0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74d1c0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74d1c0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x74d1c0 | 78 |
| expr_157 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74d1c0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74d1c0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74d1c0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74d1c0 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x74d1c0 | 83 |
| expr_167 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74d1c0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_170 | StmtNode | return | 0x74d1cc | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74d1cc | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d164 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x74d164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 2 | 0x74d168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x74d168 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 4 | 0x74d170 | (ram, 0x32b7f0, 8)((unique, 0x10000149, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000149, 8) | inferred |
| 5 | 0x74d170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x74d170 | (unique, 0x10000149, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x74d17c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x74d17c | (unique, 0x1000002d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 9 | 0x74d17c | (unique, 0x10000151, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74d17c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74d17c | (unique, 0x10000161, 8) = (unique, 0x10000159, 8) + (const, 0x4, 8) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | exact |
| 12 | 0x74d17c | (unique, 0x10000035, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000151, 8) | inferred |
| 13 | 0x74d17c | (unique, 0x10000159, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000fd, 8) | inferred |
| 14 | 0x74d17c | (unique, 0xbc00, 8) = cast((unique, 0x10000161, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000161, 8) | inferred |
| 15 | 0x74d180 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x74d180 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 17 | 0x74d180 | (unique, 0x10000045, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x74d180 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 19 | 0x74d184 | *((unique, 0x10000171, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 4) | exact |
| 20 | 0x74d184 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 21 | 0x74d184 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 22 | 0x74d184 | (unique, 0x10000169, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74d184 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74d184 | (unique, 0x1000005d, 8) = cast((unique, 0x10000169, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000169, 8) | inferred |
| 25 | 0x74d184 | (unique, 0x10000171, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x10000171, 8) | (unique, 0x1000010d, 8) | inferred |
| 26 | 0x74d18c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x74d18c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 28 | 0x74d18c | (unique, 0x10000065, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 29 | 0x74d18c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 30 | 0x74d190 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 31 | 0x74d190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 32 | 0x74d190 | (unique, 0x10000075, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 33 | 0x74d190 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 34 | 0x74d190 | (unique, 0x10000181, 8) = (unique, 0x10000179, 8) + (const, 0x6, 8) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x6, 8) | exact |
| 35 | 0x74d190 | (unique, 0x10000179, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x10000179, 8) | (unique, 0x1000007d, 8) | inferred |
| 36 | 0x74d190 | (unique, 0xcb00, 8) = cast((unique, 0x10000181, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000181, 8) | inferred |
| 37 | 0x74d194 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x74d194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 39 | 0x74d194 | (unique, 0x1000008d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 40 | 0x74d194 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 41 | 0x74d198 | *((unique, 0x10000115, 8)) = (unique, 0x10000191, 8) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x10000191, 8) | exact |
| 42 | 0x74d198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 43 | 0x74d198 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x93a430, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x93a430, 8) | inferred |
| 44 | 0x74d198 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74d198 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 46 | 0x74d198 | (unique, 0x1000009d, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000189, 8) | inferred |
| 47 | 0x74d198 | (unique, 0x10000191, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x10000191, 8) | (unique, 0x1000001d, 8) | inferred |
| 48 | 0x74d1a4 | (unique, 0x10000017, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x10000017, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 49 | 0x74d1a4 | (unique, 0x10000016, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 50 | 0x74d1a4 | (unique, 0x74700, 1) = int_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x74700, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 51 | 0x74d1a8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 52 | 0x74d1a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 53 | 0x74d1a8 | (unique, 0x100000a5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 54 | 0x74d1a8 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 55 | 0x74d1a8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 56 | 0x74d1a8 | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (const, 0x4, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | exact |
| 57 | 0x74d1a8 | (unique, 0x10000145, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000145, 4) | (ram, 0xcdc558, 4) | inferred |
| 58 | 0x74d1a8 | (unique, 0x100000ad, 8) = cast((unique, 0x10000199, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000199, 8) | inferred |
| 59 | 0x74d1a8 | (unique, 0x100001a1, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x100001a1, 8) | (unique, 0x1000011d, 8) | inferred |
| 60 | 0x74d1a8 | (unique, 0xbc00, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a9, 8) | inferred |
| 61 | 0x74d1b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 62 | 0x74d1b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 63 | 0x74d1b8 | (unique, 0x100000bd, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 64 | 0x74d1b8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 65 | 0x74d1b8 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 66 | 0x74d1b8 | (unique, 0x100001c1, 8) = (unique, 0x100001b9, 8) + (const, 0x4, 8) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | exact |
| 67 | 0x74d1b8 | (unique, 0x100000c5, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100001b1, 8) | inferred |
| 68 | 0x74d1b8 | (unique, 0x100001b9, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x100001b9, 8) | (unique, 0x1000012d, 8) | inferred |
| 69 | 0x74d1b8 | (unique, 0xbc00, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c1, 8) | inferred |
| 70 | 0x74d1bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x74d1c0 | *((unique, 0xef00, 8)) = (unique, 0x10000145, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000145, 4) | exact |
| 72 | 0x74d1c0 | *((unique, 0x100001e1, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x1f4, 4) | exact |
| 73 | 0x74d1c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 74 | 0x74d1c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 75 | 0x74d1c0 | (unique, 0x100000d5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 76 | 0x74d1c0 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x74d1c0 | (unique, 0x100001d1, 8) = (unique, 0x100001c9, 8) + (const, 0x4, 8) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x4, 8) | exact |
| 78 | 0x74d1c0 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 79 | 0x74d1c0 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x74d1c0 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 81 | 0x74d1c0 | (unique, 0x100001c9, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000dd, 8) | inferred |
| 82 | 0x74d1c0 | (unique, 0xef00, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d1, 8) | inferred |
| 83 | 0x74d1c0 | (unique, 0x100000f5, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100001d9, 8) | inferred |
| 84 | 0x74d1c0 | (unique, 0x100001e1, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x100001e1, 8) | (unique, 0x1000013d, 8) | inferred |
| 85 | 0x74d1cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x74d1cc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d150\n0x74d1cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d150 | 0x74d1cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d150\n0x74d1cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d150 | 0x74d1cf | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x74d164` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74d170` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8837f0` | — | — | INDIRECTION | No | Yes |
| `0x8fdfa8` | — | — | DATA | No | Yes |
| `0x93a440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleInAir::Clone | CTaskSimpleInAir | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
