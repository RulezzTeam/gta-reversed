# Function: `_rwInvSqrt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381ef4` |
| **Signature** | `RwReal _rwInvSqrt(RwReal num)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x381ef4` .. `0x381f67` |

## Function Metadata

**Comment:**

bavector.cpp:695
DWARF DIE: 1410a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381ef4
 * Signature: RwReal _rwInvSqrt(RwReal num)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* bavector.cpp:695
   DWARF DIE: 1410a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal _rwInvSqrt(RwReal num)

{
                    /* Unresolved local var: RwSplitBits result@[???] */
  if (num != 0.0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwSplitBits * InvSqrtTab@[???] */
    return (RwReal)((((int)num + 0x800U >> 1 ^ 0xffffffff) & 0x3fc00000) +
                   *(int *)(*(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 8) +
                           (((ulong)((int)num + 0x800U) & 0xfff000) >> 10)));
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381f00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x381f00` | **CBRANCH** | `` | `(ram, 0x381f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x381f10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x381f20` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000009, 8)` | Integer addition |
| 4 | `0x381f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x381f20` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 6 | `0x381f20` | **CAST** | `(unique, 0x10000011, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x381f20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 8 | `0x381f28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000021, 4), (const, 0x800, 4)` | Integer addition |
| 9 | `0x381f28` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 10 | `0x381f30` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x381f34` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfff000, 8)` | Bitwise AND |
| 12 | `0x381f38` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 13 | `0x381f3c` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 14 | `0x381f3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x381f3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 16 | `0x381f44` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x381f44` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 18 | `0x381f44` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| 19 | `0x381f48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x2b900, 4), (unique, 0x49a00, 4)` | Integer addition |
| 20 | `0x381f50` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000002d, 4)` | Direct copy/assignment of a value |
| 21 | `0x381f50` | **CAST** | `(unique, 0x1000002d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 22 | `0x381f58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 23 | `0x381f58` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 24 | `0x381f58` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 25 | `0x381f5c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x381f64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 27 | `0x381f64` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 28 | `0x381f64` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x5000, 4) | ? | — | 6 | 128 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| num | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381ef4 | — |
| block_1 | BlockNode | B1 | 0x381f5c | — |
| block_2 | BlockNode | B2 | 0x381f04 | — |
| stmt_0 | StmtNode | assignment | 0x381f00 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x381f00 | 1 |
| expr_3 | ExprNode | None (ram, 0x381f5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x381f10 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x381f20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (unique, 0x10000009, 8) | — | — |
| stmt_8 | StmtNode | load | 0x381f20 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x381f20 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381f20 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x381f20 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x381f28 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000021, 4), (const, 0x800, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x381f28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x381f30 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x381f34 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfff000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x381f38 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x381f3c | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | load | 0x381f3c | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x381f3c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x381f44 | 16 |
| expr_33 | ExprNode | (unique, 0x7f00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x381f44 | 17 |
| expr_35 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x381f44 | 18 |
| expr_37 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x381f48 | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (unique, 0x2b900, 4), (unique, 0x49a00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x381f50 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x381f50 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | return | 0x381f58 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x381f58 | 23 |
| expr_47 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x381f58 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x381f5c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | return | 0x381f64 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x381f64 | 27 |
| expr_55 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x381f64 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381f00 | (unique, 0x31500, 1) = int_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x381f00 | if ((unique, 0x31500, 1)) goto (ram, 0x381f5c, 1) |  | (ram, 0x381f5c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x381f10 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 3 | 0x381f20 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (unique, 0x10000009, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (unique, 0x10000009, 8) | exact |
| 4 | 0x381f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x381f20 | (unique, 0x10000009, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000009, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 6 | 0x381f20 | (unique, 0x10000011, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000011, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x381f20 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 8 | 0x381f28 | (unique, 0x22f00, 4) = (unique, 0x10000021, 4) + (const, 0x800, 4) | (unique, 0x22f00, 4) | (unique, 0x10000021, 4), (const, 0x800, 4) | exact |
| 9 | 0x381f28 | (unique, 0x10000021, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000021, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x381f30 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 11 | 0x381f34 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfff000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfff000, 8) | inferred |
| 12 | 0x381f38 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 13 | 0x381f3c | (unique, 0x10000025, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000025, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 14 | 0x381f3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x381f3c | (unique, 0xe300, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8) | inferred |
| 16 | 0x381f44 | (unique, 0x7f00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 17 | 0x381f44 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 18 | 0x381f44 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x3fc00000, 4) | inferred |
| 19 | 0x381f48 | (unique, 0x23d00, 4) = (unique, 0x2b900, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x2b900, 4), (unique, 0x49a00, 4) | exact |
| 20 | 0x381f50 | (register, 0x5000, 4) = copy((unique, 0x1000002d, 4)) | (register, 0x5000, 4) | (unique, 0x1000002d, 4) | inferred |
| 21 | 0x381f50 | (unique, 0x1000002d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000002d, 4) | (unique, 0x23d00, 4) | inferred |
| 22 | 0x381f58 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 23 | 0x381f58 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 24 | 0x381f58 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x381f5c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x381f64 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 27 | 0x381f64 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 28 | 0x381f64 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4 | local_4 | undefined4 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x381ef4\n0x381f00"]
    BB1["Block 1\n0x381f5c\n0x381f64"]
    BB2["Block 2\n0x381f04\n0x381f58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381ef4 | 0x381f00 | 0 | 2 |
| 1 | 0x381f5c | 0x381f64 | 1 | 0 |
| 2 | 0x381f04 | 0x381f58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x381ef4\n0x381f03"]
    BB1["Block 1\n0x381f04\n0x381f5b"]
    BB2["Block 2\n0x381f5c\n0x381f67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381ef4 | 0x381f03 | 4 |
| 1 | 0x381f04 | 0x381f5b | 22 |
| 2 | 0x381f5c | 0x381f67 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    _rwInvSqrt["_rwInvSqrt"]
    _rwInvSqrt_caller["_rwInvSqrt"]
    _rwInvSqrt_caller --> _rwInvSqrt
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwInvSqrt` | `—` | `0x31c170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f168` | — | — | DATA | No | Yes |
| `0x31c17c` | _rwInvSqrt | — | COMPUTED_CALL | Yes | Yes |
| `0x8696a0` | — | — | INDIRECTION | No | Yes |
| `0x892380` | — | — | DATA | No | Yes |
