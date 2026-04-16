# Function: `rwSetHierarchyRoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f85c` |
| **Signature** | `void rwSetHierarchyRoot(RwFrame * frame, RwFrame * root)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x36f85c` .. `0x36f897` |

## Function Metadata

**Comment:**

baframe.cpp:207
DWARF DIE: dd561
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f85c
 * Signature: void rwSetHierarchyRoot(RwFrame * frame, RwFrame * root)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwSetHierarchyRoot @ 0x36f85c | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* baframe.cpp:207
   DWARF DIE: dd561
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void rwSetHierarchyRoot(RwFrame *frame,RwFrame *root)

{
  RwFrame *frame_00;
  
  frame_00 = frame->child;
  frame->root = root;
  for (; frame_00 != (RwFrame *)0x0; frame_00 = frame_00->next) {
    rwSetHierarchyRoot(frame_00,root);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f868` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36f868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36f870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x36f870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36f874` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x36f874` | **CBRANCH** | `` | `(ram, 0x36f88c, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 6 | `0x36f874` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x36f880` | **CALL** | `` | `(ram, 0x36f85c, 8), (unique, 0x1000000a, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x36f884` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x36f884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36f894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame_00 | (unique, 0x1000000a, 8) | ? | — | 24 | 97 | 73 |
| frame_00 | (register, 0x4098, 8) | ? | — | 20 | 93 | 73 |
| frame_00 | (register, 0x4098, 8) | ? | — | 31 | 93 | 62 |
| frame | (register, 0x4000, 8) | ? | — | 95 | 96 | 1 |
| root | (register, 0x4008, 8) | ? | — | 23 | 29 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| root | RwFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frame_00 | (unique, 0x1000000a, 8) | 0x36f874 | INT_NOTEQUAL@0x36f874, CALL@0x36f880, PTRSUB@0x36f884 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f85c | — |
| block_1 | BlockNode | B1 | 0x36f874 | — |
| block_2 | BlockNode | B2 | 0x36f878 | — |
| block_3 | BlockNode | B3 | 0x36f88c | — |
| stmt_0 | StmtNode | load | 0x36f868 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f868 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x36f870 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36f870 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36f874 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x36f874 | 5 |
| expr_11 | ExprNode | None (ram, 0x36f88c, 1), (unique, 0x10000012, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x36f874 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | call | 0x36f880 | 7 |
| expr_15 | ExprNode | None (ram, 0x36f85c, 8), (unique, 0x1000000a, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x36f884 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36f884 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0xb8, 8) | — | — |
| stmt_20 | StmtNode | return | 0x36f894 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f868 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36f868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 2 | 0x36f870 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x36f870 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 4 | 0x36f874 | (unique, 0x10000012, 1) = int_notequal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36f874 | if ((unique, 0x10000012, 1)) goto (ram, 0x36f88c, 1) |  | (ram, 0x36f88c, 1), (unique, 0x10000012, 1) | inferred |
| 6 | 0x36f874 | (unique, 0x1000000a, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x1000000a, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x36f880 | (ram, 0x36f85c, 8)((unique, 0x1000000a, 8), (register, 0x4008, 8)) |  | (ram, 0x36f85c, 8), (unique, 0x1000000a, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x36f884 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x36f884 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0xb8, 8) | inferred |
| 10 | 0x36f894 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36f85c\n0x36f874"]
    BB1["Block 1\n0x36f874\n0x36f874"]
    BB2["Block 2\n0x36f878\n0x36f888"]
    BB3["Block 3\n0x36f88c\n0x36f894"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f85c | 0x36f874 | 0 | 1 |
| 1 | 0x36f874 | 0x36f874 | 2 | 2 |
| 2 | 0x36f878 | 0x36f888 | 1 | 1 |
| 3 | 0x36f88c | 0x36f894 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x36f85c\n0x36f877"]
    BB1["Block 1\n0x36f878\n0x36f88b"]
    BB2["Block 2\n0x36f88c\n0x36f897"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL CALL"| BB0
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f85c | 0x36f877 | 7 |
| 1 | 0x36f878 | 0x36f88b | 5 |
| 2 | 0x36f88c | 0x36f897 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | root | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x36f85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    rwSetHierarchyRoot["rwSetHierarchyRoot"]
    RwFrameRemoveChild_caller["RwFrameRemoveChild"]
    RwFrameRemoveChild_caller --> rwSetHierarchyRoot
    RwFrameAddChild_caller["RwFrameAddChild"]
    RwFrameAddChild_caller --> rwSetHierarchyRoot
    _rwFramePurgeClone_caller["_rwFramePurgeClone"]
    _rwFramePurgeClone_caller --> rwSetHierarchyRoot
    RwFrameCloneHierarchy_caller["RwFrameCloneHierarchy"]
    RwFrameCloneHierarchy_caller --> rwSetHierarchyRoot
    rwSetHierarchyRoot_caller["rwSetHierarchyRoot"]
    rwSetHierarchyRoot_caller --> rwSetHierarchyRoot
    _rwFrameDeInit_caller["_rwFrameDeInit"]
    _rwFrameDeInit_caller --> rwSetHierarchyRoot
    rwSetHierarchyRoot_callee["rwSetHierarchyRoot"]
    rwSetHierarchyRoot -->|"call"| rwSetHierarchyRoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameRemoveChild` | `—` | `0x36fc48` |
| `RwFrameAddChild` | `—` | `0x36fe48` |
| `_rwFramePurgeClone` | `—` | `0x36f81c` |
| `RwFrameCloneHierarchy` | `—` | `0x36f898` |
| `rwSetHierarchyRoot` | `—` | `0x36f85c` |
| `_rwFrameDeInit` | `—` | `0x36fb3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwSetHierarchyRoot` | `—` | `0x36f85c` | `0x36f880` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8689f0` | — | — | INDIRECTION | No | Yes |
| `0x88f208` | — | — | DATA | No | Yes |
| `0x36f848` | _rwFramePurgeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f880` | rwSetHierarchyRoot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f944` | RwFrameCloneHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fb98` | _rwFrameDeInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fc90` | RwFrameRemoveChild | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fe9c` | RwFrameAddChild | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ff28` | RwFrameAddChild | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | rwSetHierarchyRoot | — | WRITE | Yes | Yes |
