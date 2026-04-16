# Function: `RwFrameForAllChildren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ffcc` |
| **Signature** | `RwFrame * RwFrameForAllChildren(RwFrame * frame, RwFrameCallBack callBack, void * data)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x36ffcc` .. `0x37001b` |

## Function Metadata

**Comment:**

baframe.cpp:1240
DWARF DIE: ddaf0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ffcc
 * Signature: RwFrame * RwFrameForAllChildren(RwFrame * frame, RwFrameCallBack callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwFrameCallBack _func_RwFrame_ptr_RwFrame_ptr_void_ptr * | typedef RwFrameCallBack _func_RwFrame_ptr_RwFrame_ptr_void_ptr
 * TYPE: void * | void
 */

/* baframe.cpp:1240
   DWARF DIE: ddaf0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RwFrameForAllChildren(RwFrame *frame,RwFrameCallBack callBack,void *data)

{
  RwFrame *pRVar1;
  RwFrame *pRVar2;
  RwFrame *pRVar3;
  
                    /* Unresolved local var: RwFrame * childFrame@[???] */
  pRVar1 = frame->child;
  do {
    if (pRVar1 == (RwFrame *)0x0) {
      return frame;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * nextChildFrame@[???] */
    pRVar3 = pRVar1->next;
    pRVar2 = (*callBack)(pRVar1,data);
    pRVar1 = pRVar3;
  } while (pRVar2 != (RwFrame *)0x0);
  return frame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36ffe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36ffe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36ffe8` | **COPY** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x36ffec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x36ffec` | **CBRANCH** | `` | `(ram, 0x370008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x36ffec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000021, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x36fff0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x36fff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36fff8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x370004` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x370004` | **CBRANCH** | `` | `(ram, 0x36ffec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x370004` | **COPY** | `(unique, 0x10000021, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12 | `0x370008` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x370008` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x370018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x370018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 37 | 40 | 3 |
| pRVar1 | (unique, 0x10000019, 8) | ? | — | 87 | 124 | 37 |
| pRVar1 | (unique, 0x10000021, 8) | ? | — | 87 | 125 | 38 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 30 | 123 | 93 |
| frame | (register, 0x4000, 8) | ? | — | 42 | 122 | 80 |
| callBack | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| data | (register, 0x4010, 8) | ? | — | 37 | 37 | 0 |
| pRVar3 | (register, 0x40b0, 8) | ? | — | 33 | 125 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| callBack | typedef RwFrameCallBack _func_RwFrame_ptr_RwFrame_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x36ffec | INT_EQUAL@0x36ffec, PTRSUB@0x36fff0, CALLIND@0x36fff8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ffcc | — |
| block_1 | BlockNode | B1 | 0x36ffec | — |
| block_2 | BlockNode | B2 | 0x370008 | — |
| block_3 | BlockNode | B3 | 0x36fff0 | — |
| block_4 | BlockNode | B4 | 0x370008 | — |
| stmt_0 | StmtNode | load | 0x36ffe0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36ffe0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36ffe8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36ffec | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x36ffec | 4 |
| expr_9 | ExprNode | None (ram, 0x370008, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x36ffec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_12 | StmtNode | load | 0x36fff0 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36fff0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x36fff8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x370004 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x370004 | 10 |
| expr_21 | ExprNode | None (ram, 0x36ffec, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x370004 | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x370008 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x370008 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x370018 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x370018 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36ffe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36ffe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 2 | 0x36ffe8 | (unique, 0x10000019, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x36ffec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x36ffec | if ((unique, 0x31600, 1)) goto (ram, 0x370008, 1) |  | (ram, 0x370008, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x36ffec | (register, 0x4000, 8) = phi((unique, 0x10000019, 8), (unique, 0x10000021, 8)) | (register, 0x4000, 8) | (unique, 0x10000019, 8), (unique, 0x10000021, 8) | inferred |
| 6 | 0x36fff0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x36fff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 8 | 0x36fff8 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x370004 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x370004 | if ((unique, 0x31400, 1)) goto (ram, 0x36ffec, 1) |  | (ram, 0x36ffec, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x370004 | (unique, 0x10000021, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000021, 8) | (register, 0x40b0, 8) | inferred |
| 12 | 0x370008 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x370008 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x370018 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x370018 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x36ffcc\n0x36ffe8"]
    BB1["Block 1\n0x36ffec\n0x36ffec"]
    BB2["Block 2\n0x370008\n0x370018"]
    BB3["Block 3\n0x36fff0\n0x370004"]
    BB4["Block 4\n0x370008\n0x370018"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36ffcc | 0x36ffe8 | 0 | 1 |
| 1 | 0x36ffec | 0x36ffec | 2 | 2 |
| 2 | 0x370008 | 0x370018 | 1 | 0 |
| 3 | 0x36fff0 | 0x370004 | 1 | 2 |
| 4 | 0x370008 | 0x370018 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x36ffcc\n0x36ffeb"]
    BB1["Block 1\n0x36ffec\n0x36ffef"]
    BB2["Block 2\n0x36fff0\n0x370007"]
    BB3["Block 3\n0x370008\n0x37001b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ffcc | 0x36ffeb | 8 |
| 1 | 0x36ffec | 0x36ffef | 1 |
| 2 | 0x36fff0 | 0x370007 | 6 |
| 3 | 0x370008 | 0x37001b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | callBack | typedef RwFrameCallBack _func_RwFrame... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameForAllChildren["RwFrameForAllChildren"]
    RwFrameForAllChildren_caller["RwFrameForAllChildren"]
    RwFrameForAllChildren_caller --> RwFrameForAllChildren
    None_callee[""]
    RwFrameForAllChildren --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x36fff8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944668` | — | — | DATA | No | Yes |
| `0x326b7c` | RwFrameForAllChildren | — | COMPUTED_CALL | Yes | Yes |
| `0x868a68` | — | — | INDIRECTION | No | Yes |
| `0x88f3d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwFrameForAllChildren | — | WRITE | Yes | Yes |
