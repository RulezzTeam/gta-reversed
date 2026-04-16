# Function: `GLDepthFuncFromRQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364cd0` |
| **Signature** | `GLenum GLDepthFuncFromRQ(RQDepthFunc func)` |
| **Return Type** | `typedef GLenum uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x364cd0` .. `0x364ce7` |

## Function Metadata

**Comment:**

RQES2State.cpp:28
DWARF DIE: b33a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364cd0
 * Signature: GLenum GLDepthFuncFromRQ(RQDepthFunc func)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RQDepthFunc | RQDepthFunc
 */

/* RQES2State.cpp:28
   DWARF DIE: b33a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLenum GLDepthFuncFromRQ(RQDepthFunc func)

{
  if (func < 8) {
    return func + 0x200;
  }
  return 0x207;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364cd4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 1 | `0x364cd4` | **CBRANCH** | `` | `(ram, 0x364ce0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x364cd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x200, 4)` | Integer addition |
| 3 | `0x364cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x364cdc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5 | `0x364ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x364ce4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x207, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| func | (register, 0x4000, 4) | ? | — | 11 | 16 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| func | RQDepthFunc | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| func | RQDepthFunc | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364cd0 | — |
| block_1 | BlockNode | B1 | 0x364ce0 | — |
| block_2 | BlockNode | B2 | 0x364cd8 | — |
| stmt_0 | StmtNode | assignment | 0x364cd4 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x364cd4 | 1 |
| expr_3 | ExprNode | None (ram, 0x364ce0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x364cd8 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x200, 4) | — | — |
| stmt_6 | StmtNode | return | 0x364cdc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x364cdc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | return | 0x364ce4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x364ce4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x207, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364cd4 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 1 | 0x364cd4 | if ((unique, 0x1d00, 1)) goto (ram, 0x364ce0, 1) |  | (ram, 0x364ce0, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x364cd8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x200, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x200, 4) | exact |
| 3 | 0x364cdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x364cdc | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x364ce4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x364ce4 | (register, 0x4000, 4) = copy((const, 0x207, 4)) | (register, 0x4000, 4) | (const, 0x207, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x364cd0\n0x364cd4"]
    BB1["Block 1\n0x364ce0\n0x364ce4"]
    BB2["Block 2\n0x364cd8\n0x364cdc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364cd0 | 0x364cd4 | 0 | 2 |
| 1 | 0x364ce0 | 0x364ce4 | 1 | 0 |
| 2 | 0x364cd8 | 0x364cdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x364cd0\n0x364cd7"]
    BB1["Block 1\n0x364cd8\n0x364cdf"]
    BB2["Block 2\n0x364ce0\n0x364ce7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364cd0 | 0x364cd7 | 2 |
| 1 | 0x364cd8 | 0x364cdf | 2 |
| 2 | 0x364ce0 | 0x364ce7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | func | RQDepthFunc |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868430` | — | — | INDIRECTION | No | Yes |
| `0x88db68` | — | — | DATA | No | Yes |
