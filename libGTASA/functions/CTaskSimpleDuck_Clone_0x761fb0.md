# Function: `Clone`

> **Qualified Name:** `CTaskSimpleDuck::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761fb0` |
| **Signature** | `CTask * Clone(CTaskSimpleDuck * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x761fb0` .. `0x76202b` |

## Function Metadata

**Comment:**

TaskSecondary.h:567
DWARF DIE: 106b612
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleDuck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761fb0
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: CTask * Clone(CTaskSimpleDuck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: undefined4 | undefined4
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTask * | CTask
 */

/* TaskSecondary.h:567
   DWARF DIE: 106b612
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleDuck * this) */

CTask * __thiscall CTaskSimpleDuck::Clone(CTaskSimpleDuck *this)

{
  undefined4 uVar1;
  uint8 uVar2;
  uint32 uVar3;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x38);
  uVar2 = this->m_nDuckControlType;
  uVar1 = *(undefined4 *)&this->m_nLengthOfDuck;
                    /* Begin: inline void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8
                       nDuckControl, uint16 nLengthOfDuck, int16 nUseShotsWhizzingEvents) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  this_00[2].m_pParent = (CTask *)0x1010000;
  *(uint8 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = uVar2;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined1 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 5) = 0xff;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDuck_0093b258;
  uVar3 = CTimer::m_snTimeInMilliseconds;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(uint32 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = uVar3;
  *(undefined4 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = uVar1;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x761fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x761fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x761fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x761fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 5 | `0x761fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x761fd0` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 7 | `0x761fd8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000126, 8)` | Direct function call |
| 8 | `0x761fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x761fd8` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x761fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1010000, 8)` | Store value to memory address |
| 11 | `0x761fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x761fe8` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x761fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x761ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 15 | `0x761ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x761ff0` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x761ff0` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x761ff0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x761ff0` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x761ff0` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 21 | `0x761ff0` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 22 | `0x761ff0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 23 | `0x761ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x761ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x761ff4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x761ff4` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x761ff4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x761ff4` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 29 | `0x761ff4` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 30 | `0x761ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 31 | `0x761ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x761ff8` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x761ff8` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x761ff8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x761ff8` | **INT_ADD** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x5, 8)` | Integer addition |
| 36 | `0x761ff8` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 37 | `0x761ff8` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 38 | `0x761ff8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 39 | `0x762008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000176, 8)` | Store value to memory address |
| 40 | `0x762008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x762008` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93b258, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x762008` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x762008` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x762008` | **COPY** | `(unique, 0x1000011a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 45 | `0x762008` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 46 | `0x762008` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 47 | `0x76200c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x762014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x762014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x762014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x762014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x762014` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x762014` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x762014` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x762014` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x762014` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x762014` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 58 | `0x762018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x1000011a, 4)` | Store value to memory address |
| 59 | `0x762018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x762018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x762018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x762018` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x762018` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x762018` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x762018` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x762018` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x762018` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x762018` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8)` | Integer addition |
| 69 | `0x762018` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 70 | `0x762018` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 71 | `0x762018` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 72 | `0x762018` | **CAST** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 73 | `0x762018` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 74 | `0x762028` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x762028` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 156 | 157 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 84 | 52 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 29 | 48 | 19 |
| uVar3 | (unique, 0x1000011a, 4) | ? | — | 82 | 188 | 106 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 190 | 163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761fb0 | — |
| stmt_0 | StmtNode | call | 0x761fc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x761fc8 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | load | 0x761fcc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x761fcc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_8 | StmtNode | load | 0x761fd0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x761fd0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x761fd0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x761fd8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000126, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x761fd8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x761fd8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x761fe8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1010000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x761fe8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x761fe8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x761fe8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x761ff0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x761ff0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x761ff0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x761ff0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x761ff0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x761ff0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x761ff0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x761ff0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x761ff0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_46 | StmtNode | store | 0x761ff4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x761ff4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x761ff4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x761ff4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000146, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x761ff4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x761ff4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000146, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x761ff4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000da, 8) | — | — |
| stmt_60 | StmtNode | store | 0x761ff8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x761ff8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x761ff8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x761ff8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x761ff8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x761ff8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x5, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x761ff8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000156, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x761ff8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x761ff8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000166, 8) | — | — |
| stmt_78 | StmtNode | store | 0x762008 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000176, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x762008 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x762008 | 41 |
| expr_83 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93b258, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x762008 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x762008 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x762008 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x762008 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x762008 | 46 |
| expr_93 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000012, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76200c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | store | 0x762014 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x762014 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x762014 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x762014 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x762014 | 52 |
| expr_105 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x762014 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x762014 | 54 |
| expr_109 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x762014 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x762014 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x762014 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_116 | StmtNode | store | 0x762018 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x1000011a, 4) | — | — |
| stmt_118 | StmtNode | store | 0x762018 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x762018 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x762018 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x762018 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x762018 | 63 |
| expr_127 | ExprNode | (unique, 0x10000186, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x762018 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x762018 | 65 |
| expr_131 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x762018 | 66 |
| expr_133 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x762018 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x762018 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x762018 | 69 |
| expr_139 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000186, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x762018 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000102, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x762018 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000196, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x762018 | 72 |
| expr_145 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x762018 | 73 |
| expr_147 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_148 | StmtNode | return | 0x762028 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x762028 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761fc8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x761fc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x761fcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x761fcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 4 | 0x761fd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 5 | 0x761fd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x761fd0 | (unique, 0x1000011e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000011e, 8) | (unique, 0xc000, 8) | inferred |
| 7 | 0x761fd8 | (ram, 0x32b7f0, 8)((unique, 0x10000126, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000126, 8) | inferred |
| 8 | 0x761fd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 9 | 0x761fd8 | (unique, 0x10000126, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x761fe8 | *((unique, 0xc200, 8)) = (const, 0x1010000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1010000, 8) | exact |
| 11 | 0x761fe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x761fe8 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 13 | 0x761fe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 14 | 0x761ff0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 15 | 0x761ff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 16 | 0x761ff0 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 17 | 0x761ff0 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x761ff0 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 19 | 0x761ff0 | (unique, 0x1000013e, 8) = (unique, 0x10000136, 8) + (const, 0x4, 8) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x4, 8) | exact |
| 20 | 0x761ff0 | (unique, 0x10000042, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000012e, 8) | inferred |
| 21 | 0x761ff0 | (unique, 0x10000136, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000ca, 8) | inferred |
| 22 | 0x761ff0 | (unique, 0xbc00, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013e, 8) | inferred |
| 23 | 0x761ff4 | *((unique, 0x1000014e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 4) | exact |
| 24 | 0x761ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 25 | 0x761ff4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x761ff4 | (unique, 0x10000146, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x761ff4 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x761ff4 | (unique, 0x1000005a, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000146, 8) | inferred |
| 29 | 0x761ff4 | (unique, 0x1000014e, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000da, 8) | inferred |
| 30 | 0x761ff8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 31 | 0x761ff8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 32 | 0x761ff8 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 33 | 0x761ff8 | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 34 | 0x761ff8 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x761ff8 | (unique, 0x10000166, 8) = (unique, 0x1000015e, 8) + (const, 0x5, 8) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x5, 8) | exact |
| 36 | 0x761ff8 | (unique, 0x1000006a, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000156, 8) | inferred |
| 37 | 0x761ff8 | (unique, 0x1000015e, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000e2, 8) | inferred |
| 38 | 0x761ff8 | (unique, 0xbc00, 8) = cast((unique, 0x10000166, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000166, 8) | inferred |
| 39 | 0x762008 | *((unique, 0x100000f2, 8)) = (unique, 0x10000176, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000176, 8) | exact |
| 40 | 0x762008 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 41 | 0x762008 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93b258, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93b258, 8) | inferred |
| 42 | 0x762008 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x762008 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x762008 | (unique, 0x1000011a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000011a, 4) | (ram, 0xcdc558, 4) | inferred |
| 45 | 0x762008 | (unique, 0x1000007a, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000016e, 8) | inferred |
| 46 | 0x762008 | (unique, 0x10000176, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000012, 8) | inferred |
| 47 | 0x76200c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x762014 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 49 | 0x762014 | *((unique, 0x100000fa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8) | exact |
| 50 | 0x762014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 51 | 0x762014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 52 | 0x762014 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 53 | 0x762014 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 54 | 0x762014 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 55 | 0x762014 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 56 | 0x762014 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 57 | 0x762014 | (unique, 0x1000009a, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000017e, 8) | inferred |
| 58 | 0x762018 | *((unique, 0x1000018e, 8)) = (unique, 0x1000011a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x1000011a, 4) | exact |
| 59 | 0x762018 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x762018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 61 | 0x762018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 62 | 0x762018 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 63 | 0x762018 | (unique, 0x10000186, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x762018 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 65 | 0x762018 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 66 | 0x762018 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 67 | 0x762018 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 68 | 0x762018 | (unique, 0x100001a6, 8) = (unique, 0x1000019e, 8) + (const, 0x4, 8) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8) | exact |
| 69 | 0x762018 | (unique, 0x100000aa, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000186, 8) | inferred |
| 70 | 0x762018 | (unique, 0x1000018e, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000102, 8) | inferred |
| 71 | 0x762018 | (unique, 0x100000ba, 8) = cast((unique, 0x10000196, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000196, 8) | inferred |
| 72 | 0x762018 | (unique, 0x1000019e, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000010a, 8) | inferred |
| 73 | 0x762018 | (unique, 0x73e00, 8) = cast((unique, 0x100001a6, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001a6, 8) | inferred |
| 74 | 0x762028 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x762028 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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
    BB0["Block 0\n0x761fb0\n0x762028"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761fb0 | 0x762028 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761fb0\n0x76202b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761fb0 | 0x76202b | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x761fc8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x761fd8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884148` | — | — | INDIRECTION | No | Yes |
| `0x900750` | — | — | DATA | No | Yes |
| `0x93b268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDuck::Clone | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
