# Function: `RwFrameUpdateObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f7b4` |
| **Signature** | `RwFrame * RwFrameUpdateObjects(RwFrame * frame)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x36f7b4` .. `0x36f81b` |

## Function Metadata

**Comment:**

baframe.cpp:890
DWARF DIE: dd517
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f7b4
 * Signature: RwFrame * RwFrameUpdateObjects(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: byte | byte
 */

/* baframe.cpp:890
   DWARF DIE: dd517
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwFrame * RwFrameUpdateObjects(RwFrame *frame)

{
  byte bVar1;
  void *pvVar2;
  RwFrame *pRVar3;
  
  pvVar2 = RwEngineInstance;
                    /* Unresolved local var: RwUInt32 oldFlags@[???] */
  pRVar3 = frame->root;
  bVar1 = (pRVar3->object).privateFlags;
  if ((bVar1 & 3) == 0) {
    (pRVar3->inDirtyListLink).next = *(RwLLLink **)((long)RwEngineInstance + 0x168);
    (frame->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar2 + 0x168);
    *(RwLLLink **)(*(long *)((long)pvVar2 + 0x168) + 8) = &frame->root->inDirtyListLink;
    *(RwLLLink **)((long)pvVar2 + 0x168) = &frame->root->inDirtyListLink;
    pRVar3 = frame->root;
  }
  (pRVar3->object).privateFlags = bVar1 | 3;
  (frame->object).privateFlags = (frame->object).privateFlags | 0xc;
  return frame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f7b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36f7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36f7b4` | **COPY** | `(unique, 0x100000c4, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 3 | `0x36f7b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x36f7b8` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36f7b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36f7bc` | **INT_AND** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 7 | `0x36f7c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x36f7c0` | **CBRANCH** | `` | `(ram, 0x36f804, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x36f7d0` | **INT_ADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x168, 8)` | Integer addition |
| 10 | `0x36f7d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x36f7d0` | **CAST** | `(unique, 0x100000cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x36f7d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 13 | `0x36f7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4058, 8)` | Store value to memory address |
| 14 | `0x36f7d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36f7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36f7d4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36f7d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x36f7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36f7dc` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x168, 8)` | Integer addition |
| 20 | `0x36f7dc` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 21 | `0x36f7dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 22 | `0x36f7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 23 | `0x36f7e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36f7e0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36f7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36f7e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x36f7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36f7e8` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x168, 8)` | Integer addition |
| 29 | `0x36f7e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x36f7e8` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 31 | `0x36f7e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 32 | `0x36f7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36f7f0` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x36f7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 35 | `0x36f7f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36f7f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 37 | `0x36f7f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x36f7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36f7f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36f7fc` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x168, 8)` | Integer addition |
| 41 | `0x36f7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 42 | `0x36f7fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36f7fc` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 44 | `0x36f7fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 45 | `0x36f800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x36f800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36f804` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 48 | `0x36f804` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x36f804` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x36f808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 51 | `0x36f808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36f808` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36f808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36f80c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x36f80c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36f80c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36f810` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise OR |
| 58 | `0x36f814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 59 | `0x36f814` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x36f814` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x36f814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x36f818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 63 | `0x36f818` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 69 | 127 | 58 |
| pvVar2 | (unique, 0x100000c4, 8) | ? | — | 134 | 142 | 8 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3 | 98 | 95 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 85 | 123 | 38 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 1 | 113 | 112 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 54 | 85 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4048, 8) | 0x36f804 | PTRSUB@0x36f808 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f7b4 | — |
| block_1 | BlockNode | B1 | 0x36f7c4 | — |
| block_2 | BlockNode | B2 | 0x36f804 | — |
| stmt_0 | StmtNode | load | 0x36f7b4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f7b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36f7b4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | load | 0x36f7b8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36f7b8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f7b8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000c, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36f7bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x36f7c0 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x36f7c0 | 8 |
| expr_17 | ExprNode | None (ram, 0x36f804, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x36f7d0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x168, 8) | — | — |
| stmt_20 | StmtNode | load | 0x36f7d0 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36f7d0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36f7d0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x36f7d4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4058, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36f7d4 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36f7d4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36f7d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000024, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x36f7d8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36f7d8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36f7dc | 19 |
| expr_39 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x168, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36f7dc | 20 |
| expr_41 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36f7dc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x36f7e0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36f7e0 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36f7e0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36f7e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x36f7e4 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36f7e4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36f7e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x168, 8) | — | — |
| stmt_58 | StmtNode | load | 0x36f7e8 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36f7e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36f7e8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36f7ec | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36f7f0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x36f7f0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36f7f0 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36f7f0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_74 | StmtNode | load | 0x36f7f4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36f7f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36f7f8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36f7fc | 40 |
| expr_81 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x168, 8) | — | — |
| stmt_82 | StmtNode | store | 0x36f7fc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36f7fc | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36f7fc | 43 |
| expr_87 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36f7fc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_90 | StmtNode | load | 0x36f800 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36f800 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36f804 | 47 |
| expr_95 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x36f804 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36f804 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | store | 0x36f808 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x36f808 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36f808 | 52 |
| expr_105 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36f808 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x3, 8) | — | — |
| stmt_108 | StmtNode | load | 0x36f80c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36f80c | 55 |
| expr_111 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36f80c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36f810 | 57 |
| expr_115 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_116 | StmtNode | store | 0x36f814 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x36f814 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36f814 | 60 |
| expr_121 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36f814 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x3, 8) | — | — |
| stmt_124 | StmtNode | return | 0x36f818 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36f818 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f7b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36f7b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 2 | 0x36f7b4 | (unique, 0x100000c4, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100000c4, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36f7b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x36f7b8 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36f7b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000c, 8), (const, 0x3, 8) | inferred |
| 6 | 0x36f7bc | (unique, 0x10000000, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 7 | 0x36f7c0 | (unique, 0x31300, 1) = int_equal((unique, 0x10000000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x36f7c0 | if ((unique, 0x31300, 1)) goto (ram, 0x36f804, 1) |  | (ram, 0x36f804, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x36f7d0 | (unique, 0x100000d4, 8) = (unique, 0x100000cc, 8) + (const, 0x168, 8) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x168, 8) | exact |
| 10 | 0x36f7d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x36f7d0 | (unique, 0x100000cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000cc, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x36f7d0 | (unique, 0xc200, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8) | inferred |
| 13 | 0x36f7d4 | *((unique, 0x10000024, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (register, 0x4058, 8) | exact |
| 14 | 0x36f7d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11, 4) | inferred |
| 15 | 0x36f7d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 16 | 0x36f7d4 | (unique, 0x10000024, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 17 | 0x36f7d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x36f7d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 19 | 0x36f7dc | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (const, 0x168, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x168, 8) | exact |
| 20 | 0x36f7dc | (unique, 0x100000dc, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000c4, 8) | inferred |
| 21 | 0x36f7dc | (unique, 0x23700, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e4, 8) | inferred |
| 22 | 0x36f7e0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 23 | 0x36f7e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 24 | 0x36f7e0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000034, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 25 | 0x36f7e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 26 | 0x36f7e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x36f7e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 28 | 0x36f7e8 | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0x168, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x168, 8) | exact |
| 29 | 0x36f7e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x36f7e8 | (unique, 0x100000ec, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000c4, 8) | inferred |
| 31 | 0x36f7e8 | (unique, 0xc200, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8) | inferred |
| 32 | 0x36f7ec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 33 | 0x36f7f0 | (unique, 0x100000fc, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100000fc, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 34 | 0x36f7f0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 35 | 0x36f7f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 36 | 0x36f7f0 | (unique, 0xc200, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8) | inferred |
| 37 | 0x36f7f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x36f7f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 39 | 0x36f7f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 40 | 0x36f7fc | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (const, 0x168, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x168, 8) | exact |
| 41 | 0x36f7fc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 42 | 0x36f7fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 43 | 0x36f7fc | (unique, 0x10000104, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000c4, 8) | inferred |
| 44 | 0x36f7fc | (unique, 0xc200, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8) | inferred |
| 45 | 0x36f800 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x36f800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 47 | 0x36f804 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 48 | 0x36f804 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 49 | 0x36f804 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x36f808 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 51 | 0x36f808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 52 | 0x36f808 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 53 | 0x36f808 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x3, 8) | inferred |
| 54 | 0x36f80c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x36f80c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x36f80c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x3, 8) | inferred |
| 57 | 0x36f810 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 58 | 0x36f814 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 59 | 0x36f814 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 60 | 0x36f814 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x36f814 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x3, 8) | inferred |
| 62 | 0x36f818 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x36f818 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36f7b4\n0x36f7c0"]
    BB1["Block 1\n0x36f7c4\n0x36f800"]
    BB2["Block 2\n0x36f804\n0x36f818"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f7b4 | 0x36f7c0 | 0 | 2 |
| 1 | 0x36f7c4 | 0x36f800 | 1 | 1 |
| 2 | 0x36f804 | 0x36f818 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36f7b4\n0x36f7c3"]
    BB1["Block 1\n0x36f7c4\n0x36f803"]
    BB2["Block 2\n0x36f804\n0x36f81b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f7b4 | 0x36f7c3 | 4 |
| 1 | 0x36f7c4 | 0x36f803 | 16 |
| 2 | 0x36f804 | 0x36f81b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameUpdateObjects["RwFrameUpdateObjects"]
    RwFrameUpdateObjects_caller["RwFrameUpdateObjects"]
    RwFrameUpdateObjects_caller --> RwFrameUpdateObjects
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942078` | — | — | DATA | No | Yes |
| `0x321f9c` | RwFrameUpdateObjects | — | COMPUTED_CALL | Yes | Yes |
| `0x8689e0` | — | — | INDIRECTION | No | Yes |
| `0x88f1d0` | — | — | DATA | No | Yes |
