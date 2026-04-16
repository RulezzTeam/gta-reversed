# Function: `mpg123_format_all`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cfb44` |
| **Signature** | `int mpg123_format_all(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3cfb44` .. `0x3cfb7f` |

## Function Metadata

**Comment:**

format.c:319
DWARF DIE: 1ef513
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cfb44
 * Signature: int mpg123_format_all(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_fmt_all @ 0x3cfb80 | (global)
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* format.c:319
   DWARF DIE: 1ef513
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_format_all(mpg123_handle *mh)

{
  int iVar1;
  
                    /* Unresolved local var: int r@[???] */
  if (mh != (mpg123_handle *)0x0) {
    iVar1 = mpg123_fmt_all(&mh->p);
    if (iVar1 == 0) {
      return 0;
    }
    mh->err = iVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cfb54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3cfb54` | **CBRANCH** | `` | `(ram, 0x3cfb70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cfb5c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cfb60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cfb80, 8), (unique, 0x24100, 8)` | Direct function call |
| 4 | `0x3cfb64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3cfb64` | **CBRANCH** | `` | `(ram, 0x3cfb74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cfb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 7 | `0x3cfb6c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3cfb7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x3cfb7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x3cfb7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x3cfb7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 37 | 9 |
| mh | (register, 0x4000, 8) | ? | — | 17 | 115 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cfb44 | — |
| block_1 | BlockNode | B1 | 0x3cfb58 | — |
| block_2 | BlockNode | B2 | 0x3cfb74 | — |
| block_3 | BlockNode | B3 | 0x3cfb68 | — |
| block_4 | BlockNode | B4 | 0x3cfb70 | — |
| stmt_0 | StmtNode | assignment | 0x3cfb54 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cfb54 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cfb70, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cfb5c | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3cfb60 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3cfb80, 8), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cfb64 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3cfb64 | 5 |
| expr_11 | ExprNode | None (ram, 0x3cfb74, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | store | 0x3cfb6c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cfb6c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3cfb7c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cfb7c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cfb7c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3cfb7c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cfb54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cfb54 | if ((unique, 0x31600, 1)) goto (ram, 0x3cfb70, 1) |  | (ram, 0x3cfb70, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cfb5c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 3 | 0x3cfb60 | (register, 0x4000, 4) = (ram, 0x3cfb80, 8)((unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x3cfb80, 8), (unique, 0x24100, 8) | inferred |
| 4 | 0x3cfb64 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3cfb64 | if ((unique, 0x31500, 1)) goto (ram, 0x3cfb74, 1) |  | (ram, 0x3cfb74, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3cfb6c | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 7 | 0x3cfb6c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 8 | 0x3cfb7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3cfb7c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 10 | 0x3cfb7c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x3cfb7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfb44\n0x3cfb54"]
    BB1["Block 1\n0x3cfb58\n0x3cfb64"]
    BB2["Block 2\n0x3cfb74\n0x3cfb7c"]
    BB3["Block 3\n0x3cfb68\n0x3cfb6c"]
    BB4["Block 4\n0x3cfb70\n0x3cfb7c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cfb44 | 0x3cfb54 | 0 | 2 |
| 1 | 0x3cfb58 | 0x3cfb64 | 1 | 2 |
| 2 | 0x3cfb74 | 0x3cfb7c | 1 | 0 |
| 3 | 0x3cfb68 | 0x3cfb6c | 1 | 1 |
| 4 | 0x3cfb70 | 0x3cfb7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfb44\n0x3cfb57"]
    BB1["Block 1\n0x3cfb58\n0x3cfb67"]
    BB2["Block 2\n0x3cfb68\n0x3cfb6f"]
    BB3["Block 3\n0x3cfb70\n0x3cfb73"]
    BB4["Block 4\n0x3cfb74\n0x3cfb7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cfb44 | 0x3cfb57 | 5 |
| 1 | 0x3cfb58 | 0x3cfb67 | 4 |
| 2 | 0x3cfb68 | 0x3cfb6f | 2 |
| 3 | 0x3cfb70 | 0x3cfb73 | 1 |
| 4 | 0x3cfb74 | 0x3cfb7f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cfb80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_format_all["mpg123_format_all"]
    mpg123_format_all_caller["mpg123_format_all"]
    mpg123_format_all_caller --> mpg123_format_all
    mpg123_fmt_all_callee["mpg123_fmt_all"]
    mpg123_format_all -->|"call"| mpg123_fmt_all_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_format_all` | `—` | `0x32b640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_fmt_all` | `—` | `0x3cfb80` | `0x3cfb60` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946bd0` | — | — | DATA | No | Yes |
| `0x32b64c` | mpg123_format_all | — | COMPUTED_CALL | Yes | Yes |
| `0x86b8e0` | — | — | INDIRECTION | No | Yes |
| `0x89ad58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_format_all | — | WRITE | Yes | Yes |
