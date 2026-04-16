# Function: `mpg123_clip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de244` |
| **Signature** | `long mpg123_clip(mpg123_handle * mh)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3de244` .. `0x3de25b` |

## Function Metadata

**Comment:**

libmpg123.c:968
DWARF DIE: 1f5541
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de244
 * Signature: long mpg123_clip(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long | long
 */

/* libmpg123.c:968
   DWARF DIE: 1f5541
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

long mpg123_clip(mpg123_handle *mh)

{
  long lVar1;
  
                    /* Unresolved local var: long ret@[???] */
  lVar1 = 0;
  if (mh != (mpg123_handle *)0x0) {
    lVar1 = mh->clip;
    mh->clip = 0;
  }
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3de248` | **CBRANCH** | `` | `(ram, 0x3de258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3de248` | **COPY** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3de250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3de250` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3de254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x3de254` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6d8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3de258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x3de258` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000001, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 1 | 28 | 27 |
| lVar1 | (unique, 0x10000001, 8) | ? | — | 23 | 26 | 3 |
| lVar1 | (register, 0x4000, 8) | ? | — | 17 | 23 | 6 |
| lVar1 | (register, 0x4000, 8) | ? | — | 8 | 23 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | 0x3de258 | RETURN@0x3de258 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de244 | — |
| block_1 | BlockNode | B1 | 0x3de24c | — |
| block_2 | BlockNode | B2 | 0x3de258 | — |
| stmt_0 | StmtNode | assignment | 0x3de248 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3de248 | 1 |
| expr_3 | ExprNode | None (ram, 0x3de258, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3de248 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3de250 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3de250 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6d8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3de254 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3de254 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6d8, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3de258 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3de258 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000001, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de248 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3de248 | if ((unique, 0x31600, 1)) goto (ram, 0x3de258, 1) |  | (ram, 0x3de258, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3de248 | (unique, 0x10000001, 8) = copy((const, 0x0, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3de250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3de250 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6d8, 8) | inferred |
| 5 | 0x3de254 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 6 | 0x3de254 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6d8, 8) | inferred |
| 7 | 0x3de258 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3de258 | (register, 0x4000, 8) = phi((unique, 0x10000001, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000001, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3de244\n0x3de248"]
    BB1["Block 1\n0x3de24c\n0x3de254"]
    BB2["Block 2\n0x3de258\n0x3de258"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de244 | 0x3de248 | 0 | 2 |
| 1 | 0x3de24c | 0x3de254 | 1 | 1 |
| 2 | 0x3de258 | 0x3de258 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3de244\n0x3de24b"]
    BB1["Block 1\n0x3de24c\n0x3de257"]
    BB2["Block 2\n0x3de258\n0x3de25b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de244 | 0x3de24b | 2 |
| 1 | 0x3de24c | 0x3de257 | 3 |
| 2 | 0x3de258 | 0x3de25b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc80` | — | — | INDIRECTION | No | Yes |
| `0x89bc50` | — | — | DATA | No | Yes |
