# Function: `Kill`

> **Qualified Name:** `RenderQueue::Kill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367cd4` |
| **Signature** | `void Kill(void)` |
| **Return Type** | `void` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x367cd4` .. `0x367d57` |

## Function Metadata

**Comment:**

RenderQueue.cpp:411
DWARF DIE: bb227
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367cd4
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: void Kill(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadWait @ 0x3262f0 | (global)
 * CALLEE: OS_ThreadClose @ 0x32afb0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: RenderQueue * | RenderQueue
 */

/* RenderQueue.cpp:411
   DWARF DIE: bb227
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderQueue::Kill(void)

{
  RenderQueue *pRVar1;
  
  if (renderQueue->multiThread != false) {
    KillGraphicsThread = true;
    OS_ThreadWait(GraphicsThreadHandle);
    OS_ThreadClose(GraphicsThreadHandle);
    GraphicsThreadHandle = (OSThreadHandle)0x0;
  }
  pRVar1 = renderQueue;
  if (renderQueue != (RenderQueue *)0x0) {
                    /* Begin: inline void ~RenderQueue(RenderQueue * this) */
    free(renderQueue->queueStart);
    operator_delete(pRVar1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x367cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x367cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x367cf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x367cf4` | **CBRANCH** | `` | `(ram, 0x367d28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x367d10` | **COPY** | `(ram, 0x99a230, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x367d14` | **CALL** | `` | `(ram, 0x3262f0, 8), (ram, 0x99a218, 8)` | Direct function call |
