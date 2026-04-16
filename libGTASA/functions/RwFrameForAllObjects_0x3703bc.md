# Function: `RwFrameForAllObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3703bc` |
| **Signature** | `RwFrame * RwFrameForAllObjects(RwFrame * frame, RwObjectCallBack callBack, void * data)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3703bc` .. `0x37041b` |

## Function Metadata

**Comment:**

baframe.cpp:1606
DWARF DIE: dde0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3703bc
 * Signature: RwFrame * RwFrameForAllObjects(RwFrame * frame, RwObjectCallBack callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwObject * | RwObject
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwObjectCallBack _func_RwObject_ptr_RwObject_ptr_void_ptr * | typedef RwObjectCallBack _func_RwObject_ptr_RwObject_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: RwLLLink * | RwLLLink
 */

/* baframe.cpp:1606
   DWARF DIE: dde0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RwFrameForAllObjects(RwFrame *frame,RwObjectCallBack callBack,void *data)

{
  RwLLLink *pRVar1;
  RwObject *pRVar2;
  
                    /* Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * current@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar1 = (frame->objectList).link.next;
  do {
    if (pRVar1 == &(frame->objectList).link) {
      return frame;
    }
    pRVar2 = (RwObject *)(pRVar1 + -1);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwObject * object@[???] */
    pRVar1 = pRVar1->next;
    pRVar2 = (*callBack)(pRVar2,data);
  } while (pRVar2 != (RwObject *)0x0);
  return frame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3703d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x3703d8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3703d8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3703d8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3703e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000041, 8)` | Integer equality comparison (==) |
| 5 | `0x3703e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3703e4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x3703e8` | **CBRANCH** | `` | `(ram, 0x370404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3703ec` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 9 | `0x3703ec` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3703ec` | **PTRADD** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3703ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 12 | `0x3703f4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x370400` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x370400` | **CBRANCH** | `` | `(ram, 0x3703e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x370404` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x370404` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x370418` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x370418` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 50 | 160 | 110 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 50 | 53 | 3 |
| frame | (register, 0x4000, 8) | ? | — | 55 | 153 | 98 |
| callBack | (register, 0x4008, 8) | ? | — | 50 | 50 | 0 |
| data | (register, 0x4010, 8) | ? | — | 50 | 50 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 38 | 158 | 120 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 31 | 114 | 83 |
| pRVar1 | (register, 0x40b8, 8) | ? | — | 46 | 114 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| callBack | typedef RwObjectCallBack _func_RwObject_ptr_RwObject_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwObject * | (register, 0x4000, 8) |
| pRVar2 | RwObject * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwLLLink * | (register, 0x4000, 8) |
| pRVar1 | RwLLLink * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x3703e4 | INT_EQUAL@0x3703e4, PTRADD@0x3703ec, PTRSUB@0x3703ec |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3703bc | — |
| block_1 | BlockNode | B1 | 0x3703e4 | — |
| block_2 | BlockNode | B2 | 0x370404 | — |
| block_3 | BlockNode | B3 | 0x3703ec | — |
| block_4 | BlockNode | B4 | 0x370404 | — |
| stmt_0 | StmtNode | load | 0x3703d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3703d8 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3703d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3703d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3703e4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000041, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3703e4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3703e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3703e8 | 7 |
| expr_15 | ExprNode | None (ram, 0x370404, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3703ec | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3703ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3703ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_22 | StmtNode | assignment | 0x3703ec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000049, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3703f4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x370400 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x370400 | 14 |
| expr_29 | ExprNode | None (ram, 0x3703e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x370404 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x370404 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x370418 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x370418 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3703d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x3703d8 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 2 | 0x3703d8 | (unique, 0x10000019, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3703d8 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3703e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000041, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000041, 8) | inferred |
| 5 | 0x3703e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 6 | 0x3703e4 | (unique, 0x10000041, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x3703e8 | if ((register, 0x108, 1)) goto (ram, 0x370404, 1) |  | (ram, 0x370404, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3703ec | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 9 | 0x3703ec | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3703ec | (unique, 0x10000049, 8) = ptradd((register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 11 | 0x3703ec | (register, 0x4000, 8) = cast((unique, 0x10000049, 8)) | (register, 0x4000, 8) | (unique, 0x10000049, 8) | inferred |
| 12 | 0x3703f4 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x370400 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x370400 | if ((unique, 0x31400, 1)) goto (ram, 0x3703e4, 1) |  | (ram, 0x3703e4, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x370404 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x370404 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x370418 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x370418 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3703bc\n0x3703e0"]
    BB1["Block 1\n0x3703e4\n0x3703e8"]
    BB2["Block 2\n0x370404\n0x370418"]
    BB3["Block 3\n0x3703ec\n0x370400"]
    BB4["Block 4\n0x370404\n0x370418"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3703bc | 0x3703e0 | 0 | 1 |
| 1 | 0x3703e4 | 0x3703e8 | 2 | 2 |
| 2 | 0x370404 | 0x370418 | 1 | 0 |
| 3 | 0x3703ec | 0x370400 | 1 | 2 |
| 4 | 0x370404 | 0x370418 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3703bc\n0x3703e3"]
    BB1["Block 1\n0x3703e4\n0x3703eb"]
    BB2["Block 2\n0x3703ec\n0x370403"]
    BB3["Block 3\n0x370404\n0x37041b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3703bc | 0x3703e3 | 10 |
| 1 | 0x3703e4 | 0x3703eb | 2 |
| 2 | 0x3703ec | 0x370403 | 6 |
| 3 | 0x370404 | 0x37041b | 6 |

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
| parameter | callBack | typedef RwObjectCallBack _func_RwObje... |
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
    RwFrameForAllObjects["RwFrameForAllObjects"]
    RwFrameForAllObjects_caller["RwFrameForAllObjects"]
    RwFrameForAllObjects_caller --> RwFrameForAllObjects
    None_callee[""]
    RwFrameForAllObjects --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameForAllObjects` | `—` | `0x327a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3703f4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944dd0` | — | — | DATA | No | Yes |
| `0x327a4c` | RwFrameForAllObjects | — | COMPUTED_CALL | Yes | Yes |
| `0x868aa8` | — | — | INDIRECTION | No | Yes |
| `0x88f4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwFrameForAllObjects | — | WRITE | Yes | Yes |
