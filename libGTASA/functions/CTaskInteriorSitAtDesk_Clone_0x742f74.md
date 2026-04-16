# Function: `Clone`

> **Qualified Name:** `CTaskInteriorSitAtDesk::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742f74` |
| **Signature** | `CTask * Clone(CTaskInteriorSitAtDesk * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorSitAtDesk` |
| **Class** | `CTaskInteriorSitAtDesk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x742f74` .. `0x742ff7` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1631
DWARF DIE: fe4dd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskInteriorSitAtDesk * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742f74
 * Qualified namespace: CTaskInteriorSitAtDesk
 * Class / struct (namespace): CTaskInteriorSitAtDesk
 * Signature: CTask * Clone(CTaskInteriorSitAtDesk * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskInteriorSitAtDesk * | CTaskInteriorSitAtDesk
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 */

/* TaskInterior.cpp:1631
   DWARF DIE: fe4dd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskInteriorSitAtDesk * this) */

CTask * __thiscall CTaskInteriorSitAtDesk::Clone(CTaskInteriorSitAtDesk *this)

{
  int32 iVar1;
  bool8 bVar2;
  CTask *this_00;
  InteriorInfo_t *pIVar3;
  
  this_00 = CTask::operator_new(0x50);
  iVar1 = this->m_duration;
  pIVar3 = this->m_pInteriorInfo;
  bVar2 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorSitAtDesk(CTaskInteriorSitAtDesk * this,
                       int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].m_pParent + 4) = 0;
  *(undefined8 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[4].m_pParent = 0;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(int32 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
  this_00[1].m_pParent = (CTask *)pIVar3;
  *(bool8 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = bVar2;
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined2 *)((long)&this_00[4].m_pParent + 4) = 0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0xffffffff;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorSitAtDesk_0093a078;
  *(undefined1 *)((long)&this_00[4].m_pParent + 6) = 0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742f8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x742f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x742f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x742f94` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x742f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x742f98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x742f98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x742fa0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000142, 8)` | Direct function call |
| 8 | `0x742fa0` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x742fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x742fb0` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x742fb0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x742fb0` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x742fb0` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 14 | `0x742fb0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 15 | `0x742fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x742fb4` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x742fb4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x742fb4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x742fb4` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x742fb4` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 21 | `0x742fb4` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 22 | `0x742fb4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 23 | `0x742fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x742fbc` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x742fbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x742fbc` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 27 | `0x742fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x742fc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x742fc0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x742fc0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x742fc0` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 32 | `0x742fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x742fc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x742fc4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x742fc4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x742fc4` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 37 | `0x742fc4` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 38 | `0x742fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000192, 8)` | Store value to memory address |
| 39 | `0x742fc8` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x742fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x742fc8` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 42 | `0x742fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 43 | `0x742fcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x742fcc` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x742fcc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x742fcc` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 47 | `0x742fcc` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 48 | `0x742fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x742fd0` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x742fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x742fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 52 | `0x742fd4` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x742fd4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x742fd4` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x742fd4` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 56 | `0x742fd4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 57 | `0x742fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x742fd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x742fd8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x742fd8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x742fd8` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 62 | `0x742fd8` | **CAST** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 63 | `0x742fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x100001d2, 8)` | Store value to memory address |
| 64 | `0x742fdc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a078, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x742fdc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x742fdc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x742fdc` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 68 | `0x742fdc` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 69 | `0x742fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x742fe0` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x742fe0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x742fe0` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x6, 8)` | Integer addition |
| 73 | `0x742fe0` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 74 | `0x742fe0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 75 | `0x742fe4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 76 | `0x742ff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 67 | 37 |
| this | (register, 0x4000, 8) | ? | — | 154 | 156 | 2 |
| pIVar3 | (register, 0x40a8, 8) | ? | — | 33 | 201 | 168 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 35 | 72 | 37 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 191 | 163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorSitAtDesk * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskInteriorSitAtDesk * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742f74 | — |
| stmt_0 | StmtNode | call | 0x742f8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x742f90 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x742f90 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x742f94 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x742f94 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x742f98 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x742f98 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x742fa0 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000142, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x742fa0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x742fb0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x742fb0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x742fb0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x742fb0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x742fb0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x742fb0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_30 | StmtNode | store | 0x742fb4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x742fb4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x742fb4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x742fb4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x742fb4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x742fb4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x742fb4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x742fb4 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_46 | StmtNode | store | 0x742fbc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x742fbc | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x742fbc | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x742fbc | 26 |
| expr_53 | ExprNode | (unique, 0x10000172, 8) (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | store | 0x742fc0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x742fc0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x742fc0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x742fc0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x742fc0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_64 | StmtNode | store | 0x742fc4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x742fc4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x742fc4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000182, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x742fc4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x742fc4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000182, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x742fc4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000122, 8) | — | — |
| stmt_76 | StmtNode | store | 0x742fc8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000192, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x742fc8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x742fc8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x742fc8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000192, 8) (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x742fcc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x742fcc | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x742fcc | 44 |
| expr_89 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x742fcc | 45 |
| expr_91 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x742fcc | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x742fcc | 47 |
| expr_95 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_96 | StmtNode | store | 0x742fd0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x742fd0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x742fd0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x742fd4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x742fd4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x742fd4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x742fd4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x742fd4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x742fd4 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_114 | StmtNode | store | 0x742fd8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x742fd8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x742fd8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x742fd8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x742fd8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x742fd8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000132, 8) | — | — |
| stmt_126 | StmtNode | store | 0x742fdc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x100001d2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x742fdc | 64 |
| expr_129 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a078, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x742fdc | 65 |
| expr_131 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x742fdc | 66 |
| expr_133 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x742fdc | 67 |
| expr_135 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x742fdc | 68 |
| expr_137 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_138 | StmtNode | store | 0x742fe0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x742fe0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x742fe0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x742fe0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x6, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x742fe0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x742fe0 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x742fe4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x742ff4 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x742f8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x742f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x742f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x742f94 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x742f94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x742f98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x742f98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x742fa0 | (ram, 0x32b7f0, 8)((unique, 0x10000142, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000142, 8) | inferred |
| 8 | 0x742fa0 | (unique, 0x10000142, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x742fb0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 10 | 0x742fb0 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 11 | 0x742fb0 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 12 | 0x742fb0 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x4, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | exact |
| 13 | 0x742fb0 | (unique, 0x1000014a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000003a, 8) | inferred |
| 14 | 0x742fb0 | (unique, 0xbe00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000152, 8) | inferred |
| 15 | 0x742fb4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 16 | 0x742fb4 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 17 | 0x742fb4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x742fb4 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 19 | 0x742fb4 | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (const, 0x4, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | exact |
| 20 | 0x742fb4 | (unique, 0x10000052, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000015a, 8) | inferred |
| 21 | 0x742fb4 | (unique, 0x10000162, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000010a, 8) | inferred |
| 22 | 0x742fb4 | (unique, 0xcb00, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016a, 8) | inferred |
| 23 | 0x742fbc | *((unique, 0x10000172, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 2) | exact |
| 24 | 0x742fbc | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 25 | 0x742fbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 26 | 0x742fbc | (unique, 0x10000172, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000172, 8) | (unique, 0xbe00, 8) | inferred |
| 27 | 0x742fc0 | *((unique, 0x1000011a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8) | exact |
| 28 | 0x742fc0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 29 | 0x742fc0 | (unique, 0x1000017a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x742fc0 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x742fc0 | (unique, 0x1000007a, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000017a, 8) | inferred |
| 32 | 0x742fc4 | *((unique, 0x1000018a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x742fc4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x742fc4 | (unique, 0x10000182, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x742fc4 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 36 | 0x742fc4 | (unique, 0x1000008a, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000182, 8) | inferred |
| 37 | 0x742fc4 | (unique, 0x1000018a, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000122, 8) | inferred |
| 38 | 0x742fc8 | *((unique, 0xc200, 8)) = (unique, 0x10000192, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000192, 8) | exact |
| 39 | 0x742fc8 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x742fc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 41 | 0x742fc8 | (unique, 0x10000192, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000192, 8) | (register, 0x40a8, 8) | inferred |
| 42 | 0x742fcc | *((unique, 0x100001a2, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x4a100, 1) | exact |
| 43 | 0x742fcc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x742fcc | (unique, 0x1000019a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x742fcc | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 46 | 0x742fcc | (unique, 0x100000aa, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000019a, 8) | inferred |
| 47 | 0x742fcc | (unique, 0x100001a2, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000012a, 8) | inferred |
| 48 | 0x742fd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 49 | 0x742fd0 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 50 | 0x742fd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 51 | 0x742fd4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 52 | 0x742fd4 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 53 | 0x742fd4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 54 | 0x742fd4 | (unique, 0x100001b2, 8) = (unique, 0x100001aa, 8) + (const, 0x4, 8) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | exact |
| 55 | 0x742fd4 | (unique, 0x100001aa, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100000ca, 8) | inferred |
| 56 | 0x742fd4 | (unique, 0xbe00, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b2, 8) | inferred |
| 57 | 0x742fd8 | *((unique, 0x100001c2, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x742fd8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 59 | 0x742fd8 | (unique, 0x100001ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x742fd8 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 61 | 0x742fd8 | (unique, 0x100000e2, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100001ba, 8) | inferred |
| 62 | 0x742fd8 | (unique, 0x100001c2, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000132, 8) | inferred |
| 63 | 0x742fdc | *((unique, 0x1000013a, 8)) = (unique, 0x100001d2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x100001d2, 8) | exact |
| 64 | 0x742fdc | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a078, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a078, 8) | inferred |
| 65 | 0x742fdc | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x742fdc | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 67 | 0x742fdc | (unique, 0x100000ea, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100001ca, 8) | inferred |
| 68 | 0x742fdc | (unique, 0x100001d2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000012, 8) | inferred |
| 69 | 0x742fe0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 70 | 0x742fe0 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 71 | 0x742fe0 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 72 | 0x742fe0 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (const, 0x6, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x6, 8) | exact |
| 73 | 0x742fe0 | (unique, 0x100001da, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000fa, 8) | inferred |
| 74 | 0x742fe0 | (unique, 0xbc00, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e2, 8) | inferred |
| 75 | 0x742fe4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x742ff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x742f74\n0x742ff4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742f74 | 0x742ff4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x742f74\n0x742ff7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x742f74 | 0x742ff7 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorSitAtDesk * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x742f8c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x742fa0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8832c8` | — | — | INDIRECTION | No | Yes |
| `0x8fca08` | — | — | DATA | No | Yes |
| `0x93a088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorSitAtDesk::Clone | CTaskInteriorSitAtDesk | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorSitAtDesk`

```mermaid
classDiagram
    class CTaskInteriorSitAtDesk {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_doInstantly
        CAnimBlendAssociation * m_pAnim
        CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a068`