| 6 | `0x367d14` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x367d14` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x367d14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x367d1c` | **CALL** | `` | `(ram, 0x32afb0, 8), (ram, 0x99a218, 8)` | Direct function call |
| 10 | `0x367d1c` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x367d1c` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x367d1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x367d24` | **COPY** | `(ram, 0x99a218, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x367d28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x367d28` | **CBRANCH** | `` | `(ram, 0x367d48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x367d28` | **MULTIEQUAL** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (ram, 0x99a218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x367d28` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x367d28` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x367d28` | **COPY** | `(unique, 0x10000036, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 20 | `0x367d2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x367d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x367d30` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x367d30` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x367d30` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x367d30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x367d44` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000036, 8)` | Direct function call |
| 27 | `0x367d44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x367d44` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x367d44` | **COPY** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8)` | Direct copy/assignment of a value |
| 30 | `0x367d44` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x367d44` | **COPY** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1)` | Direct copy/assignment of a value |
| 32 | `0x367d44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x367d44` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 34 | `0x367d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x367d54` | **COPY** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8)` | Direct copy/assignment of a value |
| 36 | `0x367d54` | **COPY** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1)` | Direct copy/assignment of a value |
| 37 | `0x367d54` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x10000036, 8) | ? | — | 77 | 208 | 131 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367cd4 | — |
| block_1 | BlockNode | B1 | 0x367cf8 | — |
| block_2 | BlockNode | B2 | 0x367d28 | — |
| block_3 | BlockNode | B3 | 0x367d48 | — |
| block_4 | BlockNode | B4 | 0x367d2c | — |
| stmt_0 | StmtNode | load | 0x367cf0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367cf0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x367cf4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x367cf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x367d28, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x367d10 | 4 |
| expr_9 | ExprNode | (ram, 0x99a230, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x367d14 | 5 |
| expr_11 | ExprNode | None (ram, 0x3262f0, 8), (ram, 0x99a218, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x367d14 | 6 |
| expr_13 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x367d14 | 7 |
| expr_15 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x367d14 | 8 |
| expr_17 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | call | 0x367d1c | 9 |
| expr_19 | ExprNode | None (ram, 0x32afb0, 8), (ram, 0x99a218, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x367d1c | 10 |
| expr_21 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x367d1c | 11 |
| expr_23 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x367d1c | 12 |
| expr_25 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x367d24 | 13 |
| expr_27 | ExprNode | (ram, 0x99a218, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x367d28 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a238, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x367d28 | 15 |
| expr_31 | ExprNode | None (ram, 0x367d48, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x367d28 | 16 |
| expr_33 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (ram, 0x99a218, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x367d28 | 17 |
| expr_35 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x367d28 | 18 |
| expr_37 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x367d28 | 19 |
| expr_39 | ExprNode | (unique, 0x10000036, 8) (ram, 0x99a238, 8) | — | — |
| stmt_40 | StmtNode | load | 0x367d2c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x367d2c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x367d30 | 22 |
| expr_45 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x367d30 | 23 |
| expr_47 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x367d30 | 24 |
| expr_49 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x367d30 | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | call | 0x367d44 | 26 |
| expr_53 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000036, 8) | — | — |
| stmt_54 | StmtNode | return | 0x367d44 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x367d44 | 28 |
| expr_57 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x4d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x367d44 | 29 |
| expr_59 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x367d44 | 30 |
| expr_61 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x367d44 | 31 |
| expr_63 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x367d44 | 32 |
| expr_65 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x367d44 | 33 |
| expr_67 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_68 | StmtNode | return | 0x367d54 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x367d54 | 35 |
| expr_71 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x367d54 | 36 |
| expr_73 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x367d54 | 37 |
| expr_75 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x367cf0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e8, 8) | inferred |
| 2 | 0x367cf4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x367cf4 | if ((unique, 0x31500, 1)) goto (ram, 0x367d28, 1) |  | (ram, 0x367d28, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x367d10 | (ram, 0x99a230, 1) = copy((const, 0x1, 1)) | (ram, 0x99a230, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x367d14 | (ram, 0x3262f0, 8)((ram, 0x99a218, 8)) |  | (ram, 0x3262f0, 8), (ram, 0x99a218, 8) | inferred |
| 6 | 0x367d14 | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x2d, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x2d, 4) | inferred |
| 7 | 0x367d14 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x2d, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x2d, 4) | inferred |
| 8 | 0x367d14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d, 4) | inferred |
| 9 | 0x367d1c | (ram, 0x32afb0, 8)((ram, 0x99a218, 8)) |  | (ram, 0x32afb0, 8), (ram, 0x99a218, 8) | inferred |
| 10 | 0x367d1c | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x31, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x31, 4) | inferred |
| 11 | 0x367d1c | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x31, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x31, 4) | inferred |
| 12 | 0x367d1c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x31, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x31, 4) | inferred |
| 13 | 0x367d24 | (ram, 0x99a218, 8) = copy((const, 0x0, 8)) | (ram, 0x99a218, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x367d28 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a238, 8), (const, 0x0, 8) | inferred |
| 15 | 0x367d28 | if ((unique, 0x31600, 1)) goto (ram, 0x367d48, 1) |  | (ram, 0x367d48, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x367d28 | (ram, 0x99a218, 8) = phi((ram, 0x99a218, 8), (ram, 0x99a218, 8)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (ram, 0x99a218, 8) | inferred |
| 17 | 0x367d28 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 18 | 0x367d28 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 19 | 0x367d28 | (unique, 0x10000036, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000036, 8) | (ram, 0x99a238, 8) | inferred |
| 20 | 0x367d2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x367d2c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f8, 8) | inferred |
| 22 | 0x367d30 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x367d30 | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x3c, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x367d30 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x3c, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x367d30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3c, 4) | inferred |
| 26 | 0x367d44 | (ram, 0x3209a0, 8)((unique, 0x10000036, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000036, 8) | inferred |
| 27 | 0x367d44 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x367d44 | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x4d, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x4d, 4) | inferred |
| 29 | 0x367d44 | (ram, 0x99a218, 8) = copy((ram, 0x99a218, 8)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8) | inferred |
| 30 | 0x367d44 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x4d, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x4d, 4) | inferred |
| 31 | 0x367d44 | (ram, 0x99a230, 1) = copy((ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1) | inferred |
| 32 | 0x367d44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 33 | 0x367d44 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 34 | 0x367d54 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x367d54 | (ram, 0x99a218, 8) = copy((ram, 0x99a218, 8)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8) | inferred |
| 36 | 0x367d54 | (ram, 0x99a230, 1) = copy((ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1) | inferred |
| 37 | 0x367d54 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x367cd4\n0x367cf4"]
    BB1["Block 1\n0x367cf8\n0x367d24"]
    BB2["Block 2\n0x367d28\n0x367d28"]
    BB3["Block 3\n0x367d48\n0x367d54"]
    BB4["Block 4\n0x367d2c\n0x367d44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367cd4 | 0x367cf4 | 0 | 2 |
| 1 | 0x367cf8 | 0x367d24 | 1 | 1 |
| 2 | 0x367d28 | 0x367d28 | 2 | 2 |
| 3 | 0x367d48 | 0x367d54 | 1 | 0 |
| 4 | 0x367d2c | 0x367d44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x367cd4\n0x367cf7"]
    BB1["Block 1\n0x367cf8\n0x367d27"]
    BB2["Block 2\n0x367d28\n0x367d2b"]
    BB3["Block 3\n0x367d2c\n0x367d47"]
    BB4["Block 4\n0x367d48\n0x367d57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x367cd4 | 0x367cf7 | 9 |
| 1 | 0x367cf8 | 0x367d27 | 12 |
| 2 | 0x367d28 | 0x367d2b | 1 |
| 3 | 0x367d2c | 0x367d47 | 7 |
| 4 | 0x367d48 | 0x367d57 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3262f0, 8) |
| call_arg | callee: (ram, 0x32afb0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Kill["Kill"]
    Kill_caller["Kill"]
    Kill_caller --> Kill
    OS_ThreadWait_callee["OS_ThreadWait"]
    Kill -->|"call"| OS_ThreadWait_callee
    OS_ThreadClose_callee["OS_ThreadClose"]
    Kill -->|"call"| OS_ThreadClose_callee
    free_callee["free"]
    Kill -->|"call"| free_callee
    operator_delete_callee["operator.delete"]
    Kill -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Kill` | `RenderQueue` | `0x323a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadWait` | `—` | `0x3262f0` | `0x367d14` | No | Yes | OS_ThreadWait |
| `OS_ThreadClose` | `—` | `0x32afb0` | `0x367d1c` | No | Yes | OS_ThreadClose |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x367d30` | No | Yes | free |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x367d44` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942de0` | — | — | DATA | No | Yes |
| `0x323a6c` | RenderQueue::Kill | RenderQueue | COMPUTED_CALL | Yes | Yes |
| `0x868600` | — | — | INDIRECTION | No | Yes |
| `0x88e298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RenderQueue::Kill | RenderQueue | WRITE | Yes | Yes |

## Class Context: `RenderQueue`

```mermaid
classDiagram
    class RenderQueue {
        RQCommandFunction[50] commands
        int[50] commandSizes
        char *[50] commandNames
        bool multiThread
        bool useMutex
        Kill()
        Process()
        Initialize()
        Finish()
        Flush()
    }
    note "No inheritance relations found"
```

