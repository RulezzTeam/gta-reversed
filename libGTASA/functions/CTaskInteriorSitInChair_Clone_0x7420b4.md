# Function: `Clone`

> **Qualified Name:** `CTaskInteriorSitInChair::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7420b4` |
| **Signature** | `CTask * Clone(CTaskInteriorSitInChair * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorSitInChair` |
| **Class** | `CTaskInteriorSitInChair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7420b4` .. `0x74212f` |

## Function Metadata

**Comment:**

TaskInterior.cpp:991
DWARF DIE: fe3455
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskInteriorSitInChair * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7420b4
 * Qualified namespace: CTaskInteriorSitInChair
 * Class / struct (namespace): CTaskInteriorSitInChair
 * Signature: CTask * Clone(CTaskInteriorSitInChair * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskInteriorSitInChair * | CTaskInteriorSitInChair
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 */

/* TaskInterior.cpp:991
   DWARF DIE: fe3455
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskInteriorSitInChair * this) */

CTask * __thiscall CTaskInteriorSitInChair::Clone(CTaskInteriorSitInChair *this)

{
  int32 iVar1;
  bool8 bVar2;
  CTask *this_00;
  InteriorInfo_t *pIVar3;
  
  this_00 = CTask::operator_new(0x48);
  iVar1 = this->m_duration;
  pIVar3 = this->m_pInteriorInfo;
  bVar2 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorSitInChair(CTaskInteriorSitInChair * this,
                       int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].m_pParent + 4) = 0;
  *(undefined8 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
  *(int32 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
  this_00[1].m_pParent = (CTask *)pIVar3;
  *(bool8 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = bVar2;
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined2 *)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0xffffffff;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorSitInChair_00939fa8;
  *(undefined1 *)((long)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask + 2) = 0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7420cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x7420d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7420d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7420d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7420d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7420d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7420d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7420e0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000012a, 8)` | Direct function call |
| 8 | `0x7420e0` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7420f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x7420f0` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7420f0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7420f0` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x7420f0` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 14 | `0x7420f0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 15 | `0x7420f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x7420f4` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7420f4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7420f4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7420f4` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x7420f4` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 21 | `0x7420f4` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 22 | `0x7420f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 23 | `0x7420fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x7420fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7420fc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7420fc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7420fc` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 28 | `0x7420fc` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 29 | `0x742100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016a, 8)` | Store value to memory address |
| 30 | `0x742100` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x742100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x742100` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 33 | `0x742104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 34 | `0x742104` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x742104` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x742104` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x742104` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 38 | `0x742104` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 39 | `0x742108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x742108` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x742108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74210c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x74210c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x74210c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74210c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74210c` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 47 | `0x74210c` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 48 | `0x742110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 49 | `0x742110` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x742110` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x742110` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x742110` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 53 | `0x742110` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 54 | `0x742114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x100001aa, 8)` | Store value to memory address |
| 55 | `0x742114` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939fa8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x742114` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x742114` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x742114` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 59 | `0x742114` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 60 | `0x742118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x742118` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x742118` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x742118` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x742118` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x2, 8)` | Integer addition |
| 65 | `0x742118` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 66 | `0x742118` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 67 | `0x742118` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 68 | `0x74211c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x74212c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 146 | 148 | 2 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 60 | 30 |
| pIVar3 | (register, 0x40a8, 8) | ? | — | 33 | 188 | 155 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 35 | 65 | 30 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 180 | 152 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorSitInChair * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskInteriorSitInChair * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7420b4 | — |
| stmt_0 | StmtNode | call | 0x7420cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7420d0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7420d0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7420d4 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7420d4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7420d8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7420d8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7420e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7420e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7420f0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7420f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7420f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7420f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7420f0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7420f0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7420f4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7420f4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7420f4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7420f4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7420f4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7420f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000142, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7420f4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7420f4 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7420fc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7420fc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7420fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7420fc | 26 |
| expr_53 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7420fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7420fc | 28 |
| expr_57 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_58 | StmtNode | store | 0x742100 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x742100 | 30 |
| expr_61 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x742100 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x742100 | 32 |
| expr_65 | ExprNode | (unique, 0x1000016a, 8) (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x742104 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x742104 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x742104 | 35 |
| expr_71 | ExprNode | (unique, 0x10000172, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x742104 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x742104 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000172, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x742104 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_78 | StmtNode | store | 0x742108 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x742108 | 40 |
| expr_81 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x742108 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x74210c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x74210c | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74210c | 44 |
| expr_89 | ExprNode | (unique, 0x10000182, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74210c | 45 |
| expr_91 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74210c | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000182, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74210c | 47 |
| expr_95 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000102, 8) | — | — |
| stmt_96 | StmtNode | store | 0x742110 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x742110 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x742110 | 50 |
| expr_101 | ExprNode | (unique, 0x10000192, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x742110 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x742110 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000192, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x742110 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_108 | StmtNode | store | 0x742114 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x742114 | 55 |
| expr_111 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939fa8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x742114 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x742114 | 57 |
| expr_115 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x742114 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x742114 | 59 |
| expr_119 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000012, 8) | — | — |
| stmt_120 | StmtNode | store | 0x742118 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x742118 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x742118 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x742118 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x742118 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x742118 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x742118 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x742118 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74211c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x74212c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7420cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x7420d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7420d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7420d4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7420d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7420d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7420d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x7420e0 | (ram, 0x32b7f0, 8)((unique, 0x1000012a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000012a, 8) | inferred |
| 8 | 0x7420e0 | (unique, 0x1000012a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7420f0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 10 | 0x7420f0 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7420f0 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7420f0 | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (const, 0x4, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x4, 8) | exact |
| 13 | 0x7420f0 | (unique, 0x10000132, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000003a, 8) | inferred |
| 14 | 0x7420f0 | (unique, 0xbe00, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013a, 8) | inferred |
| 15 | 0x7420f4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 16 | 0x7420f4 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 17 | 0x7420f4 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7420f4 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7420f4 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x4, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | exact |
| 20 | 0x7420f4 | (unique, 0x10000052, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000142, 8) | inferred |
| 21 | 0x7420f4 | (unique, 0x1000014a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000e2, 8) | inferred |
| 22 | 0x7420f4 | (unique, 0xcb00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000152, 8) | inferred |
| 23 | 0x7420fc | *((unique, 0x10000162, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x7420fc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x7420fc | (unique, 0x1000015a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7420fc | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7420fc | (unique, 0x1000006a, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000015a, 8) | inferred |
| 28 | 0x7420fc | (unique, 0x10000162, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000f2, 8) | inferred |
| 29 | 0x742100 | *((unique, 0xc200, 8)) = (unique, 0x1000016a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016a, 8) | exact |
| 30 | 0x742100 | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x742100 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 32 | 0x742100 | (unique, 0x1000016a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000016a, 8) | (register, 0x40a8, 8) | inferred |
| 33 | 0x742104 | *((unique, 0x1000017a, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x4a100, 1) | exact |
| 34 | 0x742104 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x742104 | (unique, 0x10000172, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x742104 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x742104 | (unique, 0x1000008a, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000172, 8) | inferred |
| 38 | 0x742104 | (unique, 0x1000017a, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000fa, 8) | inferred |
| 39 | 0x742108 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x742108 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 41 | 0x742108 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 42 | 0x74210c | *((unique, 0x1000018a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 2) | exact |
| 43 | 0x74210c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 44 | 0x74210c | (unique, 0x10000182, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74210c | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 46 | 0x74210c | (unique, 0x100000aa, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000182, 8) | inferred |
| 47 | 0x74210c | (unique, 0x1000018a, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000102, 8) | inferred |
| 48 | 0x742110 | *((unique, 0x1000019a, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0xffffffff, 4) | exact |
| 49 | 0x742110 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 50 | 0x742110 | (unique, 0x10000192, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x742110 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 52 | 0x742110 | (unique, 0x100000ba, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000192, 8) | inferred |
| 53 | 0x742110 | (unique, 0x1000019a, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000010a, 8) | inferred |
| 54 | 0x742114 | *((unique, 0x10000112, 8)) = (unique, 0x100001aa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x100001aa, 8) | exact |
| 55 | 0x742114 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939fa8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939fa8, 8) | inferred |
| 56 | 0x742114 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x742114 | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x742114 | (unique, 0x100000c2, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100001a2, 8) | inferred |
| 59 | 0x742114 | (unique, 0x100001aa, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000012, 8) | inferred |
| 60 | 0x742118 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x742118 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 62 | 0x742118 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 63 | 0x742118 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 64 | 0x742118 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x2, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x2, 8) | exact |
| 65 | 0x742118 | (unique, 0x100000d2, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100001b2, 8) | inferred |
| 66 | 0x742118 | (unique, 0x100001ba, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000011a, 8) | inferred |
| 67 | 0x742118 | (unique, 0xbc00, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c2, 8) | inferred |
| 68 | 0x74211c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x74212c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x7420b4\n0x74212c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7420b4 | 0x74212c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7420b4\n0x74212f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7420b4 | 0x74212f | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorSitInChair * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x7420cc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7420e0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883258` | — | — | INDIRECTION | No | Yes |
| `0x8fc828` | — | — | DATA | No | Yes |
| `0x939fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorSitInChair::Clone | CTaskInteriorSitInChair | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorSitInChair`

```mermaid
classDiagram
    class CTaskInteriorSitInChair {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f98`
