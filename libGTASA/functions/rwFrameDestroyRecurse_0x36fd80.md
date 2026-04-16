# Function: `rwFrameDestroyRecurse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36fd80` |
| **Signature** | `void rwFrameDestroyRecurse(RwFrame * frame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x36fd80` .. `0x36fe0f` |

## Function Metadata

**Comment:**

baframe.cpp:804
DWARF DIE: dd957
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36fd80
 * Signature: void rwFrameDestroyRecurse(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwFrameDestroyRecurse @ 0x36fd80 | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* baframe.cpp:804
   DWARF DIE: dd957
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void rwFrameDestroyRecurse(RwFrame *frame)

{
  RwFrame *frame_00;
  RwFrame *pRVar1;
  
  if (frame == (RwFrame *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * child@[???] */
  frame_00 = frame->child;
  while (frame_00 != (RwFrame *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwFrame * nextChild@[???] */
    pRVar1 = frame_00->next;
    rwFrameDestroyRecurse(frame_00);
    frame_00 = pRVar1;
  }
                    /* Begin: inline void rwFrameDestroyRecurseDestroyLeaf(RwFrame * frame)
                       Begin: inline void FrameDestroyRecurseDeInitLeaf(RwFrame * frame) */
  _rwPluginRegistryDeInitObject(&frameTKList,frame);
  if (((frame->object).privateFlags & 3) != 0) {
    ((frame->inDirtyListLink).prev)->next = (frame->inDirtyListLink).next;
    ((frame->inDirtyListLink).next)->prev = (frame->inDirtyListLink).prev;
  }
                    /* WARNING: Could not recover jumptable at 0x0036fe00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11frameModule_0),frame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36fd90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x36fd90` | **CBRANCH** | `` | `(ram, 0x36fe04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x36fd94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36fd94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36fd98` | **INT_NOTEQUAL** | `(unique, 0x10000027, 1)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x36fd98` | **CBRANCH** | `` | `(ram, 0x36fdac, 1), (unique, 0x10000027, 1)` | Conditional branch based on boolean condition |
| 6 | `0x36fd98` | **MULTIEQUAL** | `(unique, 0x1000001f, 8)` | `(unique, 0x100000bd, 8), (unique, 0x100000c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x36fd98` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(ram, 0x99a628, 4), (ram, 0x99a628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x36fd98` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x36fd98` | **COPY** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x36fd9c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x36fd9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001f, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36fda0` | **CALL** | `` | `(ram, 0x36fd80, 8), (unique, 0x1000001f, 8)` | Direct function call |
| 13 | `0x36fda0` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(unique, 0x10000028, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36fda0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36fda8` | **COPY** | `(unique, 0x100000c5, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 16 | `0x36fdb8` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x1000002d, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x36fdb8` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(unique, 0x10000028, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36fdb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36fdb8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36fdbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x36fdbc` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36fdbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000045, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36fdc0` | **INT_AND** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 24 | `0x36fdc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000001b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x36fdc4` | **CBRANCH** | `` | `(ram, 0x36fdd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x36fdc8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 27 | `0x36fdc8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 28 | `0x36fdc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36fdc8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36fdc8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36fdc8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36fdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 33 | `0x36fdcc` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36fdcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36fdcc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36fdd0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 37 | `0x36fdd0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 38 | `0x36fdd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36fdd0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36fdd0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x36fdd0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36fdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 43 | `0x36fdd4` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36fdd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36fdd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x36fdd8` | **MULTIEQUAL** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (ram, 0x99a628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x36fdd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x36fde4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a628, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x36fdf4` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x270, 8)` | Integer addition |
| 50 | `0x36fdf4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x36fdf4` | **CAST** | `(unique, 0x100000cd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x36fdf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 53 | `0x36fdf8` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (register, 0x4048, 8)` | Integer addition |
| 54 | `0x36fdf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x36fdf8` | **CAST** | `(unique, 0x100000dd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 56 | `0x36fdf8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 57 | `0x36fe00` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x36fe00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 59 | `0x36fe00` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x36fe00` | **COPY** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4)` | Direct copy/assignment of a value |
| 61 | `0x36fe00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36fe00` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 63 | `0x36fe0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x36fe0c` | **COPY** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4)` | Direct copy/assignment of a value |
| 65 | `0x36fe0c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 27 | 250 | 223 |
| frame_00 | (unique, 0x1000001f, 8) | ? | — | 24 | 233 | 209 |
| frame_00 | (unique, 0x100000bd, 8) | ? | — | 218 | 249 | 31 |
| frame_00 | (unique, 0x100000c5, 8) | ? | — | 218 | 250 | 32 |
| frame | (register, 0x4000, 8) | ? | — | 20 | 243 | 223 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frame_00 | (unique, 0x1000001f, 8) | 0x36fd98 | INT_NOTEQUAL@0x36fd98, PTRSUB@0x36fd9c, CALL@0x36fda0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36fd80 | — |
| block_1 | BlockNode | B1 | 0x36fd94 | — |
| block_2 | BlockNode | B2 | 0x36fd98 | — |
| block_3 | BlockNode | B3 | 0x36fd9c | — |
| block_4 | BlockNode | B4 | 0x36fdac | — |
| block_5 | BlockNode | B5 | 0x36fdc8 | — |
| block_6 | BlockNode | B6 | 0x36fdd8 | — |
| block_7 | BlockNode | B7 | 0x36fe04 | — |
| stmt_0 | StmtNode | assignment | 0x36fd90 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x36fd90 | 1 |
| expr_3 | ExprNode | None (ram, 0x36fe04, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x36fd94 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36fd94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36fd98 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 1) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x36fd98 | 5 |
| expr_11 | ExprNode | None (ram, 0x36fdac, 1), (unique, 0x10000027, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x36fd98 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 8) (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36fd98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 4) (ram, 0x99a628, 4), (ram, 0x99a628, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36fd98 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36fd98 | 9 |
| expr_19 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x36fd9c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36fd9c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001f, 8), (const, 0xb8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x36fda0 | 12 |
| expr_25 | ExprNode | None (ram, 0x36fd80, 8), (unique, 0x1000001f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36fda0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a628, 4) (unique, 0x10000028, 4), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36fda0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36fda8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c5, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x36fdb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x1000002d, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36fdb8 | 17 |
| expr_35 | ExprNode | (ram, 0x99a628, 4) (unique, 0x10000028, 4), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36fdb8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36fdb8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |
| stmt_40 | StmtNode | load | 0x36fdbc | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36fdbc | 21 |
| expr_43 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36fdbc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000045, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36fdc0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x36fdc4 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000001b, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x36fdc4 | 25 |
| expr_51 | ExprNode | None (ram, 0x36fdd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x36fdc8 | 26 |
| expr_53 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x36fdc8 | 27 |
| expr_55 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36fdc8 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36fdc8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36fdc8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36fdc8 | 31 |
| expr_63 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x36fdcc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36fdcc | 33 |
| expr_67 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x35, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36fdcc | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36fdcc | 35 |
| expr_71 | ExprNode | (unique, 0x10000075, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x36fdd0 | 36 |
| expr_73 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_74 | StmtNode | load | 0x36fdd0 | 37 |
| expr_75 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36fdd0 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36fdd0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36fdd0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x36fdd0 | 41 |
| expr_83 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x36fdd4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36fdd4 | 43 |
| expr_87 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x3d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36fdd4 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36fdd4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36fdd8 | 46 |
| expr_93 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (ram, 0x99a628, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36fdd8 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36fde4 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (ram, 0x99a628, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36fdf4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x270, 8) | — | — |
| stmt_100 | StmtNode | load | 0x36fdf4 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36fdf4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36fdf4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36fdf8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | load | 0x36fdf8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36fdf8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000dd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36fdf8 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_114 | StmtNode | call | 0x36fe00 | 57 |
| expr_115 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x36fe00 | 58 |
| expr_117 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36fe00 | 59 |
| expr_119 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x5d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36fe00 | 60 |
| expr_121 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36fe00 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36fe00 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | return | 0x36fe0c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36fe0c | 64 |
| expr_129 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36fe0c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36fd90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x36fd90 | if ((unique, 0x31600, 1)) goto (ram, 0x36fe04, 1) |  | (ram, 0x36fe04, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x36fd94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36fd94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 4 | 0x36fd98 | (unique, 0x10000027, 1) = int_notequal((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x10000027, 1) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36fd98 | if ((unique, 0x10000027, 1)) goto (ram, 0x36fdac, 1) |  | (ram, 0x36fdac, 1), (unique, 0x10000027, 1) | inferred |
| 6 | 0x36fd98 | (unique, 0x1000001f, 8) = phi((unique, 0x100000bd, 8), (unique, 0x100000c5, 8)) | (unique, 0x1000001f, 8) | (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | inferred |
| 7 | 0x36fd98 | (unique, 0x10000028, 4) = phi((ram, 0x99a628, 4), (ram, 0x99a628, 4)) | (unique, 0x10000028, 4) | (ram, 0x99a628, 4), (ram, 0x99a628, 4) | inferred |
| 8 | 0x36fd98 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 9 | 0x36fd98 | (unique, 0x100000bd, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x36fd9c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x36fd9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001f, 8), (const, 0xb8, 8) | inferred |
| 12 | 0x36fda0 | (ram, 0x36fd80, 8)((unique, 0x1000001f, 8)) |  | (ram, 0x36fd80, 8), (unique, 0x1000001f, 8) | inferred |
| 13 | 0x36fda0 | (ram, 0x99a628, 4) = indirect((unique, 0x10000028, 4), (const, 0x1d, 4)) | (ram, 0x99a628, 4) | (unique, 0x10000028, 4), (const, 0x1d, 4) | inferred |
| 14 | 0x36fda0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d, 4) | inferred |
| 15 | 0x36fda8 | (unique, 0x100000c5, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000c5, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x36fdb8 | (ram, 0x3299a0, 8)((unique, 0x1000002d, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x1000002d, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x36fdb8 | (ram, 0x99a628, 4) = indirect((unique, 0x10000028, 4), (const, 0x26, 4)) | (ram, 0x99a628, 4) | (unique, 0x10000028, 4), (const, 0x26, 4) | inferred |
| 18 | 0x36fdb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 19 | 0x36fdb8 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 20 | 0x36fdbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x36fdbc | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36fdbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000045, 8), (const, 0x3, 8) | inferred |
| 23 | 0x36fdc0 | (unique, 0x1000001b, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 24 | 0x36fdc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000001b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000001b, 1), (const, 0x0, 1) | inferred |
| 25 | 0x36fdc4 | if ((unique, 0x31500, 1)) goto (ram, 0x36fdd8, 1) |  | (ram, 0x36fdd8, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x36fdc8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 27 | 0x36fdc8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 28 | 0x36fdc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x36fdc8 | (unique, 0x1000005d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x36fdc8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x36fdc8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 32 | 0x36fdcc | *((unique, 0x10000075, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x48400, 8) | exact |
| 33 | 0x36fdcc | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x35, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x35, 4) | inferred |
| 34 | 0x36fdcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 35 | 0x36fdcc | (unique, 0x10000075, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 36 | 0x36fdd0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 37 | 0x36fdd0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 38 | 0x36fdd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x36fdd0 | (unique, 0x10000085, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x36fdd0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x36fdd0 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 42 | 0x36fdd4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 43 | 0x36fdd4 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x3d, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x3d, 4) | inferred |
| 44 | 0x36fdd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 45 | 0x36fdd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 46 | 0x36fdd8 | (ram, 0x99a628, 4) = phi((ram, 0x99a628, 4), (ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (ram, 0x99a628, 4) | inferred |
| 47 | 0x36fdd8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x36fde4 | (register, 0x4048, 8) = int_sext((ram, 0x99a628, 4)) | (register, 0x4048, 8) | (ram, 0x99a628, 4) | inferred |
| 49 | 0x36fdf4 | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (const, 0x270, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x270, 8) | exact |
| 50 | 0x36fdf4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x36fdf4 | (unique, 0x100000cd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000cd, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x36fdf4 | (unique, 0xc200, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8) | inferred |
| 53 | 0x36fdf8 | (unique, 0x100000e5, 8) = (unique, 0x100000dd, 8) + (register, 0x4048, 8) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (register, 0x4048, 8) | exact |
| 54 | 0x36fdf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x36fdf8 | (unique, 0x100000dd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000dd, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x36fdf8 | (unique, 0xe300, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8) | inferred |
| 57 | 0x36fe00 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x36fe00 | return  |  | (const, 0x1, 4) | inferred |
| 59 | 0x36fe00 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x5d, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x5d, 4) | inferred |
| 60 | 0x36fe00 | (ram, 0x99a628, 4) = copy((ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4) | inferred |
| 61 | 0x36fe00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 62 | 0x36fe00 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x36fe0c | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x36fe0c | (ram, 0x99a628, 4) = copy((ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4) | inferred |
| 65 | 0x36fe0c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x36fd80\n0x36fd90"]
    BB1["Block 1\n0x36fd94\n0x36fd98"]
    BB2["Block 2\n0x36fd98\n0x36fd98"]
    BB3["Block 3\n0x36fd9c\n0x36fda8"]
    BB4["Block 4\n0x36fdac\n0x36fdc4"]
    BB5["Block 5\n0x36fdc8\n0x36fdd4"]
    BB6["Block 6\n0x36fdd8\n0x36fe00"]
    BB7["Block 7\n0x36fe04\n0x36fe0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36fd80 | 0x36fd90 | 0 | 2 |
| 1 | 0x36fd94 | 0x36fd98 | 1 | 1 |
| 2 | 0x36fd98 | 0x36fd98 | 2 | 2 |
| 3 | 0x36fd9c | 0x36fda8 | 1 | 1 |
| 4 | 0x36fdac | 0x36fdc4 | 1 | 2 |
| 5 | 0x36fdc8 | 0x36fdd4 | 1 | 1 |
| 6 | 0x36fdd8 | 0x36fe00 | 2 | 0 |
| 7 | 0x36fe04 | 0x36fe0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x36fd80\n0x36fd93"]
    BB1["Block 1\n0x36fd94\n0x36fd9b"]
    BB2["Block 2\n0x36fd9c\n0x36fdab"]
    BB3["Block 3\n0x36fdac\n0x36fdc7"]
    BB4["Block 4\n0x36fdc8\n0x36fdd7"]
    BB5["Block 5\n0x36fdd8\n0x36fe03"]
    BB6["Block 6\n0x36fe04\n0x36fe0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36fd80 | 0x36fd93 | 5 |
| 1 | 0x36fd94 | 0x36fd9b | 2 |
| 2 | 0x36fd9c | 0x36fdab | 4 |
| 3 | 0x36fdac | 0x36fdc7 | 7 |
| 4 | 0x36fdc8 | 0x36fdd7 | 4 |
| 5 | 0x36fdd8 | 0x36fe03 | 11 |
| 6 | 0x36fe04 | 0x36fe0f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36fd80, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    rwFrameDestroyRecurse["rwFrameDestroyRecurse"]
    RwFrameDestroyHierarchy_caller["RwFrameDestroyHierarchy"]
    RwFrameDestroyHierarchy_caller --> rwFrameDestroyRecurse
    rwFrameCloneRecurse_caller["rwFrameCloneRecurse"]
    rwFrameCloneRecurse_caller --> rwFrameDestroyRecurse
    rwFrameDestroyRecurse_caller["rwFrameDestroyRecurse"]
    rwFrameDestroyRecurse_caller --> rwFrameDestroyRecurse
    rwFrameDestroyRecurse_callee["rwFrameDestroyRecurse"]
    rwFrameDestroyRecurse -->|"call"| rwFrameDestroyRecurse_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    rwFrameDestroyRecurse -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    rwFrameDestroyRecurse --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameDestroyHierarchy` | `—` | `0x36fd68` |
| `rwFrameCloneRecurse` | `—` | `0x36f698` |
| `rwFrameDestroyRecurse` | `—` | `0x36fd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwFrameDestroyRecurse` | `—` | `0x36fd80` | `0x36fda0` | No | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x36fdb8` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x36fe00` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868a48` | — | — | INDIRECTION | No | Yes |
| `0x88f358` | — | — | DATA | No | Yes |
| `0x36f798` | rwFrameCloneRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fda0` | rwFrameDestroyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fd70` | RwFrameDestroyHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | rwFrameDestroyRecurse | — | WRITE | Yes | Yes |
