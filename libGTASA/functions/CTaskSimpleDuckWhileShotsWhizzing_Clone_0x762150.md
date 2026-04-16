# Function: `Clone`

> **Qualified Name:** `CTaskSimpleDuckWhileShotsWhizzing::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x762150` |
| **Signature** | `CTask * Clone(CTaskSimpleDuckWhileShotsWhizzing * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Class** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x762150` .. `0x7621d7` |

## Function Metadata

**Comment:**

TaskSecondary.h:650
DWARF DIE: 106b83d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleDuckWhileShotsWhizzing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x762150
 * Qualified namespace: CTaskSimpleDuckWhileShotsWhizzing
 * Class / struct (namespace): CTaskSimpleDuckWhileShotsWhizzing
 * Signature: CTask * Clone(CTaskSimpleDuckWhileShotsWhizzing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleDuckWhileShotsWhizzing * | CTaskSimpleDuckWhileShotsWhizzing
 * TYPE: CTask * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* TaskSecondary.h:650
   DWARF DIE: 106b83d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleDuckWhileShotsWhizzing * this) */

CTask * __thiscall CTaskSimpleDuckWhileShotsWhizzing::Clone(CTaskSimpleDuckWhileShotsWhizzing *this)

{
  uint16 uVar1;
  uint32 uVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x38);
  uVar1 = (this->super_CTaskSimpleDuck).m_nLengthOfDuck;
                    /* Begin: inline void
                       CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this,
                       uint16 nLengthOfDuck)
                       Begin: inline void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8
                       nDuckControl, uint16 nLengthOfDuck, int16 nUseShotsWhizzingEvents) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  this_00[2].m_pParent = (CTask *)0x1010000;
  *(undefined2 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0xff00;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDuck_0093b258;
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(uint16 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = uVar1;
  *(undefined2 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 6) = 0xffff;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(uint32 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = uVar2;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDuck_0093b2c0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x762164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x762168` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x762168` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x762168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000022, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x762170` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 6 | `0x762170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x762170` | **CAST** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x762178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1010000, 8)` | Store value to memory address |
| 9 | `0x762178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x762178` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x762178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x762180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff00, 2)` | Store value to memory address |
| 13 | `0x762180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x762180` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x762180` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x762180` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x762180` | **INT_ADD** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x762180` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 19 | `0x762180` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 20 | `0x762180` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 21 | `0x76218c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x76218c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x76218c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76218c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76218c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76218c` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 27 | `0x76218c` | **CAST** | `(unique, 0x10000166, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 28 | `0x762194` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x76219c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000176, 8)` | Store value to memory address |
| 30 | `0x76219c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x76219c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93b258, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76219c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76219c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x76219c` | **COPY** | `(unique, 0x1000013a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 35 | `0x76219c` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 36 | `0x76219c` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 37 | `0x7621ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 38 | `0x7621ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7621ac` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7621ac` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7621ac` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7621ac` | **INT_ADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x7621ac` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 44 | `0x7621ac` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 45 | `0x7621ac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 46 | `0x7621b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 47 | `0x7621b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7621b0` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7621b0` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7621b0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7621b0` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x6, 8)` | Integer addition |
| 52 | `0x7621b0` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 53 | `0x7621b0` | **CAST** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 54 | `0x7621b0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 55 | `0x7621bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x7621bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x7621bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7621bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7621bc` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7621bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7621bc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7621bc` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7621bc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7621bc` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 65 | `0x7621c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x1000013a, 4)` | Store value to memory address |
| 66 | `0x7621c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7621c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7621c0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7621c0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7621c0` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 71 | `0x7621c0` | **CAST** | `(unique, 0x100001be, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 72 | `0x7621c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x100001ce, 8)` | Store value to memory address |
| 73 | `0x7621c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7621c8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x93b2c0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7621c8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7621c8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7621c8` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 78 | `0x7621c8` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 79 | `0x7621d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 80 | `0x7621d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 163 | 163 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 199 | 175 |
| uVar2 | (unique, 0x1000013a, 4) | ? | — | 83 | 198 | 115 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 26 | 67 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuckWhileShotsWhizzing * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleDuckWhileShotsWhizzing * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x762150 | — |
| stmt_0 | StmtNode | call | 0x762164 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x762164 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | load | 0x762168 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x762168 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x762168 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000022, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | call | 0x762170 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x762170 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x762170 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x762178 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1010000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x762178 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x762178 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x762178 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x762180 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x762180 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x762180 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x762180 | 15 |
| expr_31 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x762180 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x762180 | 17 |
| expr_35 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x762180 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000146, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x762180 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x762180 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000156, 8) | — | — |
| stmt_42 | StmtNode | store | 0x76218c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76218c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76218c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76218c | 24 |
| expr_49 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76218c | 25 |
| expr_51 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76218c | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76218c | 27 |
| expr_55 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x762194 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x76219c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000176, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76219c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x76219c | 31 |
| expr_63 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93b258, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76219c | 32 |
| expr_65 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76219c | 33 |
| expr_67 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76219c | 34 |
| expr_69 | ExprNode | (unique, 0x1000013a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76219c | 35 |
| expr_71 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76219c | 36 |
| expr_73 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000012, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7621ac | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7621ac | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7621ac | 39 |
| expr_79 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7621ac | 40 |
| expr_81 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7621ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7621ac | 42 |
| expr_85 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7621ac | 43 |
| expr_87 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7621ac | 44 |
| expr_89 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000102, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7621ac | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7621b0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7621b0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7621b0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7621b0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7621b0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7621b0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7621b0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000196, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7621b0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000112, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7621b0 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_110 | StmtNode | store | 0x7621bc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7621bc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7621bc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7621bc | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7621bc | 59 |
| expr_119 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7621bc | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7621bc | 61 |
| expr_123 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7621bc | 62 |
| expr_125 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7621bc | 63 |
| expr_127 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7621bc | 64 |
| expr_129 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_130 | StmtNode | store | 0x7621c0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x1000013a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7621c0 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7621c0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7621c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7621c0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7621c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7621c0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7621c8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7621c8 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7621c8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x93b2c0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7621c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7621c8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7621c8 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7621c8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_158 | StmtNode | return | 0x7621d4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7621d4 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762164 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x762164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 2 | 0x762168 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x762168 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x762168 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000022, 8), (const, 0x14, 8) | inferred |
| 5 | 0x762170 | (ram, 0x32b7f0, 8)((unique, 0x1000013e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000013e, 8) | inferred |
| 6 | 0x762170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 7 | 0x762170 | (unique, 0x1000013e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x762178 | *((unique, 0xc200, 8)) = (const, 0x1010000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1010000, 8) | exact |
| 9 | 0x762178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 10 | 0x762178 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 11 | 0x762178 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 12 | 0x762180 | *((unique, 0xbe00, 8)) = (const, 0xff00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff00, 2) | exact |
| 13 | 0x762180 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 14 | 0x762180 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 15 | 0x762180 | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x762180 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x762180 | (unique, 0x10000156, 8) = (unique, 0x1000014e, 8) + (const, 0x4, 8) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x4, 8) | exact |
| 18 | 0x762180 | (unique, 0x1000004a, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000146, 8) | inferred |
| 19 | 0x762180 | (unique, 0x1000014e, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000e2, 8) | inferred |
| 20 | 0x762180 | (unique, 0xbe00, 8) = cast((unique, 0x10000156, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000156, 8) | inferred |
| 21 | 0x76218c | *((unique, 0x10000166, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 4) | exact |
| 22 | 0x76218c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 23 | 0x76218c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 24 | 0x76218c | (unique, 0x1000015e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x76218c | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 26 | 0x76218c | (unique, 0x10000062, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000015e, 8) | inferred |
| 27 | 0x76218c | (unique, 0x10000166, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000f2, 8) | inferred |
| 28 | 0x762194 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x76219c | *((unique, 0x100000fa, 8)) = (unique, 0x10000176, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000176, 8) | exact |
| 30 | 0x76219c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 31 | 0x76219c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93b258, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93b258, 8) | inferred |
| 32 | 0x76219c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x76219c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x76219c | (unique, 0x1000013a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000013a, 4) | (ram, 0xcdc558, 4) | inferred |
| 35 | 0x76219c | (unique, 0x1000006a, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000016e, 8) | inferred |
| 36 | 0x76219c | (unique, 0x10000176, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000012, 8) | inferred |
| 37 | 0x7621ac | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 38 | 0x7621ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 39 | 0x7621ac | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7621ac | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7621ac | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7621ac | (unique, 0x1000018e, 8) = (unique, 0x10000186, 8) + (const, 0x4, 8) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x4, 8) | exact |
| 43 | 0x7621ac | (unique, 0x1000007a, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000017e, 8) | inferred |
| 44 | 0x7621ac | (unique, 0x10000186, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000102, 8) | inferred |
| 45 | 0x7621ac | (unique, 0xbe00, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018e, 8) | inferred |
| 46 | 0x7621b0 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 47 | 0x7621b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 48 | 0x7621b0 | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x7621b0 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7621b0 | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7621b0 | (unique, 0x100001a6, 8) = (unique, 0x1000019e, 8) + (const, 0x6, 8) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x6, 8) | exact |
| 52 | 0x7621b0 | (unique, 0x10000092, 8) = cast((unique, 0x10000196, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000196, 8) | inferred |
| 53 | 0x7621b0 | (unique, 0x1000019e, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000112, 8) | inferred |
| 54 | 0x7621b0 | (unique, 0xbe00, 8) = cast((unique, 0x100001a6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a6, 8) | inferred |
| 55 | 0x7621bc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 56 | 0x7621bc | *((unique, 0x10000122, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8) | exact |
| 57 | 0x7621bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 58 | 0x7621bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 59 | 0x7621bc | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x7621bc | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 61 | 0x7621bc | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 62 | 0x7621bc | (unique, 0x100001ae, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7621bc | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7621bc | (unique, 0x100000ba, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100001ae, 8) | inferred |
| 65 | 0x7621c0 | *((unique, 0x100001be, 8)) = (unique, 0x1000013a, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x1000013a, 4) | exact |
| 66 | 0x7621c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 67 | 0x7621c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 68 | 0x7621c0 | (unique, 0x100001b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7621c0 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7621c0 | (unique, 0x100000ca, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100001b6, 8) | inferred |
| 71 | 0x7621c0 | (unique, 0x100001be, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000012a, 8) | inferred |
| 72 | 0x7621c8 | *((unique, 0x10000132, 8)) = (unique, 0x100001ce, 8) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x100001ce, 8) | exact |
| 73 | 0x7621c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 74 | 0x7621c8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x93b2c0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x93b2c0, 8) | inferred |
| 75 | 0x7621c8 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7621c8 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7621c8 | (unique, 0x100000d2, 8) = cast((unique, 0x100001c6, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100001c6, 8) | inferred |
| 78 | 0x7621c8 | (unique, 0x100001ce, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000001a, 8) | inferred |
| 79 | 0x7621d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x7621d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762150\n0x7621d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x762150 | 0x7621d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762150\n0x7621d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x762150 | 0x7621d7 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuckWhileShotsWhizzing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x762164` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x762170` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884160` | — | — | INDIRECTION | No | Yes |
| `0x9007b0` | — | — | DATA | No | Yes |
| `0x93b2d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuckWhileShotsWhizzing::Clone | CTaskSimpleDuckWhileShotsWhizzing | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuckWhileShotsWhizzing`

```mermaid
classDiagram
    class CTaskSimpleDuckWhileShotsWhizzing {
        CTaskSimpleDuck super_CTaskSimpleDuck
        CTaskSimpleDuckWhileShotsWhizzing()
        CTaskSimpleDuckWhileShotsWhizzing()
        virtual ~CTaskSimpleDuckWhileShotsWhizzing()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b2b0`
