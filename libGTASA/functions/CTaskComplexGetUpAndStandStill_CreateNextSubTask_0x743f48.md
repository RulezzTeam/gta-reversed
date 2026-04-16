# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGetUpAndStandStill::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743f48` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGetUpAndStandStill * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGetUpAndStandStill` |
| **Class** | `CTaskComplexGetUpAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x743f48` .. `0x743fb3` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:286
DWARF DIE: ff7abe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGetUpAndStandStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743f48
 * Qualified namespace: CTaskComplexGetUpAndStandStill
 * Class / struct (namespace): CTaskComplexGetUpAndStandStill
 * Signature: CTask * CreateNextSubTask(CTaskComplexGetUpAndStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskComplexGetUpAndStandStill * | CTaskComplexGetUpAndStandStill
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:286
   DWARF DIE: ff7abe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGetUpAndStandStill * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGetUpAndStandStill::CreateNextSubTask(CTaskComplexGetUpAndStandStill *this,CPed *pPed)

{
  int iVar1;
  CTaskSimpleStandStill *this_00;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleGetUp * p@[???] */
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGetUpAndStandStill * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
  if ((iVar1 == 0xcd) && (*(char *)&(this->super_CTaskComplex).m_pSubTask[1]._vptr_CTask != '\0')) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,false,false,8.0);
  }
  else {
    this_00 = (CTaskSimpleStandStill *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743f58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x743f58` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x743f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x743f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 4 | `0x743f5c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x743f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x743f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x743f64` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x743f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| 9 | `0x743f6c` | **CBRANCH** | `` | `(ram, 0x743fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x743f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x743f70` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x743f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000037, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x743f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 14 | `0x743f74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x743f74` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x743f74` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 17 | `0x743f78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x743f78` | **CBRANCH** | `` | `(ram, 0x743fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x743f80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 20 | `0x743f98` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 21 | `0x743f9c` | **BRANCH** | `` | `(ram, 0x743fa4, 1)` | Unconditional jump to target address |
| 22 | `0x743fa0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x743fa4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x743fa8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 25 | `0x743fb0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000077, 8)` | Return from current function |
| 26 | `0x743fb0` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 198 | 201 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 47 | 158 | 111 |
| this_00 | (register, 0x4098, 8) | ? | — | 69 | 158 | 89 |
| this_00 | (register, 0x4098, 8) | ? | — | 75 | 158 | 83 |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 31 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGetUpAndStandStill * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x743fa4 | COPY@0x743fa8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743f48 | — |
| block_1 | BlockNode | B1 | 0x743f70 | — |
| block_2 | BlockNode | B2 | 0x743fa0 | — |
| block_3 | BlockNode | B3 | 0x743f7c | — |
| block_4 | BlockNode | B4 | 0x743fa4 | — |
| stmt_0 | StmtNode | load | 0x743f58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x743f58 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x743f58 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001f, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x743f5c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x743f5c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x743f60 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x743f60 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x743f64 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x743f68 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcd, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x743f6c | 9 |
| expr_19 | ExprNode | None (ram, 0x743fa0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x743f70 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x743f70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x743f70 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000037, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x743f74 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x743f74 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x743f74 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x743f74 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x743f78 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x743f78 | 18 |
| expr_37 | ExprNode | None (ram, 0x743fa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x743f80 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | call | 0x743f98 | 20 |
| expr_41 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_42 | StmtNode | branch | 0x743f9c | 21 |
| expr_43 | ExprNode | None (ram, 0x743fa4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x743fa0 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x743fa4 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x743fa8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | return | 0x743fb0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (unique, 0x10000077, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x743fb0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743f58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x743f58 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x743f58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001f, 8), (const, 0x10, 8) | inferred |
| 3 | 0x743f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 4 | 0x743f5c | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x743f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x743f60 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x743f64 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x743f68 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcd, 4) | inferred |
| 9 | 0x743f6c | if ((register, 0x108, 1)) goto (ram, 0x743fa0, 1) |  | (ram, 0x743fa0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x743f70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x743f70 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x743f70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000037, 8), (const, 0x10, 8) | inferred |
| 13 | 0x743f74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 14 | 0x743f74 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x743f74 | (unique, 0x1000004f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x743f74 | (unique, 0x1000006f, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000004f, 8) | inferred |
| 17 | 0x743f78 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x743f78 | if ((unique, 0x31500, 1)) goto (ram, 0x743fa0, 1) |  | (ram, 0x743fa0, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x743f80 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 20 | 0x743f98 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 21 | 0x743f9c | branch((ram, 0x743fa4, 1)) |  | (ram, 0x743fa4, 1) | inferred |
| 22 | 0x743fa0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x743fa4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 24 | 0x743fa8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 25 | 0x743fb0 | return (unique, 0x10000077, 8) |  | (const, 0x0, 8), (unique, 0x10000077, 8) | inferred |
| 26 | 0x743fb0 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x743f48\n0x743f6c"]
    BB1["Block 1\n0x743f70\n0x743f78"]
    BB2["Block 2\n0x743fa0\n0x743fa0"]
    BB3["Block 3\n0x743f7c\n0x743f9c"]
    BB4["Block 4\n0x743fa4\n0x743fb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743f48 | 0x743f6c | 0 | 2 |
| 1 | 0x743f70 | 0x743f78 | 1 | 2 |
| 2 | 0x743fa0 | 0x743fa0 | 2 | 1 |
| 3 | 0x743f7c | 0x743f9c | 1 | 1 |
| 4 | 0x743fa4 | 0x743fb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x743f48\n0x743f6f"]
    BB1["Block 1\n0x743f70\n0x743f7b"]
    BB2["Block 2\n0x743f7c\n0x743f9f"]
    BB3["Block 3\n0x743fa0\n0x743fa3"]
    BB4["Block 4\n0x743fa4\n0x743fb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743f48 | 0x743f6f | 10 |
| 1 | 0x743f70 | 0x743f7b | 3 |
| 2 | 0x743f7c | 0x743f9f | 9 |
| 3 | 0x743fa0 | 0x743fa3 | 1 |
| 4 | 0x743fa4 | 0x743fb3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGetUpAndStandStill * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000077 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x743f64` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x743f80` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x743f98` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8833d0` | — | — | INDIRECTION | No | Yes |
| `0x8fcdb0` | — | — | DATA | No | Yes |
| `0x93a238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGetUpAndStandStill::CreateNextSubTask | CTaskComplexGetUpAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGetUpAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGetUpAndStandStill {
        CTaskComplex super_CTaskComplex
        CTaskComplexGetUpAndStandStill()
        CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a1d8`
