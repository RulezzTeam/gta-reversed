# Function: `Clone`

> **Qualified Name:** `CTaskComplexPolicePursuit::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75da74` |
| **Signature** | `CTask * Clone(CTaskComplexPolicePursuit * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x75da74` .. `0x75dac3` |

## Function Metadata

**Comment:**

TaskPolice.h:97
DWARF DIE: 10531d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexPolicePursuit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75da74
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: CTask * Clone(CTaskComplexPolicePursuit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.h:97
   DWARF DIE: 10531d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexPolicePursuit * this) */

CTask * __thiscall CTaskComplexPolicePursuit::Clone(CTaskComplexPolicePursuit *this)

{
  byte bVar1;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskComplexPolicePursuit(CTaskComplexPolicePursuit *
                       this) */
  CTaskComplex::CTaskComplex(this_00);
  bVar1 = *(byte *)&this_00[1].super_CTask._vptr_CTask;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  this_00[1].m_pSubTask = (CTask *)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPolicePursuit_0093ae60;
  *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar1 & 0xf8 | 4;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75da84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x75da8c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x75da90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 3 | `0x75da90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x75da90` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75da90` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75da90` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 7 | `0x75da9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x75da9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x75da9c` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x75da9c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75da9c` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x75da9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75da9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75daa0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 15 | `0x75daa4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 16 | `0x75daac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x10000092, 8)` | Store value to memory address |
| 17 | `0x75daac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93ae60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75daac` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75daac` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75daac` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 21 | `0x75dab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 22 | `0x75dab0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x75dab0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75dab0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75dab0` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 26 | `0x75dab8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x75dac0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000a2, 8)` | Return from current function |
| 28 | `0x75dac0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 25 | 91 | 66 |
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 115 | 95 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75da74 | — |
| stmt_0 | StmtNode | call | 0x75da84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x75da8c | 1 |
| expr_3 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x75da90 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75da90 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75da90 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75da90 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75da90 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_14 | StmtNode | store | 0x75da9c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75da9c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75da9c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75da9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75da9c | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75da9c | 12 |
| expr_25 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75da9c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75daa0 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x75daa4 | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_32 | StmtNode | store | 0x75daac | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x10000092, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75daac | 17 |
| expr_35 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93ae60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75daac | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75daac | 19 |
| expr_39 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75daac | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000012, 8) | — | — |
| stmt_42 | StmtNode | store | 0x75dab0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x59b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x75dab0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75dab0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75dab0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75dab0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000082, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75dab8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x75dac0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75dac0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75da84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x75da8c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x75da90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 3 | 0x75da90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 4 | 0x75da90 | (unique, 0x10000022, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75da90 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75da90 | (unique, 0x1000008a, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000006a, 8) | inferred |
| 7 | 0x75da9c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 8 | 0x75da9c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 9 | 0x75da9c | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x75da9c | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75da9c | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x75da9c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 13 | 0x75da9c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 14 | 0x75daa0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 15 | 0x75daa4 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 16 | 0x75daac | *((unique, 0x1000007a, 8)) = (unique, 0x10000092, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x10000092, 8) | exact |
| 17 | 0x75daac | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93ae60, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93ae60, 8) | inferred |
| 18 | 0x75daac | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75daac | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75daac | (unique, 0x10000092, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000012, 8) | inferred |
| 21 | 0x75dab0 | *((unique, 0x1000009a, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x59b00, 1) | exact |
| 22 | 0x75dab0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x75dab0 | (unique, 0x10000062, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75dab0 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75dab0 | (unique, 0x1000009a, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000082, 8) | inferred |
| 26 | 0x75dab8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x75dac0 | return (unique, 0x100000a2, 8) |  | (const, 0x0, 8), (unique, 0x100000a2, 8) | inferred |
| 28 | 0x75dac0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75da74\n0x75dac0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75da74 | 0x75dac0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75da74\n0x75dac3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75da74 | 0x75dac3 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPolicePursuit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000a2 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x75da84` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75da8c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e48` | — | — | INDIRECTION | No | Yes |
| `0x8ffb28` | — | — | DATA | No | Yes |
| `0x93ae70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPolicePursuit::Clone | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
