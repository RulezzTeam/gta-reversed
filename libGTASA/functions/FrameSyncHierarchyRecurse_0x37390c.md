# Function: `FrameSyncHierarchyRecurse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37390c` |
| **Signature** | `void FrameSyncHierarchyRecurse(RwFrame * frame, RwInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x37390c` .. `0x3739ab` |

## Function Metadata

**Comment:**

basync.cpp:69
DWARF DIE: ee915
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37390c
 * Signature: void FrameSyncHierarchyRecurse(RwFrame * frame, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: ? @ (unique, 0x10000128, 8) | (global)
 * CALLEE: FrameSyncHierarchyRecurse @ 0x37390c | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: uint | uint
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* basync.cpp:69
   DWARF DIE: ee915
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameSyncHierarchyRecurse(RwFrame *frame,RwInt32 flags)

{
  uint flags_00;
  RwFrame *frame_00;
  RwLLLink *pRVar1;
  
  for (; frame != (RwFrame *)0x0; frame = frame->next) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 accumflags@[???] */
    flags_00 = (uint)(frame->object).privateFlags | flags;
    if ((flags_00 >> 2 & 1) != 0) {
      RwMatrixMultiply(&frame->ltm,&frame->modelling,
                       (RwMatrix *)((long)(frame->object).parent + 0x60));
    }
    for (pRVar1 = (frame->objectList).link.next; pRVar1 != &(frame->objectList).link;
        pRVar1 = pRVar1->next) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwLLLink * current@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: RwObjectHasFrame * object@[???] */
      (*(code *)pRVar1[1].next)(pRVar1 + -1);
    }
    frame_00 = frame->child;
    (frame->object).privateFlags = (frame->object).privateFlags & 0xf3;
    FrameSyncHierarchyRecurse(frame_00,flags_00);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373928` | **INT_NOTEQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x373928` | **CBRANCH** | `` | `(ram, 0x373998, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 2 | `0x373928` | **MULTIEQUAL** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x373930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x373930` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x373930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x373934` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Bitwise OR |
| 7 | `0x373934` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x373938` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x373938` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x373938` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x373938` | **CBRANCH** | `` | `(ram, 0x373950, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x37393c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x37393c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37393c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x373940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x373944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x373948` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x60, 8)` | Integer addition |
| 18 | `0x373948` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x373948` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 20 | `0x37394c` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 21 | `0x373954` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 22 | `0x373954` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100000c0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x373954` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x373954` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x373958` | **INT_NOTEQUAL** | `(unique, 0x1000003e, 1)` | `(unique, 0x10000036, 8), (unique, 0x10000120, 8)` | Integer inequality comparison (!=) |
| 26 | `0x373958` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x37395c` | **CBRANCH** | `` | `(ram, 0x373978, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 28 | `0x37395c` | **MULTIEQUAL** | `(unique, 0x10000036, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x373960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 30 | `0x373960` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x373960` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x373964` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000036, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 33 | `0x373968` | **CALLIND** | `` | `(unique, 0x10000128, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x373968` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 35 | `0x37396c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 36 | `0x37396c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x373978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x373978` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x373978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37397c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x37397c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x373984` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf3, 1)` | Bitwise AND |
| 43 | `0x373988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 44 | `0x373988` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x373988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x37398c` | **CALL** | `` | `(ram, 0x37390c, 8), (register, 0x4000, 8), (unique, 0x5a100, 4)` | Direct function call |
| 47 | `0x373990` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x373990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3739a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame_00 | (register, 0x4000, 8) | ? | — | 107 | 115 | 8 |
| flags_00 | (unique, 0x5a100, 4) | ? | — | 39 | 115 | 76 |
| pRVar1 | (unique, 0x10000036, 8) | ? | — | 78 | 436 | 358 |
| pRVar1 | (register, 0x40c0, 8) | ? | — | 73 | 408 | 335 |
| pRVar1 | (register, 0x40c0, 8) | ? | — | 91 | 408 | 317 |
| frame | (unique, 0x100000c0, 8) | ? | — | 33 | 427 | 394 |
| frame | (register, 0x4000, 8) | ? | — | 427 | 427 | 0 |
| frame | (register, 0x40a0, 8) | ? | — | 117 | 427 | 310 |
| flags | (register, 0x4008, 4) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 3 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x10000036, 8) | 0x37395c | INT_NOTEQUAL@0x373958, PTRADD@0x373960, PTRADD@0x373964, PTRSUB@0x37396c |
| frame | (unique, 0x100000c0, 8) | 0x373928 | INT_NOTEQUAL@0x373928, PTRSUB@0x373930, PTRSUB@0x37393c, PTRSUB@0x373940, PTRSUB@0x3739... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37390c | — |
| block_1 | BlockNode | B1 | 0x373928 | — |
| block_2 | BlockNode | B2 | 0x373930 | — |
| block_3 | BlockNode | B3 | 0x37393c | — |
| block_4 | BlockNode | B4 | 0x373950 | — |
| block_5 | BlockNode | B5 | 0x37395c | — |
| block_6 | BlockNode | B6 | 0x373960 | — |
| block_7 | BlockNode | B7 | 0x373978 | — |
| block_8 | BlockNode | B8 | 0x373998 | — |
| stmt_0 | StmtNode | assignment | 0x373928 | 0 |
| expr_1 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x373928 | 1 |
| expr_3 | ExprNode | None (ram, 0x373998, 1), (unique, 0x100000bf, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x373928 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x373930 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373930 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373930 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003f, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373934 | 6 |
| expr_13 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x373934 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x373938 | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373938 | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x373938 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x373938 | 11 |
| expr_23 | ExprNode | None (ram, 0x373950, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x37393c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37393c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37393c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x373940 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c0, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x373944 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c0, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x373948 | 17 |
| expr_35 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x373948 | 18 |
| expr_37 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x373948 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000118, 8) | — | — |
| stmt_40 | StmtNode | call | 0x37394c | 20 |
| expr_41 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_42 | StmtNode | load | 0x373954 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x373954 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000c0, 8), (const, 0xa0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x373954 | 23 |
| expr_47 | ExprNode | (unique, 0x10000077, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x373954 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x373958 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x10000036, 8), (unique, 0x10000120, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x373958 | 26 |
| expr_53 | ExprNode | (unique, 0x10000120, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x37395c | 27 |
| expr_55 | ExprNode | None (ram, 0x373978, 1), (unique, 0x1000003e, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x37395c | 28 |
| expr_57 | ExprNode | (unique, 0x10000036, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x373960 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x373960 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x373960 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x373964 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000036, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_66 | StmtNode | call | 0x373968 | 33 |
| expr_67 | ExprNode | None (unique, 0x10000128, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x373968 | 34 |
| expr_69 | ExprNode | (unique, 0x10000128, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | load | 0x37396c | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37396c | 36 |
| expr_73 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x373978 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x373978 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x373978 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (const, 0x3, 8) | — | — |
| stmt_80 | StmtNode | load | 0x37397c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37397c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0xb0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x373984 | 42 |
| expr_85 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf3, 1) | — | — |
| stmt_86 | StmtNode | store | 0x373988 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x373988 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x373988 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | call | 0x37398c | 46 |
| expr_93 | ExprNode | None (ram, 0x37390c, 8), (register, 0x4000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_94 | StmtNode | load | 0x373990 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x373990 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0xb8, 8) | — | — |
| stmt_98 | StmtNode | return | 0x3739a8 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373928 | (unique, 0x100000bf, 1) = int_notequal((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 1) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x373928 | if ((unique, 0x100000bf, 1)) goto (ram, 0x373998, 1) |  | (ram, 0x373998, 1), (unique, 0x100000bf, 1) | inferred |
| 2 | 0x373928 | (unique, 0x100000c0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 3 | 0x373930 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x373930 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x373930 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003f, 8), (const, 0x3, 8) | inferred |
| 6 | 0x373934 | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 7 | 0x373934 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x373938 | (unique, 0x30900, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 9 | 0x373938 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x373938 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x373938 | if ((unique, 0x30c00, 1)) goto (ram, 0x373950, 1) |  | (ram, 0x373950, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x37393c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x37393c | (unique, 0x1000004f, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x37393c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 15 | 0x373940 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c0, 8), (const, 0x60, 8) | inferred |
| 16 | 0x373944 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c0, 8), (const, 0x20, 8) | inferred |
| 17 | 0x373948 | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x60, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x60, 8) | exact |
| 18 | 0x373948 | (unique, 0x10000110, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x373948 | (unique, 0x23700, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x23700, 8) | (unique, 0x10000118, 8) | inferred |
| 20 | 0x37394c | (ram, 0x330c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 21 | 0x373954 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 22 | 0x373954 | (register, 0x40b8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xa0, 8)) | (register, 0x40b8, 8) | (unique, 0x100000c0, 8), (const, 0xa0, 8) | inferred |
| 23 | 0x373954 | (unique, 0x10000077, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x373954 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 25 | 0x373958 | (unique, 0x1000003e, 1) = int_notequal((unique, 0x10000036, 8), (unique, 0x10000120, 8)) | (unique, 0x1000003e, 1) | (unique, 0x10000036, 8), (unique, 0x10000120, 8) | inferred |
| 26 | 0x373958 | (unique, 0x10000120, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000120, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 27 | 0x37395c | if ((unique, 0x1000003e, 1)) goto (ram, 0x373978, 1) |  | (ram, 0x373978, 1), (unique, 0x1000003e, 1) | inferred |
| 28 | 0x37395c | (unique, 0x10000036, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000036, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 29 | 0x373960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 30 | 0x373960 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 31 | 0x373960 | (unique, 0xc200, 8) = ptradd((unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x373964 | (register, 0x4000, 8) = ptradd((unique, 0x10000036, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (unique, 0x10000036, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 33 | 0x373968 | (unique, 0x10000128, 8)((register, 0x4000, 8)) |  | (unique, 0x10000128, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x373968 | (unique, 0x10000128, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000128, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x37396c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 36 | 0x37396c | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 37 | 0x373978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x373978 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x373978 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (const, 0x3, 8) | inferred |
| 40 | 0x37397c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x37397c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0xb0, 8) | inferred |
| 42 | 0x373984 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf3, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf3, 1) | inferred |
| 43 | 0x373988 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 44 | 0x373988 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x373988 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x3, 8) | inferred |
| 46 | 0x37398c | (ram, 0x37390c, 8)((register, 0x4000, 8), (unique, 0x5a100, 4)) |  | (ram, 0x37390c, 8), (register, 0x4000, 8), (unique, 0x5a100, 4) | inferred |
| 47 | 0x373990 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x373990 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0xb8, 8) | inferred |
| 49 | 0x3739a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x37390c\n0x373928"]
    BB1["Block 1\n0x373928\n0x373928"]
    BB2["Block 2\n0x373930\n0x373938"]
    BB3["Block 3\n0x37393c\n0x37394c"]
    BB4["Block 4\n0x373950\n0x37395c"]
    BB5["Block 5\n0x37395c\n0x37395c"]
    BB6["Block 6\n0x373960\n0x373974"]
    BB7["Block 7\n0x373978\n0x373994"]
    BB8["Block 8\n0x373998\n0x3739a8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37390c | 0x373928 | 0 | 1 |
| 1 | 0x373928 | 0x373928 | 2 | 2 |
| 2 | 0x373930 | 0x373938 | 1 | 2 |
| 3 | 0x37393c | 0x37394c | 1 | 1 |
| 4 | 0x373950 | 0x37395c | 2 | 1 |
| 5 | 0x37395c | 0x37395c | 2 | 2 |
| 6 | 0x373960 | 0x373974 | 1 | 1 |
| 7 | 0x373978 | 0x373994 | 1 | 1 |
| 8 | 0x373998 | 0x3739a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x37390c\n0x37392b"]
    BB1["Block 1\n0x37392c\n0x37392f"]
    BB2["Block 2\n0x373930\n0x37393b"]
    BB3["Block 3\n0x37393c\n0x37394f"]
    BB4["Block 4\n0x373950\n0x37395f"]
    BB5["Block 5\n0x373960\n0x373977"]
    BB6["Block 6\n0x373978\n0x373997"]
    BB7["Block 7\n0x373998\n0x3739ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL CALL"| BB0
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37390c | 0x37392b | 8 |
| 1 | 0x37392c | 0x37392f | 1 |
| 2 | 0x373930 | 0x37393b | 3 |
| 3 | 0x37393c | 0x37394f | 5 |
| 4 | 0x373950 | 0x37395f | 4 |
| 5 | 0x373960 | 0x373977 | 6 |
| 6 | 0x373978 | 0x373997 | 8 |
| 7 | 0x373998 | 0x3739ab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x37390c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameSyncHierarchyRecurse["FrameSyncHierarchyRecurse"]
    _rwFrameSyncDirty_caller["_rwFrameSyncDirty"]
    _rwFrameSyncDirty_caller --> FrameSyncHierarchyRecurse
    FrameSyncHierarchyRecurse_caller["FrameSyncHierarchyRecurse"]
    FrameSyncHierarchyRecurse_caller --> FrameSyncHierarchyRecurse
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    FrameSyncHierarchyRecurse -->|"call"| RwMatrixMultiply_callee
    None_callee[""]
    FrameSyncHierarchyRecurse --->|"indirect"| None_callee
    FrameSyncHierarchyRecurse_callee["FrameSyncHierarchyRecurse"]
    FrameSyncHierarchyRecurse -->|"call"| FrameSyncHierarchyRecurse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameSyncDirty` | `—` | `0x373758` |
| `FrameSyncHierarchyRecurse` | `—` | `0x37390c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x37394c` | No | Yes | RwMatrixMultiply |
| `(unique, 0x10000128, 8)` | `—` | `(unique, 0x10000128, 8)` | `0x373968` | Yes | No |  |
| `FrameSyncHierarchyRecurse` | `—` | `0x37390c` | `0x37398c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868d18` | — | — | INDIRECTION | No | Yes |
| `0x88fee0` | — | — | DATA | No | Yes |
| `0x373810` | _rwFrameSyncDirty | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37398c` | FrameSyncHierarchyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FrameSyncHierarchyRecurse | — | WRITE | Yes | Yes |
