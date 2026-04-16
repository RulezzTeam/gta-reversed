# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWalkAlongsidePed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7513f8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkAlongsidePed` |
| **Class** | `CTaskComplexWalkAlongsidePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7513f8` .. `0x75146b` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1471
DWARF DIE: 101a82f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7513f8
 * Qualified namespace: CTaskComplexWalkAlongsidePed
 * Class / struct (namespace): CTaskComplexWalkAlongsidePed
 * Signature: CTask * CreateNextSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x7512ac | CTaskComplexWalkAlongsidePed
 * TYPE: CTaskComplexWalkAlongsidePed * | CTaskComplexWalkAlongsidePed
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1471
   DWARF DIE: 101a82f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWalkAlongsidePed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWalkAlongsidePed::CreateNextSubTask(CTaskComplexWalkAlongsidePed *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNewSubTask@[???] */
  if (this->m_pTargetPed == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 != 0xcb) {
    if (iVar1 == 0x38b) {
      iVar1 = 0xcb;
      goto LAB_00751458;
    }
    if (iVar1 != 0x2c0) {
      return (CTask *)0x0;
    }
  }
  iVar1 = 0x38b;
LAB_00751458:
  pCVar2 = CreateSubTask(this,iVar1,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x751408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x751410` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x751410` | **CBRANCH** | `` | `(ram, 0x751444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x751414` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x751414` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x751414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x751418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 8 | `0x751418` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75141c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x75141c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x751420` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x751424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 13 | `0x751428` | **CBRANCH** | `` | `(ram, 0x75143c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x75142c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 15 | `0x751430` | **CBRANCH** | `` | `(ram, 0x751454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x751434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x751438` | **CBRANCH** | `` | `(ram, 0x751444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x75143c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 19 | `0x751440` | **BRANCH** | `` | `(ram, 0x751458, 1)` | Unconditional jump to target address |
| 20 | `0x751448` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x751448` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x751450` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x751450` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x751454` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 25 | `0x751458` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x751468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7512ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 27 | `0x751468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 213 | 128 |
| pPed | (register, 0x4008, 8) | ? | — | 85 | 85 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 61 | 28 |
| iVar1 | (register, 0x4008, 4) | ? | — | 85 | 196 | 111 |
| iVar1 | (register, 0x4008, 4) | ? | — | 194 | 196 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 195 | 196 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkAlongsidePed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWalkAlongsidePed * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x751458 | CALL@0x751468 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7513f8 | — |
| block_1 | BlockNode | B1 | 0x751444 | — |
| block_2 | BlockNode | B2 | 0x751414 | — |
| block_3 | BlockNode | B3 | 0x75142c | — |
| block_4 | BlockNode | B4 | 0x751454 | — |
| block_5 | BlockNode | B5 | 0x751434 | — |
| block_6 | BlockNode | B6 | 0x751444 | — |
| block_7 | BlockNode | B7 | 0x75143c | — |
| block_8 | BlockNode | B8 | 0x751458 | — |
| stmt_0 | StmtNode | load | 0x751408 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x751408 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x751410 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x751410 | 3 |
| expr_7 | ExprNode | None (ram, 0x751444, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x751414 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x751414 | 5 |
| expr_11 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x751414 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x751418 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x751418 | 8 |
| expr_17 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75141c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75141c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x751420 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x751424 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x751428 | 13 |
| expr_27 | ExprNode | None (ram, 0x75143c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x75142c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x751430 | 15 |
| expr_31 | ExprNode | None (ram, 0x751454, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x751434 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x751438 | 17 |
| expr_35 | ExprNode | None (ram, 0x751444, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x75143c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (const, 0x38b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x751440 | 19 |
| expr_39 | ExprNode | None (ram, 0x751458, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x751448 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x751448 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x751450 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x751450 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x751454 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (const, 0xcb, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x751458 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | call | 0x751468 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x7512ac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | return | 0x751468 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x751408 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x751410 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x751410 | if ((unique, 0x31600, 1)) goto (ram, 0x751444, 1) |  | (ram, 0x751444, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x751414 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x751414 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x751414 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x10, 8) | inferred |
| 7 | 0x751418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 8 | 0x751418 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75141c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x75141c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x751420 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x751424 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 13 | 0x751428 | if ((register, 0x108, 1)) goto (ram, 0x75143c, 1) |  | (ram, 0x75143c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x75142c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 15 | 0x751430 | if ((register, 0x108, 1)) goto (ram, 0x751454, 1) |  | (ram, 0x751454, 1), (register, 0x108, 1) | inferred |
| 16 | 0x751434 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 17 | 0x751438 | if ((register, 0x108, 1)) goto (ram, 0x751444, 1) |  | (ram, 0x751444, 1), (register, 0x108, 1) | inferred |
| 18 | 0x75143c | (register, 0x4008, 4) = copy((const, 0x38b, 4)) | (register, 0x4008, 4) | (const, 0x38b, 4) | inferred |
| 19 | 0x751440 | branch((ram, 0x751458, 1)) |  | (ram, 0x751458, 1) | inferred |
| 20 | 0x751448 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x751448 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x751450 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x751450 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x751454 | (register, 0x4008, 4) = copy((const, 0xcb, 4)) | (register, 0x4008, 4) | (const, 0xcb, 4) | inferred |
| 25 | 0x751458 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 26 | 0x751468 | (register, 0x4000, 8) = (ram, 0x7512ac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7512ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 27 | 0x751468 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7513f8\n0x751410"]
    BB1["Block 1\n0x751444\n0x751450"]
    BB2["Block 2\n0x751414\n0x751428"]
    BB3["Block 3\n0x75142c\n0x751430"]
    BB4["Block 4\n0x751454\n0x751454"]
    BB5["Block 5\n0x751434\n0x751438"]
    BB6["Block 6\n0x751444\n0x751450"]
    BB7["Block 7\n0x75143c\n0x751440"]
    BB8["Block 8\n0x751458\n0x751468"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7513f8 | 0x751410 | 0 | 2 |
| 1 | 0x751444 | 0x751450 | 1 | 0 |
| 2 | 0x751414 | 0x751428 | 1 | 2 |
| 3 | 0x75142c | 0x751430 | 1 | 2 |
| 4 | 0x751454 | 0x751454 | 1 | 1 |
| 5 | 0x751434 | 0x751438 | 1 | 2 |
| 6 | 0x751444 | 0x751450 | 1 | 0 |
| 7 | 0x75143c | 0x751440 | 2 | 1 |
| 8 | 0x751458 | 0x751468 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7513f8\n0x751413"]
    BB1["Block 1\n0x751414\n0x75142b"]
    BB2["Block 2\n0x75142c\n0x751433"]
    BB3["Block 3\n0x751434\n0x75143b"]
    BB4["Block 4\n0x75143c\n0x751443"]
    BB5["Block 5\n0x751444\n0x751453"]
    BB6["Block 6\n0x751454\n0x751457"]
    BB7["Block 7\n0x751458\n0x75146b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7513f8 | 0x751413 | 7 |
| 1 | 0x751414 | 0x75142b | 6 |
| 2 | 0x75142c | 0x751433 | 2 |
| 3 | 0x751434 | 0x75143b | 2 |
| 4 | 0x75143c | 0x751443 | 2 |
| 5 | 0x751444 | 0x751453 | 4 |
| 6 | 0x751454 | 0x751457 | 1 |
| 7 | 0x751458 | 0x75146b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkAlongsidePed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x7512ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x751420` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexWalkAlongsidePed` | `0x7512ac` | `0x751468` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ab0` | — | — | INDIRECTION | No | Yes |
| `0x8feb78` | — | — | DATA | No | Yes |
| `0x93ab98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWalkAlongsidePed::CreateNextSubTask | CTaskComplexWalkAlongsidePed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkAlongsidePed`

```mermaid
classDiagram
    class CTaskComplexWalkAlongsidePed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexWalkAlongsidePed()
        ~CTaskComplexWalkAlongsidePed()
        CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ab38`
