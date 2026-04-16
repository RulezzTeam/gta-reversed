# Function: `RtSlerpDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b71fc` |
| **Signature** | `void RtSlerpDestroy(RtSlerp * spSlerp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3b71fc` .. `0x3b724b` |

## Function Metadata

**Comment:**

rtslerp.cpp:253
DWARF DIE: 19f89c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b71fc
 * Signature: void RtSlerpDestroy(RtSlerp * spSlerp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RtSlerp * | RtSlerp
 * TYPE: uint | uint
 */

/* rtslerp.cpp:253
   DWARF DIE: 19f89c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RtSlerpDestroy(RtSlerp *spSlerp)

{
  uint uVar1;
  
  uVar1 = spSlerp->matRefMask;
  if ((uVar1 & 1) == 0) {
    RwMatrixDestroy(spSlerp->startMat);
    uVar1 = spSlerp->matRefMask;
  }
  if ((uVar1 >> 1 & 1) == 0) {
    RwMatrixDestroy(spSlerp->endMat);
  }
                    /* WARNING: Could not recover jumptable at 0x003b7248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x250))(spSlerp);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b720c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 1 | `0x3b720c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b7210` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x3b7210` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3b7210` | **CBRANCH** | `` | `(ram, 0x3b7220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b7214` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3b7214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b7218` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x3b7218` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3b721c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 10 | `0x3b721c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b7220` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3b7220` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x3b7220` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3b7220` | **CBRANCH** | `` | `(ram, 0x3b722c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b7220` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3b7220` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3b7224` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3b7224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b7228` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x3b7228` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3b722c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3b7240` | **INT_ADD** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x250, 8)` | Integer addition |
| 23 | `0x3b7240` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3b7240` | **CAST** | `(unique, 0x1000003d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x3b7240` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 26 | `0x3b7248` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x3b7248` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 28 | `0x3b7248` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3b7248` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| spSlerp | (register, 0x4000, 8) | ? | — | 59 | 152 | 93 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 18 | 124 | 106 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 124 | 94 |
| uVar1 | (register, 0x4040, 4) | ? | — | 32 | 124 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| spSlerp | RtSlerp * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x3b7220 | INT_RIGHT@0x3b7220 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b71fc | — |
| block_1 | BlockNode | B1 | 0x3b7214 | — |
| block_2 | BlockNode | B2 | 0x3b7220 | — |
| block_3 | BlockNode | B3 | 0x3b7224 | — |
| block_4 | BlockNode | B4 | 0x3b722c | — |
| stmt_0 | StmtNode | load | 0x3b720c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b720c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b7210 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b7210 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3b7210 | 4 |
| expr_9 | ExprNode | None (ram, 0x3b7220, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3b7214 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b7214 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3b7218 | 7 |
| expr_15 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b7218 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | load | 0x3b721c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b721c | 10 |
| expr_21 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b7220 | 11 |
| expr_23 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b7220 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b7220 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3b7220 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b722c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b7220 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b7220 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3b7224 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b7224 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | call | 0x3b7228 | 19 |
| expr_39 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b7228 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b722c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b7240 | 22 |
| expr_45 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x250, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3b7240 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b7240 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b7240 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3b7248 | 26 |
| expr_53 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3b7248 | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b7248 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b7248 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b720c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 1 | 0x3b720c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3b7210 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x3b7210 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3b7210 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b7220, 1) |  | (ram, 0x3b7220, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x3b7214 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3b7214 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3b7218 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3b7218 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 9 | 0x3b721c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 10 | 0x3b721c | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3b7220 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3b7220 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3b7220 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3b7220 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b722c, 1) |  | (ram, 0x3b722c, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x3b7220 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x3b7220 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 17 | 0x3b7224 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3b7224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3b7228 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3b7228 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 21 | 0x3b722c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x3b7240 | (unique, 0x10000045, 8) = (unique, 0x1000003d, 8) + (const, 0x250, 8) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x250, 8) | exact |
| 23 | 0x3b7240 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3b7240 | (unique, 0x1000003d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003d, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x3b7240 | (unique, 0xc200, 8) = cast((unique, 0x10000045, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8) | inferred |
| 26 | 0x3b7248 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3b7248 | return  |  | (const, 0x1, 4) | inferred |
| 28 | 0x3b7248 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 29 | 0x3b7248 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b71fc\n0x3b7210"]
    BB1["Block 1\n0x3b7214\n0x3b721c"]
    BB2["Block 2\n0x3b7220\n0x3b7220"]
    BB3["Block 3\n0x3b7224\n0x3b7228"]
    BB4["Block 4\n0x3b722c\n0x3b7248"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b71fc | 0x3b7210 | 0 | 2 |
| 1 | 0x3b7214 | 0x3b721c | 1 | 1 |
| 2 | 0x3b7220 | 0x3b7220 | 2 | 2 |
| 3 | 0x3b7224 | 0x3b7228 | 1 | 1 |
| 4 | 0x3b722c | 0x3b7248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b71fc\n0x3b7213"]
    BB1["Block 1\n0x3b7214\n0x3b721f"]
    BB2["Block 2\n0x3b7220\n0x3b7223"]
    BB3["Block 3\n0x3b7224\n0x3b722b"]
    BB4["Block 4\n0x3b722c\n0x3b724b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b71fc | 0x3b7213 | 6 |
| 1 | 0x3b7214 | 0x3b721f | 3 |
| 2 | 0x3b7220 | 0x3b7223 | 1 |
| 3 | 0x3b7224 | 0x3b722b | 2 |
| 4 | 0x3b722c | 0x3b724b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | spSlerp | RtSlerp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RtSlerpDestroy["RtSlerpDestroy"]
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    RtSlerpDestroy -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    RtSlerpDestroy -->|"call"| RwMatrixDestroy_callee
    None_callee[""]
    RtSlerpDestroy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x3b7218` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x3b7228` | No | Yes | RwMatrixDestroy |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3b7248` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86abf8` | — | — | INDIRECTION | No | Yes |
| `0x897a98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtSlerpDestroy | — | WRITE | Yes | Yes |
