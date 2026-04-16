# Function: `mpg123_feature`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ce970` |
| **Signature** | `int mpg123_feature(mpg123_feature_set key)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3ce970` .. `0x3ce98f` |

## Function Metadata

**Comment:**

feature.c:3
DWARF DIE: 1eef71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ce970
 * Signature: int mpg123_feature(mpg123_feature_set key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_feature_set | mpg123_feature_set
 */

/* feature.c:3
   DWARF DIE: 1eef71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_feature(mpg123_feature_set key)

{
  if (key < (MPG123_FEATURE_PARSE_ICY|MPG123_FEATURE_OUTPUT_16BIT)) {
    return *(int *)(&DAT_0081cd80 + (long)(int)key * 4);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ce974` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 1 | `0x3ce974` | **CBRANCH** | `` | `(ram, 0x3ce988, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ce980` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000000d, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3ce980` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 4 | `0x3ce980` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3ce980` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 6 | `0x3ce980` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x81cd80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ce980` | **CAST** | `(unique, 0x1000000d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x3ce980` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x3ce984` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3ce984` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 11 | `0x3ce98c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3ce98c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 11 | 47 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | mpg123_feature_set | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | mpg123_feature_set | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ce970 | — |
| block_1 | BlockNode | B1 | 0x3ce988 | — |
| block_2 | BlockNode | B2 | 0x3ce978 | — |
| stmt_0 | StmtNode | assignment | 0x3ce974 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0xe, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3ce974 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ce988, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ce980 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000000d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ce980 | 3 |
| expr_7 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ce980 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x3ce980 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ce980 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x81cd80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ce980 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000d, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ce980 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3ce984 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ce984 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3ce98c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ce98c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ce974 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0xe, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0xe, 4) | inferred |
| 1 | 0x3ce974 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ce988, 1) |  | (ram, 0x3ce988, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x3ce980 | (unique, 0xb700, 8) = int_sext((unique, 0x1000000d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000000d, 4) | inferred |
| 3 | 0x3ce980 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3ce980 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3ce980 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 6 | 0x3ce980 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x81cd80, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x81cd80, 8) | inferred |
| 7 | 0x3ce980 | (unique, 0x1000000d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000d, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x3ce980 | (unique, 0x10000011, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x3ce984 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3ce984 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 11 | 0x3ce98c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3ce98c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce970\n0x3ce974"]
    BB1["Block 1\n0x3ce988\n0x3ce98c"]
    BB2["Block 2\n0x3ce978\n0x3ce984"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ce970 | 0x3ce974 | 0 | 2 |
| 1 | 0x3ce988 | 0x3ce98c | 1 | 0 |
| 2 | 0x3ce978 | 0x3ce984 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce970\n0x3ce977"]
    BB1["Block 1\n0x3ce978\n0x3ce987"]
    BB2["Block 2\n0x3ce988\n0x3ce98f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ce970 | 0x3ce977 | 2 |
| 1 | 0x3ce978 | 0x3ce987 | 4 |
| 2 | 0x3ce988 | 0x3ce98f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | mpg123_feature_set |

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
| `0x86b898` | — | — | INDIRECTION | No | Yes |
| `0x89ac60` | — | — | DATA | No | Yes |
