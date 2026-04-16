# Function: `Initialize`

> **Qualified Name:** `RenderQueue::Initialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367c44` |
| **Signature** | `void Initialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x367c44` .. `0x367cd3` |

## Function Metadata

**Comment:**

RenderQueue.cpp:390
DWARF DIE: bb1f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367c44
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: void Initialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: RenderQueue @ 0x366f94 | RenderQueue
 * CALLEE: OS_ThreadUnmakeCurrent @ 0x3244a0 | (global)
 * CALLEE: OS_SemaphoreCreate @ 0x328860 | (global)
 * CALLEE: OS_ThreadLaunch @ 0x319ad0 | (global)
 * TYPE: RenderQueue * | RenderQueue
 */

/* RenderQueue.cpp:390
   DWARF DIE: bb1f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderQueue::Initialize(void)

{
  RenderQueue *this;
  
  this = operator_new(0x430);
  RenderQueue(this);
  renderQueue = this;
  if (this->multiThread != false) {
    OS_ThreadUnmakeCurrent();
    GraphicsFlushSemaphore = OS_SemaphoreCreate();
    GraphicsFinishSemaphore = OS_SemaphoreCreate();
    GraphicsThreadHandle = OS_ThreadLaunch(GraphicsThread,(void *)0x0,2,"RenderQueue",0,OSTP_MAX);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x367c54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x430, 8)` | Direct function call |
| 1 | `0x367c54` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x367c54` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x367c54` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x367c54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x367c5c` | **CALL** | `` | `(ram, 0x366f94, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x367c5c` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x367c5c` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x367c5c` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x367c5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x367c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x367c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x367c70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x367c70` | **CBRANCH** | `` | `(ram, 0x367cc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x367c70` | **COPY** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x367c74` | **CALL** | `` | `(ram, 0x3244a0, 8)` | Direct function call |
| 16 | `0x367c74` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x367c74` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x367c74` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x367c74` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x10000057, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x367c78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328860, 8)` | Direct function call |
| 21 | `0x367c78` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x367c78` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x367c78` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x367c78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x367c88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328860, 8)` | Direct function call |
| 26 | `0x367c88` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x367c88` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(register, 0x4000, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x367c88` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x367c88` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x367cb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319ad0, 8), (unique, 0x10000037, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 31 | `0x367cb8` | **INDIRECT** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x367cb8` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x367cb8` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(register, 0x4000, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x367cb8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x367cb8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x367968, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x367cb8` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x8132c9, 8)` | Direct copy/assignment of a value |
| 37 | `0x367cc8` | **MULTIEQUAL** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x367cc8` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x367cc8` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x367cc8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(unique, 0x10000057, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x367cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x367cd0` | **COPY** | `(ram, 0x99a218, 8)` | `(ram, 0x99a218, 8)` | Direct copy/assignment of a value |
| 43 | `0x367cd0` | **COPY** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8)` | Direct copy/assignment of a value |
| 44 | `0x367cd0` | **COPY** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8)` | Direct copy/assignment of a value |
| 45 | `0x367cd0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 255 | 237 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367c44 | — |
| block_1 | BlockNode | B1 | 0x367c74 | — |
| block_2 | BlockNode | B2 | 0x367cc8 | — |
| stmt_0 | StmtNode | call | 0x367c54 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x430, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367c54 | 1 |
| expr_3 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x367c54 | 2 |
| expr_5 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x367c54 | 3 |
| expr_7 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x367c54 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | call | 0x367c5c | 5 |
| expr_11 | ExprNode | None (ram, 0x366f94, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x367c5c | 6 |
| expr_13 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x367c5c | 7 |
| expr_15 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x367c5c | 8 |
| expr_17 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x367c5c | 9 |
| expr_19 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15, 4) | — | — |
| stmt_20 | StmtNode | load | 0x367c64 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x367c64 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x367c70 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x367c70 | 13 |
| expr_27 | ExprNode | None (ram, 0x367cc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x367c70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x367c74 | 15 |
| expr_31 | ExprNode | None (ram, 0x3244a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x367c74 | 16 |
| expr_33 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x367c74 | 17 |
| expr_35 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x367c74 | 18 |
| expr_37 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x367c74 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (unique, 0x10000057, 8), (const, 0x21, 4) | — | — |
| stmt_40 | StmtNode | call | 0x367c78 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x328860, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x367c78 | 21 |
| expr_43 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x23, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x367c78 | 22 |
| expr_45 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x23, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x367c78 | 23 |
| expr_47 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x23, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x367c78 | 24 |
| expr_49 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x23, 4) | — | — |
| stmt_50 | StmtNode | call | 0x367c88 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x328860, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x367c88 | 26 |
| expr_53 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x2a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x367c88 | 27 |
| expr_55 | ExprNode | (ram, 0x99a220, 8) (register, 0x4000, 8), (const, 0x2a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x367c88 | 28 |
| expr_57 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x367c88 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2a, 4) | — | — |
| stmt_60 | StmtNode | call | 0x367cb8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x319ad0, 8), (unique, 0x10000037, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x367cb8 | 31 |
| expr_63 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x367cb8 | 32 |
| expr_65 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x367cb8 | 33 |
| expr_67 | ExprNode | (ram, 0x99a228, 8) (register, 0x4000, 8), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x367cb8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x367cb8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x367968, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x367cb8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003f, 8) (const, 0x8132c9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x367cc8 | 37 |
| expr_75 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x367cc8 | 38 |
| expr_77 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x367cc8 | 39 |
| expr_79 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x367cc8 | 40 |
| expr_81 | ExprNode | (ram, 0x99a238, 8) (unique, 0x10000057, 8), (ram, 0x99a238, 8) | — | — |
| stmt_82 | StmtNode | return | 0x367cd0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x367cd0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a218, 8) (ram, 0x99a218, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x367cd0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x367cd0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x367cd0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367c54 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x430, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x430, 8) | inferred |
| 1 | 0x367c54 | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x12, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x12, 4) | inferred |
| 2 | 0x367c54 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x12, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x12, 4) | inferred |
| 3 | 0x367c54 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x12, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x12, 4) | inferred |
| 4 | 0x367c54 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12, 4) | inferred |
| 5 | 0x367c5c | (ram, 0x366f94, 8)((register, 0x4000, 8)) |  | (ram, 0x366f94, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x367c5c | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x15, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x15, 4) | inferred |
| 7 | 0x367c5c | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x15, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x15, 4) | inferred |
| 8 | 0x367c5c | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x15, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x15, 4) | inferred |
| 9 | 0x367c5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15, 4) | inferred |
| 10 | 0x367c64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x367c64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 12 | 0x367c70 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x367c70 | if ((unique, 0x31500, 1)) goto (ram, 0x367cc8, 1) |  | (ram, 0x367cc8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x367c70 | (unique, 0x10000057, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x367c74 | (ram, 0x3244a0, 8)() |  | (ram, 0x3244a0, 8) | inferred |
| 16 | 0x367c74 | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x21, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x21, 4) | inferred |
| 17 | 0x367c74 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x21, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x21, 4) | inferred |
| 18 | 0x367c74 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x21, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x21, 4) | inferred |
| 19 | 0x367c74 | (ram, 0x99a238, 8) = indirect((unique, 0x10000057, 8), (const, 0x21, 4)) | (ram, 0x99a238, 8) | (unique, 0x10000057, 8), (const, 0x21, 4) | inferred |
| 20 | 0x367c78 | (register, 0x4000, 8) = (ram, 0x328860, 8)() | (register, 0x4000, 8) | (ram, 0x328860, 8) | inferred |
| 21 | 0x367c78 | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x23, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x23, 4) | inferred |
| 22 | 0x367c78 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x23, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x23, 4) | inferred |
| 23 | 0x367c78 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x23, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x23, 4) | inferred |
| 24 | 0x367c78 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x23, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x23, 4) | inferred |
| 25 | 0x367c88 | (register, 0x4000, 8) = (ram, 0x328860, 8)() | (register, 0x4000, 8) | (ram, 0x328860, 8) | inferred |
| 26 | 0x367c88 | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x2a, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x2a, 4) | inferred |
| 27 | 0x367c88 | (ram, 0x99a220, 8) = indirect((register, 0x4000, 8), (const, 0x2a, 4)) | (ram, 0x99a220, 8) | (register, 0x4000, 8), (const, 0x2a, 4) | inferred |
| 28 | 0x367c88 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x2a, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x2a, 4) | inferred |
| 29 | 0x367c88 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2a, 4) | inferred |
| 30 | 0x367cb8 | (register, 0x4000, 8) = (ram, 0x319ad0, 8)((unique, 0x10000037, 8), (const, 0x0, 8), (const, 0x2, 4), (unique, 0x1000003f, 8), (const, 0x0, 4), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x319ad0, 8), (unique, 0x10000037, 8), (const, 0x0, 8), (cons... | inferred |
| 31 | 0x367cb8 | (ram, 0x99a218, 8) = indirect((ram, 0x99a218, 8), (const, 0x43, 4)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (const, 0x43, 4) | inferred |
| 32 | 0x367cb8 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x43, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x43, 4) | inferred |
| 33 | 0x367cb8 | (ram, 0x99a228, 8) = indirect((register, 0x4000, 8), (const, 0x43, 4)) | (ram, 0x99a228, 8) | (register, 0x4000, 8), (const, 0x43, 4) | inferred |
| 34 | 0x367cb8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x43, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x43, 4) | inferred |
| 35 | 0x367cb8 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x367968, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x367968, 8) | inferred |
| 36 | 0x367cb8 | (unique, 0x1000003f, 8) = copy((const, 0x8132c9, 8)) | (unique, 0x1000003f, 8) | (const, 0x8132c9, 8) | inferred |
| 37 | 0x367cc8 | (ram, 0x99a218, 8) = phi((ram, 0x99a218, 8), (register, 0x4000, 8)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x367cc8 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 39 | 0x367cc8 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 40 | 0x367cc8 | (ram, 0x99a238, 8) = phi((unique, 0x10000057, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (unique, 0x10000057, 8), (ram, 0x99a238, 8) | inferred |
| 41 | 0x367cd0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x367cd0 | (ram, 0x99a218, 8) = copy((ram, 0x99a218, 8)) | (ram, 0x99a218, 8) | (ram, 0x99a218, 8) | inferred |
| 43 | 0x367cd0 | (ram, 0x99a220, 8) = copy((ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8) | inferred |
| 44 | 0x367cd0 | (ram, 0x99a228, 8) = copy((ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8) | inferred |
| 45 | 0x367cd0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x367c44\n0x367c70"]
    BB1["Block 1\n0x367c74\n0x367cc4"]
    BB2["Block 2\n0x367cc8\n0x367cd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367c44 | 0x367c70 | 0 | 2 |
| 1 | 0x367c74 | 0x367cc4 | 1 | 1 |
| 2 | 0x367cc8 | 0x367cd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x367c44\n0x367c73"]
    BB1["Block 1\n0x367c74\n0x367cc7"]
    BB2["Block 2\n0x367cc8\n0x367cd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x367c44 | 0x367c73 | 12 |
| 1 | 0x367c74 | 0x367cc7 | 21 |
| 2 | 0x367cc8 | 0x367cd3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x366f94, 8) |
| call_arg | callee: (ram, 0x3244a0, 8) |
| call_arg | callee: (ram, 0x328860, 8) |
| call_arg | callee: (ram, 0x328860, 8) |
| call_arg | callee: (ram, 0x319ad0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialize["Initialize"]
    Initialize_caller["Initialize"]
    Initialize_caller --> Initialize
    operator_new_callee["operator.new"]
    Initialize -->|"call"| operator_new_callee
    RenderQueue_callee["RenderQueue"]
    Initialize -->|"call"| RenderQueue_callee
    OS_ThreadUnmakeCurrent_callee["OS_ThreadUnmakeCurrent"]
    Initialize -->|"call"| OS_ThreadUnmakeCurrent_callee
    OS_SemaphoreCreate_callee["OS_SemaphoreCreate"]
    Initialize -->|"call"| OS_SemaphoreCreate_callee
    OS_SemaphoreCreate_callee["OS_SemaphoreCreate"]
    Initialize -->|"call"| OS_SemaphoreCreate_callee
    OS_ThreadLaunch_callee["OS_ThreadLaunch"]
    Initialize -->|"call"| OS_ThreadLaunch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `RenderQueue` | `0x32a840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x367c54` | No | Yes | operator.new |
| `RenderQueue` | `RenderQueue` | `0x366f94` | `0x367c5c` | No | No |  |
| `OS_ThreadUnmakeCurrent` | `—` | `0x3244a0` | `0x367c74` | No | Yes | OS_ThreadUnmakeCurrent |
| `OS_SemaphoreCreate` | `—` | `0x328860` | `0x367c78` | No | Yes | OS_SemaphoreCreate |
| `OS_SemaphoreCreate` | `—` | `0x328860` | `0x367c88` | No | Yes | OS_SemaphoreCreate |
| `OS_ThreadLaunch` | `—` | `0x319ad0` | `0x367cb8` | No | Yes | OS_ThreadLaunch |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464d0` | — | — | DATA | No | Yes |
| `0x32a84c` | RenderQueue::Initialize | RenderQueue | COMPUTED_CALL | Yes | Yes |
| `0x8685f8` | — | — | INDIRECTION | No | Yes |
| `0x88e278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RenderQueue::Initialize | RenderQueue | WRITE | Yes | Yes |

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

