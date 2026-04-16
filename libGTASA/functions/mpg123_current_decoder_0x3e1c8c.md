# Function: `mpg123_current_decoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1c8c` |
| **Signature** | `char * mpg123_current_decoder(mpg123_handle * mh)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3e1c8c` .. `0x3e1ca7` |

## Function Metadata

**Comment:**

optimize.c:947
DWARF DIE: 1f708f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1c8c
 * Signature: char * mpg123_current_decoder(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: char * | char
 */

/* optimize.c:947
   DWARF DIE: 1f708f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * mpg123_current_decoder(mpg123_handle *mh)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  if (mh != (mpg123_handle *)0x0) {
    pcVar1 = (&decname)[(mh->cpu_opts).type];
  }
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1c8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3e1c8c` | **CBRANCH** | `` | `(ram, 0x3e1ca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e1c8c` | **COPY** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3e1c94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 4 | `0x3e1c94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3e1c94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e1c94` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e1ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x3e1ca0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x922708, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3e1ca0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3e1ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x3e1ca4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000001, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 0 | 40 | 40 |
| pcVar1 | (unique, 0x10000001, 8) | ? | — | 34 | 38 | 4 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 23 | 34 | 11 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 21 | 34 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | 0x3e1ca4 | RETURN@0x3e1ca4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1c8c | — |
| block_1 | BlockNode | B1 | 0x3e1c90 | — |
| block_2 | BlockNode | B2 | 0x3e1ca4 | — |
| stmt_0 | StmtNode | assignment | 0x3e1c8c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e1c8c | 1 |
| expr_3 | ExprNode | None (ram, 0x3e1ca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e1c8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e1c94 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1c94 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1c94 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e1c94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e1ca0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1ca0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x922708, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e1ca0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | return | 0x3e1ca4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e1ca4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000001, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1c8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e1c8c | if ((unique, 0x31600, 1)) goto (ram, 0x3e1ca4, 1) |  | (ram, 0x3e1ca4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e1c8c | (unique, 0x10000001, 8) = copy((const, 0x0, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3e1c94 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 4 | 0x3e1c94 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 5 | 0x3e1c94 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 6 | 0x3e1c94 | (unique, 0x10000019, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e1ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x3e1ca0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x922708, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x922708, 8) | inferred |
| 9 | 0x3e1ca0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3e1ca4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3e1ca4 | (register, 0x4000, 8) = phi((unique, 0x10000001, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000001, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1c8c\n0x3e1c8c"]
    BB1["Block 1\n0x3e1c90\n0x3e1ca0"]
    BB2["Block 2\n0x3e1ca4\n0x3e1ca4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1c8c | 0x3e1c8c | 0 | 2 |
| 1 | 0x3e1c90 | 0x3e1ca0 | 1 | 1 |
| 2 | 0x3e1ca4 | 0x3e1ca4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1c8c\n0x3e1c8f"]
    BB1["Block 1\n0x3e1c90\n0x3e1ca3"]
    BB2["Block 2\n0x3e1ca4\n0x3e1ca7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1c8c | 0x3e1c8f | 1 |
| 1 | 0x3e1c90 | 0x3e1ca3 | 5 |
| 2 | 0x3e1ca4 | 0x3e1ca7 | 1 |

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
| `0x86bda0` | — | — | INDIRECTION | No | Yes |
| `0x89c0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3e1ca4` | mpg123_current_decoder | mpg123_current_decoder | — | CONDITIONAL_JUMP | No | Yes |
