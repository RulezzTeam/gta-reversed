# Function: `RwOpenGLSetStencilClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x341658` |
| **Signature** | `void RwOpenGLSetStencilClear(RwUInt32 stencilValue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x341658` .. `0x341677` |

## Function Metadata

**Comment:**

barstate.cpp:1130
DWARF DIE: 1d89b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x341658
 * Signature: void RwOpenGLSetStencilClear(RwUInt32 stencilValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glClearStencil @ 0x3270d0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* barstate.cpp:1130
   DWARF DIE: 1d89b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RwOpenGLSetStencilClear(RwUInt32 stencilValue)

{
  if (RenderState.stencilClearVal == stencilValue) {
    return;
  }
  RenderState.stencilClearVal = stencilValue;
  emu_glClearStencil(stencilValue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x341664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x990198, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1 | `0x341668` | **CBRANCH** | `` | `(ram, 0x341670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34166c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x34166c` | **COPY** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4)` | Direct copy/assignment of a value |
| 4 | `0x341674` | **CALL** | `` | `(ram, 0x3270d0, 8), (register, 0x4000, 4)` | Direct function call |
| 5 | `0x341674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x341674` | **INDIRECT** | `(ram, 0x990198, 4)` | `(unique, 0x1000000e, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x341674` | **COPY** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4)` | Direct copy/assignment of a value |
| 8 | `0x341674` | **COPY** | `(unique, 0x1000000e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stencilValue | (register, 0x4000, 4) | ? | — | 15 | 59 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stencilValue | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x341658 | — |
| block_1 | BlockNode | B1 | 0x341670 | — |
| block_2 | BlockNode | B2 | 0x34166c | — |
| stmt_0 | StmtNode | assignment | 0x341664 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x990198, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x341668 | 1 |
| expr_3 | ExprNode | None (ram, 0x341670, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x34166c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34166c | 3 |
| expr_7 | ExprNode | (ram, 0x990198, 4) (ram, 0x990198, 4) | — | — |
| stmt_8 | StmtNode | call | 0x341674 | 4 |
| expr_9 | ExprNode | None (ram, 0x3270d0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x341674 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x341674 | 6 |
| expr_13 | ExprNode | (ram, 0x990198, 4) (unique, 0x1000000e, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x341674 | 7 |
| expr_15 | ExprNode | (ram, 0x990198, 4) (ram, 0x990198, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x341674 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000e, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x341664 | (register, 0x108, 1) = int_equal((ram, 0x990198, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0x990198, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x341668 | if ((register, 0x108, 1)) goto (ram, 0x341670, 1) |  | (ram, 0x341670, 1), (register, 0x108, 1) | inferred |
| 2 | 0x34166c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x34166c | (ram, 0x990198, 4) = copy((ram, 0x990198, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4) | inferred |
| 4 | 0x341674 | (ram, 0x3270d0, 8)((register, 0x4000, 4)) |  | (ram, 0x3270d0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x341674 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x341674 | (ram, 0x990198, 4) = indirect((unique, 0x1000000e, 4), (const, 0x1a, 4)) | (ram, 0x990198, 4) | (unique, 0x1000000e, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x341674 | (ram, 0x990198, 4) = copy((ram, 0x990198, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4) | inferred |
| 8 | 0x341674 | (unique, 0x1000000e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000000e, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x341658\n0x341668"]
    BB1["Block 1\n0x341670\n0x341674"]
    BB2["Block 2\n0x34166c\n0x34166c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x341658 | 0x341668 | 0 | 2 |
| 1 | 0x341670 | 0x341674 | 1 | 0 |
| 2 | 0x34166c | 0x34166c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x341658\n0x34166b"]
    BB1["Block 1\n0x34166c\n0x34166f"]
    BB2["Block 2\n0x341670\n0x341677"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x341658 | 0x34166b | 5 |
| 1 | 0x34166c | 0x34166f | 1 |
| 2 | 0x341670 | 0x341677 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stencilValue | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3270d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RwOpenGLSetStencilClear["RwOpenGLSetStencilClear"]
    emu_glClearStencil_callee["emu_glClearStencil"]
    RwOpenGLSetStencilClear -->|"call"| emu_glClearStencil_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glClearStencil` | `—` | `0x3270d0` | `0x341674` | No | Yes | emu_glClearStencil |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866ff0` | — | — | INDIRECTION | No | Yes |
| `0x888970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | RwOpenGLSetStencilClear | — | DATA | Yes | Yes |
