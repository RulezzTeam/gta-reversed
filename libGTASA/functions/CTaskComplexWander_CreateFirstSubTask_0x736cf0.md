# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWander::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736cf0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWander * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x736cf0` .. `0x736d6f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3053
DWARF DIE: fc1eaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x736cf0
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x736d70 | CTaskComplexWander
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3053
   DWARF DIE: fc1eaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWander * this, CPed * pPed) */

CTask * __thiscall CTaskComplexWander::CreateFirstSubTask(CTaskComplexWander *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xf])(this,pPed);
    (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0x10])
              (this,pPed,(ulong)this->m_iDir,&this->m_LastNode,&this->m_NextNode);
    iSubTaskType = 900;
  }
  else {
    iSubTaskType = 0x2c0;
  }
  pCVar1 = CreateSubTask(this,pPed,iSubTaskType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x736d04` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x736d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x736d0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x736d0c` | **CBRANCH** | `` | `(ram, 0x736d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x736d0c` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x736d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 7 | `0x736d14` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x736d14` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x736d14` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x736d14` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x736d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x736d20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x736d24` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x736d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 15 | `0x736d2c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x736d2c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x736d2c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x736d2c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x736d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x736d3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x736d40` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 22 | `0x736d40` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x736d40` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x736d48` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 25 | `0x736d4c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 26 | `0x736d50` | **BRANCH** | `` | `(ram, 0x736d58, 1)` | Unconditional jump to target address |
| 27 | `0x736d54` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 28 | `0x736d58` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x736d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x736d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 30 | `0x736d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 42 | 180 | 138 |
| pPed | (register, 0x4008, 8) | ? | — | 42 | 174 | 132 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 78 | 152 | 74 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 150 | 152 | 2 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 151 | 152 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWander * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWander * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4010, 4) | 0x736d58 | CALL@0x736d6c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x736cf0 | — |
| block_1 | BlockNode | B1 | 0x736d54 | — |
| block_2 | BlockNode | B2 | 0x736d10 | — |
| block_3 | BlockNode | B3 | 0x736d58 | — |
| stmt_0 | StmtNode | load | 0x736d04 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x736d04 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x736d04 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x736d0c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x736d0c | 4 |
| expr_9 | ExprNode | None (ram, 0x736d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x736d0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x736d14 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x736d14 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x736d14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x736d14 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x736d14 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x736d20 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x736d20 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x736d24 | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | load | 0x736d2c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x736d2c | 15 |
| expr_31 | ExprNode | (register, 0x4020, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x736d2c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x736d2c | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x736d2c | 18 |
| expr_37 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x736d3c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x736d3c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x736d40 | 21 |
| expr_43 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x736d40 | 22 |
| expr_45 | ExprNode | (register, 0x4010, 8) (unique, 0x49f00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x736d40 | 23 |
| expr_47 | ExprNode | (register, 0x4028, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_48 | StmtNode | call | 0x736d48 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_50 | StmtNode | assignment | 0x736d4c | 25 |
| expr_51 | ExprNode | (register, 0x4010, 4) (const, 0x384, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x736d50 | 26 |
| expr_53 | ExprNode | None (ram, 0x736d58, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x736d54 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 4) (const, 0x2c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x736d58 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | call | 0x736d6c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x736d70, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | return | 0x736d6c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x736d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x736d04 | (unique, 0x10000024, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x736d04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0x1, 8) | inferred |
| 3 | 0x736d0c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 4 | 0x736d0c | if ((unique, 0x30c00, 1)) goto (ram, 0x736d54, 1) |  | (ram, 0x736d54, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x736d0c | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x736d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 7 | 0x736d14 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 8 | 0x736d14 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x736d14 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x736d14 | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 11 | 0x736d20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x736d20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 13 | 0x736d24 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x736d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 15 | 0x736d2c | (register, 0x4020, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4020, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x736d2c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x736d2c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x736d2c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x736d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x736d3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 21 | 0x736d40 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 22 | 0x736d40 | (register, 0x4010, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4010, 8) | (unique, 0x49f00, 1) | inferred |
| 23 | 0x736d40 | (register, 0x4028, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (register, 0x4028, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x736d48 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8), (register, 0x4020, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 25 | 0x736d4c | (register, 0x4010, 4) = copy((const, 0x384, 4)) | (register, 0x4010, 4) | (const, 0x384, 4) | inferred |
| 26 | 0x736d50 | branch((ram, 0x736d58, 1)) |  | (ram, 0x736d58, 1) | inferred |
| 27 | 0x736d54 | (register, 0x4010, 4) = copy((const, 0x2c0, 4)) | (register, 0x4010, 4) | (const, 0x2c0, 4) | inferred |
| 28 | 0x736d58 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 29 | 0x736d6c | (register, 0x4000, 8) = (ram, 0x736d70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x736d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x736d6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x736cf0\n0x736d0c"]
    BB1["Block 1\n0x736d54\n0x736d54"]
    BB2["Block 2\n0x736d10\n0x736d50"]
    BB3["Block 3\n0x736d58\n0x736d6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736cf0 | 0x736d0c | 0 | 2 |
| 1 | 0x736d54 | 0x736d54 | 1 | 1 |
| 2 | 0x736d10 | 0x736d50 | 1 | 1 |
| 3 | 0x736d58 | 0x736d6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x736cf0\n0x736d0f"]
    BB1["Block 1\n0x736d10\n0x736d53"]
    BB2["Block 2\n0x736d54\n0x736d57"]
    BB3["Block 3\n0x736d58\n0x736d6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x736cf0 | 0x736d0f | 8 |
| 1 | 0x736d10 | 0x736d53 | 17 |
| 2 | 0x736d54 | 0x736d57 | 1 |
| 3 | 0x736d58 | 0x736d6f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x736d70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x736d24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x736d48` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` | `0x736d6c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a98` | — | — | INDIRECTION | No | Yes |
| `0x8fa780` | — | — | DATA | No | Yes |
| `0x9383d8` | — | — | DATA | No | Yes |
| `0x938470` | — | — | DATA | No | Yes |
| `0x939c78` | — | — | DATA | No | Yes |
| `0x939378` | — | — | DATA | No | Yes |
| `0x939948` | — | — | DATA | No | Yes |
| `0x939a78` | — | — | DATA | No | Yes |
| `0x939e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWander::CreateFirstSubTask | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
