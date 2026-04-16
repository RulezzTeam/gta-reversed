# Function: `RwFrameCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37001c` |
| **Signature** | `RwInt32 RwFrameCount(RwFrame * frame)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x37001c` .. `0x37005f` |

## Function Metadata

**Comment:**

baframe.cpp:1284
DWARF DIE: ddb6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37001c
 * Signature: RwInt32 RwFrameCount(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameCount @ 0x37001c | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 */

/* baframe.cpp:1284
   DWARF DIE: ddb6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RwFrameCount(RwFrame *frame)

{
  RwInt32 RVar1;
  int iVar2;
  RwFrame *frame_00;
  
                    /* Unresolved local var: RwInt32 numFrames@[???] */
  frame_00 = frame->child;
  if (frame_00 == (RwFrame *)0x0) {
    iVar2 = 1;
  }
  else {
    iVar2 = 1;
    do {
      RVar1 = RwFrameCount(frame_00);
      frame_00 = frame_00->next;
      iVar2 = RVar1 + iVar2;
    } while (frame_00 != (RwFrame *)0x0);
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370028` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x370028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37002c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x37002c` | **CBRANCH** | `` | `(ram, 0x37004c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x370030` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x370034` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x370034` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x370038` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37001c, 8), (register, 0x40a0, 8)` | Direct function call |
| 8 | `0x37003c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x37003c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x370040` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Integer addition |
| 11 | `0x370044` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x370044` | **CBRANCH** | `` | `(ram, 0x370034, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x37004c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x370050` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x37005c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x37005c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame_00 | (register, 0x40a0, 8) | ? | — | 26 | 120 | 94 |
| frame_00 | (register, 0x40a0, 8) | ? | — | 20 | 96 | 76 |
| frame_00 | (register, 0x40a0, 8) | ? | — | 28 | 96 | 68 |
| RVar1 | (register, 0x4000, 4) | ? | — | 26 | 32 | 6 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 32 | 104 | 72 |
| iVar2 | (register, 0x4098, 4) | ? | — | 85 | 104 | 19 |
| iVar2 | (register, 0x4098, 4) | ? | — | 104 | 105 | 1 |
| iVar2 | (register, 0x4098, 4) | ? | — | 32 | 103 | 71 |
| iVar2 | (register, 0x4098, 4) | ? | — | 103 | 106 | 3 |
| frame | (register, 0x4000, 8) | ? | — | 119 | 119 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frame_00 | (register, 0x40a0, 8) | 0x370034 | CALL@0x370038, PTRSUB@0x37003c |
| iVar2 | (register, 0x4098, 4) | 0x370050 | COPY@0x37005c |
| iVar2 | (register, 0x4098, 4) | 0x370034 | INT_ADD@0x370040 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37001c | — |
| block_1 | BlockNode | B1 | 0x37004c | — |
| block_2 | BlockNode | B2 | 0x370030 | — |
| block_3 | BlockNode | B3 | 0x370034 | — |
| block_4 | BlockNode | B4 | 0x370050 | — |
| stmt_0 | StmtNode | load | 0x370028 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x370028 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37002c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x37002c | 3 |
| expr_7 | ExprNode | None (ram, 0x37004c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x370030 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x370034 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x370034 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_14 | StmtNode | call | 0x370038 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x37001c, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x37003c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37003c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0xb8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x370040 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4098, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x370044 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x370044 | 12 |
| expr_25 | ExprNode | None (ram, 0x370034, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x37004c | 13 |
| expr_27 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x370050 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | return | 0x37005c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37005c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370028 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x370028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 2 | 0x37002c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37002c | if ((unique, 0x31600, 1)) goto (ram, 0x37004c, 1) |  | (ram, 0x37004c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x370030 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x370034 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x370034 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 7 | 0x370038 | (register, 0x4000, 4) = (ram, 0x37001c, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x37001c, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x37003c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x37003c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xb8, 8) | inferred |
| 10 | 0x370040 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4098, 4) | exact |
| 11 | 0x370044 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x370044 | if ((unique, 0x31400, 1)) goto (ram, 0x370034, 1) |  | (ram, 0x370034, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x37004c | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x370050 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 15 | 0x37005c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x37005c | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x37001c\n0x37002c"]
    BB1["Block 1\n0x37004c\n0x37004c"]
    BB2["Block 2\n0x370030\n0x370030"]
    BB3["Block 3\n0x370034\n0x370044"]
    BB4["Block 4\n0x370050\n0x37005c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37001c | 0x37002c | 0 | 2 |
| 1 | 0x37004c | 0x37004c | 1 | 1 |
| 2 | 0x370030 | 0x370030 | 1 | 1 |
| 3 | 0x370034 | 0x370044 | 2 | 2 |
| 4 | 0x370050 | 0x37005c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x37001c\n0x37002f"]
    BB1["Block 1\n0x370030\n0x370033"]
    BB2["Block 2\n0x370034\n0x370047"]
    BB3["Block 3\n0x370048\n0x37004b"]
    BB4["Block 4\n0x37004c\n0x37004f"]
    BB5["Block 5\n0x370050\n0x37005f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37001c | 0x37002f | 5 |
| 1 | 0x370030 | 0x370033 | 1 |
| 2 | 0x370034 | 0x370047 | 5 |
| 3 | 0x370048 | 0x37004b | 1 |
| 4 | 0x37004c | 0x37004f | 1 |
| 5 | 0x370050 | 0x37005f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37001c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameCount["RwFrameCount"]
    RwFrameCount_caller["RwFrameCount"]
    RwFrameCount_caller --> RwFrameCount
    RwFrameCount_caller["RwFrameCount"]
    RwFrameCount_caller --> RwFrameCount
    RwFrameCount_callee["RwFrameCount"]
    RwFrameCount -->|"call"| RwFrameCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameCount` | `—` | `0x31c8f0` |
| `RwFrameCount` | `—` | `0x37001c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameCount` | `—` | `0x37001c` | `0x370038` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f528` | — | — | DATA | No | Yes |
| `0x31c8fc` | RwFrameCount | — | COMPUTED_CALL | Yes | Yes |
| `0x868a70` | — | — | INDIRECTION | No | Yes |
| `0x88f3f8` | — | — | DATA | No | Yes |
| `0x370038` | RwFrameCount | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwFrameCount | — | WRITE | Yes | Yes |
