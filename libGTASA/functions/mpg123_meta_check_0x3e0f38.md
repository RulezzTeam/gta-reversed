# Function: `mpg123_meta_check`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e0f38` |
| **Signature** | `int mpg123_meta_check(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3e0f38` .. `0x3e0f47` |

## Function Metadata

**Comment:**

libmpg123.c:1341
DWARF DIE: 1f65c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e0f38
 * Signature: int mpg123_meta_check(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* libmpg123.c:1341
   DWARF DIE: 1f65c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_meta_check(mpg123_handle *mh)

{
  int iVar1;
  
  iVar1 = 0;
  if (mh != (mpg123_handle *)0x0) {
    iVar1 = mh->metaflags;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e0f38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3e0f38` | **CBRANCH** | `` | `(ram, 0x3e0f44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e0f38` | **COPY** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3e0f40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e0f40` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e0f44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x3e0f44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x3e0f44` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000001, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 7 | 21 | 14 |
| iVar1 | (unique, 0x10000001, 4) | ? | — | 21 | 22 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 15 | 21 | 6 |
| mh | (register, 0x4000, 8) | ? | — | 0 | 23 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3e0f44 | COPY@0x3e0f44 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e0f38 | — |
| block_1 | BlockNode | B1 | 0x3e0f3c | — |
| block_2 | BlockNode | B2 | 0x3e0f44 | — |
| stmt_0 | StmtNode | assignment | 0x3e0f38 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e0f38 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e0f44, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e0f38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3e0f40 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e0f40 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6e0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3e0f44 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e0f44 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e0f44 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x10000001, 4), (unique, 0x49a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e0f38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e0f38 | if ((unique, 0x31600, 1)) goto (ram, 0x3e0f44, 1) |  | (ram, 0x3e0f44, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e0f38 | (unique, 0x10000001, 4) = copy((const, 0x0, 4)) | (unique, 0x10000001, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3e0f40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e0f40 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6e0, 8) | inferred |
| 5 | 0x3e0f44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x3e0f44 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x3e0f44 | (register, 0x4000, 4) = phi((unique, 0x10000001, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x10000001, 4), (unique, 0x49a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e0f38\n0x3e0f38"]
    BB1["Block 1\n0x3e0f3c\n0x3e0f40"]
    BB2["Block 2\n0x3e0f44\n0x3e0f44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e0f38 | 0x3e0f38 | 0 | 2 |
| 1 | 0x3e0f3c | 0x3e0f40 | 1 | 1 |
| 2 | 0x3e0f44 | 0x3e0f44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e0f38\n0x3e0f3b"]
    BB1["Block 1\n0x3e0f3c\n0x3e0f43"]
    BB2["Block 2\n0x3e0f44\n0x3e0f47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e0f38 | 0x3e0f3b | 1 |
| 1 | 0x3e0f3c | 0x3e0f43 | 2 |
| 2 | 0x3e0f44 | 0x3e0f47 | 1 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd08` | — | — | INDIRECTION | No | Yes |
| `0x89bea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3e0f44` | mpg123_meta_check | mpg123_meta_check | — | CONDITIONAL_JUMP | No | Yes |
