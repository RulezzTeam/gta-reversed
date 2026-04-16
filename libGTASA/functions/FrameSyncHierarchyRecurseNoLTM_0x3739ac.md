# Function: `FrameSyncHierarchyRecurseNoLTM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3739ac` |
| **Signature** | `void FrameSyncHierarchyRecurseNoLTM(RwFrame * frame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3739ac` .. `0x373a1b` |

## Function Metadata

**Comment:**

basync.cpp:134
DWARF DIE: ee9af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3739ac
 * Signature: void FrameSyncHierarchyRecurseNoLTM(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x100000ce, 8) | (global)
 * CALLEE: FrameSyncHierarchyRecurseNoLTM @ 0x3739ac | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwLLLink * | RwLLLink
 */

/* basync.cpp:134
   DWARF DIE: ee9af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameSyncHierarchyRecurseNoLTM(RwFrame *frame)

{
  RwFrame *frame_00;
  RwLLLink *pRVar1;
  
  for (; frame != (RwFrame *)0x0; frame = frame->next) {
    for (pRVar1 = (frame->objectList).link.next; pRVar1 != &(frame->objectList).link;
        pRVar1 = pRVar1->next) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwLLLink * current@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: RwObjectHasFrame * object@[???] */
      (*(code *)pRVar1[1].next)(pRVar1 + -1);
    }
    frame_00 = frame->child;
    (frame->object).privateFlags = (frame->object).privateFlags & 0xf7;
    FrameSyncHierarchyRecurseNoLTM(frame_00);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3739c0` | **INT_NOTEQUAL** | `(unique, 0x10000085, 1)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3739c0` | **CBRANCH** | `` | `(ram, 0x373a0c, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3739c0` | **MULTIEQUAL** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x3739cc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 4 | `0x3739cc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000086, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3739cc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3739cc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3739d0` | **INT_NOTEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x1000002c, 8), (unique, 0x100000c6, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3739d0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x3739d4` | **CBRANCH** | `` | `(ram, 0x3739f0, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3739d4` | **MULTIEQUAL** | `(unique, 0x1000002c, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3739d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 12 | `0x3739d8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3739d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3739dc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 15 | `0x3739e0` | **CALLIND** | `` | `(unique, 0x100000ce, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x3739e0` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x3739e4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 18 | `0x3739e4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3739f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x3739f0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3739f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000055, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3739f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3739f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3739f8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 25 | `0x3739fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 26 | `0x3739fc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3739fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x373a00` | **CALL** | `` | `(ram, 0x3739ac, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x373a04` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x373a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x373a18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (unique, 0x10000086, 8) | ? | — | 26 | 274 | 248 |
| frame | (register, 0x4000, 8) | ? | — | 274 | 274 | 0 |
| frame | (register, 0x4098, 8) | ? | — | 74 | 274 | 200 |
| pRVar1 | (unique, 0x1000002c, 8) | ? | — | 36 | 281 | 245 |
| pRVar1 | (register, 0x40b0, 8) | ? | — | 31 | 261 | 230 |
| pRVar1 | (register, 0x40b0, 8) | ? | — | 49 | 261 | 212 |
| frame_00 | (register, 0x4000, 8) | ? | — | 65 | 72 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frame | (unique, 0x10000086, 8) | 0x3739c0 | INT_NOTEQUAL@0x3739c0, PTRSUB@0x3739cc, PTRSUB@0x3739f0, PTRSUB@0x3739f4, PTRSUB@0x3739... |
| pRVar1 | (unique, 0x1000002c, 8) | 0x3739d4 | INT_NOTEQUAL@0x3739d0, PTRADD@0x3739d8, PTRADD@0x3739dc, PTRSUB@0x3739e4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3739ac | — |
| block_1 | BlockNode | B1 | 0x3739c0 | — |
| block_2 | BlockNode | B2 | 0x3739c8 | — |
| block_3 | BlockNode | B3 | 0x3739d4 | — |
| block_4 | BlockNode | B4 | 0x3739d8 | — |
| block_5 | BlockNode | B5 | 0x3739f0 | — |
| block_6 | BlockNode | B6 | 0x373a0c | — |
| stmt_0 | StmtNode | assignment | 0x3739c0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000085, 1) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3739c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x373a0c, 1), (unique, 0x10000085, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3739c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3739cc | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3739cc | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000086, 8), (const, 0xa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3739cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3739cc | 6 |
| expr_13 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3739d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 1) (unique, 0x1000002c, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3739d0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3739d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3739f0, 1), (unique, 0x10000034, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3739d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3739d8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3739d8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3739d8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3739dc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_30 | StmtNode | call | 0x3739e0 | 15 |
| expr_31 | ExprNode | None (unique, 0x100000ce, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3739e0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3739e4 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3739e4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3739f0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3739f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3739f0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000055, 8), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3739f4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3739f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0xb0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3739f8 | 24 |
| expr_49 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_50 | StmtNode | store | 0x3739fc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3739fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3739fc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x3, 8) | — | — |
| stmt_56 | StmtNode | call | 0x373a00 | 28 |
| expr_57 | ExprNode | None (ram, 0x3739ac, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x373a04 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x373a04 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0xb8, 8) | — | — |
| stmt_62 | StmtNode | return | 0x373a18 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3739c0 | (unique, 0x10000085, 1) = int_notequal((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000085, 1) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3739c0 | if ((unique, 0x10000085, 1)) goto (ram, 0x373a0c, 1) |  | (ram, 0x373a0c, 1), (unique, 0x10000085, 1) | inferred |
| 2 | 0x3739c0 | (unique, 0x10000086, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 3 | 0x3739cc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 4 | 0x3739cc | (register, 0x40a8, 8) = ptrsub((unique, 0x10000086, 8), (const, 0xa0, 8)) | (register, 0x40a8, 8) | (unique, 0x10000086, 8), (const, 0xa0, 8) | inferred |
| 5 | 0x3739cc | (unique, 0x1000003d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3739cc | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3739d0 | (unique, 0x10000034, 1) = int_notequal((unique, 0x1000002c, 8), (unique, 0x100000c6, 8)) | (unique, 0x10000034, 1) | (unique, 0x1000002c, 8), (unique, 0x100000c6, 8) | inferred |
| 8 | 0x3739d0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100000c6, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3739d4 | if ((unique, 0x10000034, 1)) goto (ram, 0x3739f0, 1) |  | (ram, 0x3739f0, 1), (unique, 0x10000034, 1) | inferred |
| 10 | 0x3739d4 | (unique, 0x1000002c, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000002c, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 11 | 0x3739d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 12 | 0x3739d8 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3739d8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x3739dc | (register, 0x4000, 8) = ptradd((unique, 0x1000002c, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 15 | 0x3739e0 | (unique, 0x100000ce, 8)((register, 0x4000, 8)) |  | (unique, 0x100000ce, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3739e0 | (unique, 0x100000ce, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x3739e4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 18 | 0x3739e4 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3739f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x3739f0 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3739f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000055, 8), (const, 0x3, 8) | inferred |
| 22 | 0x3739f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3739f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0xb0, 8) | inferred |
| 24 | 0x3739f8 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 25 | 0x3739fc | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 26 | 0x3739fc | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3739fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x3, 8) | inferred |
| 28 | 0x373a00 | (ram, 0x3739ac, 8)((register, 0x4000, 8)) |  | (ram, 0x3739ac, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x373a04 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x373a04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0xb8, 8) | inferred |
| 31 | 0x373a18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3739ac\n0x3739c0"]
    BB1["Block 1\n0x3739c0\n0x3739c0"]
    BB2["Block 2\n0x3739c8\n0x3739d4"]
    BB3["Block 3\n0x3739d4\n0x3739d4"]
    BB4["Block 4\n0x3739d8\n0x3739ec"]
    BB5["Block 5\n0x3739f0\n0x373a08"]
    BB6["Block 6\n0x373a0c\n0x373a18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3739ac | 0x3739c0 | 0 | 1 |
| 1 | 0x3739c0 | 0x3739c0 | 2 | 2 |
| 2 | 0x3739c8 | 0x3739d4 | 1 | 1 |
| 3 | 0x3739d4 | 0x3739d4 | 2 | 2 |
| 4 | 0x3739d8 | 0x3739ec | 1 | 1 |
| 5 | 0x3739f0 | 0x373a08 | 1 | 1 |
| 6 | 0x373a0c | 0x373a18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3739ac\n0x3739c3"]
    BB1["Block 1\n0x3739c4\n0x3739c7"]
    BB2["Block 2\n0x3739c8\n0x3739d7"]
    BB3["Block 3\n0x3739d8\n0x3739ef"]
    BB4["Block 4\n0x3739f0\n0x373a0b"]
    BB5["Block 5\n0x373a0c\n0x373a1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL CALL"| BB0
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3739ac | 0x3739c3 | 6 |
| 1 | 0x3739c4 | 0x3739c7 | 1 |
| 2 | 0x3739c8 | 0x3739d7 | 4 |
| 3 | 0x3739d8 | 0x3739ef | 6 |
| 4 | 0x3739f0 | 0x373a0b | 7 |
| 5 | 0x373a0c | 0x373a1b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x100000ce, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3739ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameSyncHierarchyRecurseNoLTM["FrameSyncHierarchyRecurseNoLTM"]
    FrameSyncHierarchyRecurseNoLTM_caller["FrameSyncHierarchyRecurseNoLTM"]
    FrameSyncHierarchyRecurseNoLTM_caller --> FrameSyncHierarchyRecurseNoLTM
    _rwFrameSyncDirty_caller["_rwFrameSyncDirty"]
    _rwFrameSyncDirty_caller --> FrameSyncHierarchyRecurseNoLTM
    None_callee[""]
    FrameSyncHierarchyRecurseNoLTM --->|"indirect"| None_callee
    FrameSyncHierarchyRecurseNoLTM_callee["FrameSyncHierarchyRecurseNoLTM"]
    FrameSyncHierarchyRecurseNoLTM -->|"call"| FrameSyncHierarchyRecurseNoLTM_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrameSyncHierarchyRecurseNoLTM` | `—` | `0x3739ac` |
| `_rwFrameSyncDirty` | `—` | `0x373758` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x100000ce, 8)` | `—` | `(unique, 0x100000ce, 8)` | `0x3739e0` | Yes | No |  |
| `FrameSyncHierarchyRecurseNoLTM` | `—` | `0x3739ac` | `0x373a00` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868d20` | — | — | INDIRECTION | No | Yes |
| `0x88ff08` | — | — | DATA | No | Yes |
| `0x3737c0` | _rwFrameSyncDirty | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373a00` | FrameSyncHierarchyRecurseNoLTM | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FrameSyncHierarchyRecurseNoLTM | — | WRITE | Yes | Yes |
