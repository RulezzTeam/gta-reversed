# Function: `GetAnimHierarchyFromFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5524` |
| **Signature** | `RpHAnimHierarchy * GetAnimHierarchyFromFrame(RwFrame * pFrame)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7f5524` .. `0x7f5587` |

## Function Metadata

**Comment:**

handy.cpp:487
DWARF DIE: 12cd01c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5524
 * Signature: RpHAnimHierarchy * GetAnimHierarchyFromFrame(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpHAnimFrameGetHierarchy @ 0x319890 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* handy.cpp:487
   DWARF DIE: 12cd01c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy * GetAnimHierarchyFromFrame(RwFrame *pFrame)

{
  RpHAnimHierarchy *pRVar1;
  RpHAnimHierarchy *local_18;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  local_18 = (RpHAnimHierarchy *)0x0;
                    /* Begin: inline RwFrame * GetChildFrameHierarchy(RwFrame * pFrame, void * data)
                       Unresolved local var: RpHAnimHierarchy * hierarchy@[???] */
  pRVar1 = RpHAnimFrameGetHierarchy(pFrame);
  if ((pRVar1 == (RpHAnimHierarchy *)0x0) &&
     (RwFrameForAllChildren(pFrame,GetChildFrameHierarchy,&local_18), pRVar1 = local_18,
     local_18 == (RpHAnimHierarchy *)0x0)) {
    RwFrameForAllChildren(pFrame,GetChildFrameHierarchy,&local_18);
    pRVar1 = local_18;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5534` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f5538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319890, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x7f5538` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f553c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7f553c` | **CBRANCH** | `` | `(ram, 0x7f5548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f5550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f5558` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 7 | `0x7f5558` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f5558` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x7f5588, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f5560` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x7f5560` | **CBRANCH** | `` | `(ram, 0x7f557c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f5560` | **COPY** | `(unique, 0x1000003c, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f556c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f5574` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (...` | Direct function call |
| 14 | `0x7f5574` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f5574` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x7f5588, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f5578` | **COPY** | `(unique, 0x10000044, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 17 | `0x7f557c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000003c, 8), (unique, 0x10000044, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f5584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | ? | — | 21 | 77 | 56 |
| pRVar1 | (unique, 0x1000003c, 8) | ? | — | 110 | 141 | 31 |
| pRVar1 | (unique, 0x10000044, 8) | ? | — | 110 | 142 | 32 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 37 | 110 | 73 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 21 | 110 | 89 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 19 | 124 | 105 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 124 | 125 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 58 | 141 | 83 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 126 | 142 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x7f557c | RETURN@0x7f5584 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5524 | — |
| block_1 | BlockNode | B1 | 0x7f5548 | — |
| block_2 | BlockNode | B2 | 0x7f5564 | — |
| block_3 | BlockNode | B3 | 0x7f557c | — |
| stmt_0 | StmtNode | assignment | 0x7f5534 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7f5538 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x319890, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5538 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f553c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7f553c | 4 |
| expr_9 | ExprNode | None (ram, 0x7f5548, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5550 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7f5558 | 6 |
| expr_13 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (uni... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5558 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5558 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x7f5588, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f5560 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7f5560 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f557c, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5560 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f556c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7f5574 | 13 |
| expr_27 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (uni... | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5574 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5574 | 15 |
| expr_31 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x7f5588, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f5578 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f557c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003c, 8), (unique, 0x10000044, 8), (regi... | — | — |
| stmt_36 | StmtNode | return | 0x7f5584 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5534 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7f5538 | (register, 0x4000, 8) = (ram, 0x319890, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319890, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x7f5538 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x15, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x15, 4) | inferred |
| 3 | 0x7f553c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f553c | if ((unique, 0x31600, 1)) goto (ram, 0x7f5548, 1) |  | (ram, 0x7f5548, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7f5550 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x7f5558 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 7 | 0x7f5558 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x37, 4) | inferred |
| 8 | 0x7f5558 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5588, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x7f5588, 8) | inferred |
| 9 | 0x7f5560 | (unique, 0x31400, 1) = int_equal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7f5560 | if ((unique, 0x31400, 1)) goto (ram, 0x7f557c, 1) |  | (ram, 0x7f557c, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x7f5560 | (unique, 0x1000003c, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (unique, 0x1000003c, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 12 | 0x7f556c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 13 | 0x7f5574 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000024, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8),... | inferred |
| 14 | 0x7f5574 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x4d, 4) | inferred |
| 15 | 0x7f5574 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x7f5588, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x7f5588, 8) | inferred |
| 16 | 0x7f5578 | (unique, 0x10000044, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (unique, 0x10000044, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 17 | 0x7f557c | (register, 0x4000, 8) = phi((unique, 0x1000003c, 8), (unique, 0x10000044, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000003c, 8), (unique, 0x10000044, 8), (register, 0x4000... | inferred |
| 18 | 0x7f5584 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5524\n0x7f553c"]
    BB1["Block 1\n0x7f5548\n0x7f5560"]
    BB2["Block 2\n0x7f5564\n0x7f5578"]
    BB3["Block 3\n0x7f557c\n0x7f5584"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5524 | 0x7f553c | 0 | 2 |
| 1 | 0x7f5548 | 0x7f5560 | 1 | 2 |
| 2 | 0x7f5564 | 0x7f5578 | 1 | 1 |
| 3 | 0x7f557c | 0x7f5584 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5524\n0x7f553f"]
    BB1["Block 1\n0x7f5540\n0x7f5547"]
    BB2["Block 2\n0x7f5548\n0x7f5563"]
    BB3["Block 3\n0x7f5564\n0x7f557b"]
    BB4["Block 4\n0x7f557c\n0x7f5587"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5524 | 0x7f553f | 7 |
| 1 | 0x7f5540 | 0x7f5547 | 2 |
| 2 | 0x7f5548 | 0x7f5563 | 7 |
| 3 | 0x7f5564 | 0x7f557b | 6 |
| 4 | 0x7f557c | 0x7f5587 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319890, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimHierarchyFromFrame["GetAnimHierarchyFromFrame"]
    GetAnimHierarchyFromFrame_caller["GetAnimHierarchyFromFrame"]
    GetAnimHierarchyFromFrame_caller --> GetAnimHierarchyFromFrame
    RpHAnimFrameGetHierarchy_callee["RpHAnimFrameGetHierarchy"]
    GetAnimHierarchyFromFrame -->|"call"| RpHAnimFrameGetHierarchy_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    GetAnimHierarchyFromFrame -->|"call"| RwFrameForAllChildren_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    GetAnimHierarchyFromFrame -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimHierarchyFromFrame` | `—` | `0x32fc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpHAnimFrameGetHierarchy` | `—` | `0x319890` | `0x7f5538` | No | Yes | RpHAnimFrameGetHierarchy |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7f5558` | No | Yes | RwFrameForAllChildren |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7f5574` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ed8` | — | — | DATA | No | Yes |
| `0x32fc5c` | GetAnimHierarchyFromFrame | — | COMPUTED_CALL | Yes | Yes |
| `0x887208` | — | — | INDIRECTION | No | Yes |
| `0x90de18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetAnimHierarchyFromFrame | — | WRITE | Yes | Yes |
