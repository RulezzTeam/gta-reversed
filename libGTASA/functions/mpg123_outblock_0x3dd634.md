# Function: `mpg123_outblock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dd634` |
| **Signature** | `size_t mpg123_outblock(mpg123_handle * mh)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3dd634` .. `0x3dd64f` |

## Function Metadata

**Comment:**

libmpg123.c:577
DWARF DIE: 1f4f62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dd634
 * Signature: size_t mpg123_outblock(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* libmpg123.c:577
   DWARF DIE: 1f4f62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

size_t mpg123_outblock(mpg123_handle *mh)

{
  if (mh != (mpg123_handle *)0x0) {
    return mh->outblock;
  }
  return 0x24000;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dd634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3dd634` | **CBRANCH** | `` | `(ram, 0x3dd644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dd63c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3dd63c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb498, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3dd640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 5 | `0x3dd648` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x24000, 8)` | Direct copy/assignment of a value |
| 6 | `0x3dd64c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 0 | 18 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dd634 | — |
| block_1 | BlockNode | B1 | 0x3dd644 | — |
| block_2 | BlockNode | B2 | 0x3dd638 | — |
| stmt_0 | StmtNode | assignment | 0x3dd634 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dd634 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dd644, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3dd63c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dd63c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb498, 8) | — | — |
| stmt_8 | StmtNode | return | 0x3dd640 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3dd648 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x24000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3dd64c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dd634 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dd634 | if ((unique, 0x31600, 1)) goto (ram, 0x3dd644, 1) |  | (ram, 0x3dd644, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dd63c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3dd63c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb498, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb498, 8) | inferred |
| 4 | 0x3dd640 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3dd648 | (register, 0x4000, 8) = copy((const, 0x24000, 8)) | (register, 0x4000, 8) | (const, 0x24000, 8) | inferred |
| 6 | 0x3dd64c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd634\n0x3dd634"]
    BB1["Block 1\n0x3dd644\n0x3dd64c"]
    BB2["Block 2\n0x3dd638\n0x3dd640"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dd634 | 0x3dd634 | 0 | 2 |
| 1 | 0x3dd644 | 0x3dd64c | 1 | 0 |
| 2 | 0x3dd638 | 0x3dd640 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd634\n0x3dd637"]
    BB1["Block 1\n0x3dd638\n0x3dd643"]
    BB2["Block 2\n0x3dd644\n0x3dd64f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dd634 | 0x3dd637 | 1 |
| 1 | 0x3dd638 | 0x3dd643 | 3 |
| 2 | 0x3dd644 | 0x3dd64f | 3 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_outblock["mpg123_outblock"]
    mpg123_outblock_caller["mpg123_outblock"]
    mpg123_outblock_caller --> mpg123_outblock
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_outblock` | `—` | `0x32ef90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948878` | — | — | DATA | No | Yes |
| `0x32ef9c` | mpg123_outblock | — | COMPUTED_CALL | Yes | Yes |
| `0x86bc30` | — | — | INDIRECTION | No | Yes |
| `0x89bae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3dd644` | mpg123_outblock | mpg123_outblock | — | CONDITIONAL_JUMP | No | Yes |
