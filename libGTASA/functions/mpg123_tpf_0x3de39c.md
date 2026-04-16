# Function: `mpg123_tpf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de39c` |
| **Signature** | `double mpg123_tpf(mpg123_handle * fr)` |
| **Return Type** | `double` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3de39c` .. `0x3de3ef` |

## Function Metadata

**Comment:**

parse.c:1062
DWARF DIE: 1eb3a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de39c
 * Signature: double mpg123_tpf(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* parse.c:1062
   DWARF DIE: 1eb3a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

double mpg123_tpf(mpg123_handle *fr)

{
                    /* Unresolved local var: double tpf@[???] */
  if (fr != (mpg123_handle *)0x0) {
    return (double)(long)mpg123_tpf::bs[fr->lay] /
           (double)(freqs[fr->sampling_frequency] << ((ulong)(uint)fr->lsf & 0x3f));
  }
  return -1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de39c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3de39c` | **CBRANCH** | `` | `(ram, 0x3de3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3de3a8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3de3a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x3de3a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3de3ac` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3de3ac` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x3de3ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3de3c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3de3c4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000039, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3de3c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3de3c4` | **CAST** | `(unique, 0x10000039, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 12 | `0x3de3c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 13 | `0x3de3c8` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0x81a750, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3de3c8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3de3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x3de3cc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3de3cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3de3d0` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3de3d4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 20 | `0x3de3d4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 21 | `0x3de3d8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 22 | `0x3de3dc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 8)` | P-code operation |
| 23 | `0x3de3e0` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 24 | `0x3de3e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |
| 25 | `0x3de3e8` | **COPY** | `(register, 0x5000, 8)` | `(const, 0xbff0000000000000, 8)` | Direct copy/assignment of a value |
| 26 | `0x3de3ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 0 | 92 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de39c | — |
| block_1 | BlockNode | B1 | 0x3de3e8 | — |
| block_2 | BlockNode | B2 | 0x3de3a0 | — |
| stmt_0 | StmtNode | assignment | 0x3de39c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3de39c | 1 |
| expr_3 | ExprNode | None (ram, 0x3de3e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3de3a8 | 2 |
| expr_5 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3de3a8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3de3a8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3de3ac | 5 |
| expr_11 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3de3ac | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x4d100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3de3ac | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3de3c4 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3de3c4 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (unique, 0x10000039, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3de3c4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3de3c4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 4) (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | load | 0x3de3c8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3de3c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0x81a750, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3de3c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000001, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_30 | StmtNode | load | 0x3de3cc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3de3cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3de3cc | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x3de3d0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3de3d4 | 19 |
| expr_39 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3de3d4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x4f500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3de3d8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3de3dc | 22 |
| expr_45 | ExprNode | (register, 0x5020, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3de3e0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3de3e4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3de3e8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 8) (const, 0xbff0000000000000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3de3ec | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de39c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3de39c | if ((unique, 0x31600, 1)) goto (ram, 0x3de3e8, 1) |  | (ram, 0x3de3e8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3de3a8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3de3a8 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 4 | 0x3de3a8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 5 | 0x3de3ac | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3de3ac | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 7 | 0x3de3ac | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 8 | 0x3de3c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3de3c4 | (register, 0x4060, 8) = int_zext((unique, 0x10000039, 4)) | (register, 0x4060, 8) | (unique, 0x10000039, 4) | inferred |
| 10 | 0x3de3c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 11 | 0x3de3c4 | (unique, 0x10000039, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000039, 4) | (unique, 0x49a00, 4) | inferred |
| 12 | 0x3de3c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 13 | 0x3de3c8 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0x81a750, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0x81a750, 8) | inferred |
| 14 | 0x3de3c8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 15 | 0x3de3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x3de3cc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 17 | 0x3de3cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3de3d0 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 19 | 0x3de3d4 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 20 | 0x3de3d4 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x4f500, 8) | inferred |
| 21 | 0x3de3d8 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 22 | 0x3de3dc | (register, 0x5020, 8) = int2float((register, 0x4040, 8)) | (register, 0x5020, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x3de3e0 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 24 | 0x3de3e4 | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 25 | 0x3de3e8 | (register, 0x5000, 8) = copy((const, 0xbff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0xbff0000000000000, 8) | inferred |
| 26 | 0x3de3ec | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3de39c\n0x3de39c"]
    BB1["Block 1\n0x3de3e8\n0x3de3ec"]
    BB2["Block 2\n0x3de3a0\n0x3de3e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de39c | 0x3de39c | 0 | 2 |
| 1 | 0x3de3e8 | 0x3de3ec | 1 | 0 |
| 2 | 0x3de3a0 | 0x3de3e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3de39c\n0x3de39f"]
    BB1["Block 1\n0x3de3a0\n0x3de3e7"]
    BB2["Block 2\n0x3de3e8\n0x3de3ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de39c | 0x3de39f | 1 |
| 1 | 0x3de3a0 | 0x3de3e7 | 18 |
| 2 | 0x3de3e8 | 0x3de3ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc98` | — | — | INDIRECTION | No | Yes |
| `0x89bcb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3de3e8` | mpg123_tpf | mpg123_tpf | — | CONDITIONAL_JUMP | No | Yes |
