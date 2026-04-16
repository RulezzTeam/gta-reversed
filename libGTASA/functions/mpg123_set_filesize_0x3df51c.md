# Function: `mpg123_set_filesize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3df51c` |
| **Signature** | `int mpg123_set_filesize(mpg123_handle * mh, off_t size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3df51c` .. `0x3df53b` |

## Function Metadata

**Comment:**

libmpg123.c:1255
DWARF DIE: 1f6008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3df51c
 * Signature: int mpg123_set_filesize(mpg123_handle * mh, off_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* libmpg123.c:1255
   DWARF DIE: 1f6008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_set_filesize(mpg123_handle *mh,off_t size)

{
  if (mh != (mpg123_handle *)0x0) {
    (mh->rdat).filelen = size;
    return 0;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3df520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3df520` | **CBRANCH** | `` | `(ram, 0x3df534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3df52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x3df52c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3df52c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3df530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x3df530` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x3df538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x3df538` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 1 | 21 | 20 |
| size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| size | typedef off_t int64_t | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3df51c | — |
| block_1 | BlockNode | B1 | 0x3df534 | — |
| block_2 | BlockNode | B2 | 0x3df524 | — |
| stmt_0 | StmtNode | assignment | 0x3df520 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3df520 | 1 |
| expr_3 | ExprNode | None (ram, 0x3df534, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3df52c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3df52c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3df52c | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3df530 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3df530 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | return | 0x3df538 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3df538 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3df520 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3df520 | if ((unique, 0x31600, 1)) goto (ram, 0x3df534, 1) |  | (ram, 0x3df534, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3df52c | *((unique, 0x10000009, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4008, 8) | exact |
| 3 | 0x3df52c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 4 | 0x3df52c | (unique, 0x10000009, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3df530 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x3df530 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x3df538 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3df538 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3df51c\n0x3df520"]
    BB1["Block 1\n0x3df534\n0x3df538"]
    BB2["Block 2\n0x3df524\n0x3df530"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3df51c | 0x3df520 | 0 | 2 |
| 1 | 0x3df534 | 0x3df538 | 1 | 0 |
| 2 | 0x3df524 | 0x3df530 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3df51c\n0x3df523"]
    BB1["Block 1\n0x3df524\n0x3df533"]
    BB2["Block 2\n0x3df534\n0x3df53b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3df51c | 0x3df523 | 2 |
| 1 | 0x3df524 | 0x3df533 | 4 |
| 2 | 0x3df534 | 0x3df53b | 2 |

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
| parameter | size | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000009, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_set_filesize["mpg123_set_filesize"]
    mpg123_set_filesize_caller["mpg123_set_filesize"]
    mpg123_set_filesize_caller --> mpg123_set_filesize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_set_filesize` | `—` | `0x32df10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948038` | — | — | DATA | No | Yes |
| `0x32df1c` | mpg123_set_filesize | — | COMPUTED_CALL | Yes | Yes |
| `0x86bce8` | — | — | INDIRECTION | No | Yes |
| `0x89be18` | — | — | DATA | No | Yes |
