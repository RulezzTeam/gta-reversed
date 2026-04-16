# Function: `mpg123_encsize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ce9d0` |
| **Signature** | `int mpg123_encsize(int encoding)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x3ce9d0` .. `0x3cea1b` |

## Function Metadata

**Comment:**

format.c:100
DWARF DIE: 1eeff8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ce9d0
 * Signature: int mpg123_encsize(int encoding)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* format.c:100
   DWARF DIE: 1eeff8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_encsize(int encoding)

{
  int iVar1;
  
  if ((encoding & 0xfU) != 0) {
    return 1;
  }
  if (((uint)encoding >> 6 & 1) == 0) {
    if (((uint)encoding >> 0xe & 1) == 0) {
      iVar1 = 4;
      if ((encoding != 0x200) && (((uint)encoding >> 8 & 1) == 0)) {
        iVar1 = (uint)(encoding == 0x400) << 3;
      }
      return iVar1;
    }
    return 3;
  }
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ce9d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x3ce9d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3ce9d8` | **CBRANCH** | `` | `(ram, 0x3ce9e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ce9e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x3ce9e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x3ce9e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000000d, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x3ce9e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x3ce9e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x3ce9e4` | **CBRANCH** | `` | `(ram, 0x3cea0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3ce9e4` | **CAST** | `(unique, 0x1000000d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 10 | `0x3ce9e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000011, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3ce9e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x3ce9e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x3ce9e8` | **CBRANCH** | `` | `(ram, 0x3cea14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ce9e8` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 15 | `0x3ce9ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x200, 4)` | Integer inequality comparison (!=) |
| 16 | `0x3ce9f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 17 | `0x3ce9f4` | **CBRANCH** | `` | `(ram, 0x3cea08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ce9f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000015, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3ce9f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x3ce9f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3ce9f8` | **CBRANCH** | `` | `(ram, 0x3cea08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3ce9f8` | **CAST** | `(unique, 0x10000015, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 23 | `0x3ce9fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| 24 | `0x3cea04` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Left bit shift |
| 25 | `0x3cea04` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3cea08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x3cea08` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 28 | `0x3cea08` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3cea10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x3cea10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 31 | `0x3cea18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x3cea18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| encoding | (register, 0x4000, 4) | ? | — | 1 | 110 | 109 |
| iVar1 | (unique, 0x4fd00, 4) | ? | — | 46 | 100 | 54 |
| iVar1 | (register, 0x4000, 4) | ? | — | 77 | 100 | 23 |
| iVar1 | (register, 0x4000, 4) | ? | — | 100 | 101 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| encoding | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| encoding | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3cea08 | COPY@0x3cea08 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ce9d0 | — |
| block_1 | BlockNode | B1 | 0x3ce9e4 | — |
| block_2 | BlockNode | B2 | 0x3cea0c | — |
| block_3 | BlockNode | B3 | 0x3ce9e8 | — |
| block_4 | BlockNode | B4 | 0x3cea14 | — |
| block_5 | BlockNode | B5 | 0x3ce9ec | — |
| block_6 | BlockNode | B6 | 0x3ce9f8 | — |
| block_7 | BlockNode | B7 | 0x3ce9fc | — |
| block_8 | BlockNode | B8 | 0x3cea08 | — |
| block_9 | BlockNode | B9 | 0x3ce9dc | — |
| stmt_0 | StmtNode | assignment | 0x3ce9d4 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ce9d8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3ce9d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ce9e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | return | 0x3ce9e0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ce9e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ce9e4 | 5 |
| expr_11 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000000d, 4), (const, 0x6, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ce9e4 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ce9e4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3ce9e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3cea0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ce9e4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000d, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ce9e8 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000011, 4), (const, 0xe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ce9e8 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ce9e8 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ce9e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3cea14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ce9e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000011, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ce9ec | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ce9f0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3ce9f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3cea08, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ce9f8 | 18 |
| expr_37 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000015, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ce9f8 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ce9f8 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3ce9f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3cea08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ce9f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000015, 4) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ce9fc | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cea04 | 24 |
| expr_49 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cea04 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | return | 0x3cea08 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cea08 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cea08 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_58 | StmtNode | return | 0x3cea10 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cea10 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | return | 0x3cea18 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cea18 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ce9d4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 1 | 0x3ce9d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3ce9d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ce9e4, 1) |  | (ram, 0x3ce9e4, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x3ce9e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x3ce9e0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x3ce9e4 | (unique, 0x30900, 4) = int_right((unique, 0x1000000d, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x1000000d, 4), (const, 0x6, 4) | inferred |
| 6 | 0x3ce9e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3ce9e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3ce9e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cea0c, 1) |  | (ram, 0x3cea0c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3ce9e4 | (unique, 0x1000000d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000d, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x3ce9e8 | (unique, 0x30900, 4) = int_right((unique, 0x10000011, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x10000011, 4), (const, 0xe, 4) | inferred |
| 11 | 0x3ce9e8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3ce9e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3ce9e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cea14, 1) |  | (ram, 0x3cea14, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3ce9e8 | (unique, 0x10000011, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000011, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x3ce9ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x200, 4) | inferred |
| 16 | 0x3ce9f0 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 17 | 0x3ce9f4 | if ((register, 0x108, 1)) goto (ram, 0x3cea08, 1) |  | (ram, 0x3cea08, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3ce9f8 | (unique, 0x30900, 4) = int_right((unique, 0x10000015, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x10000015, 4), (const, 0x8, 4) | inferred |
| 19 | 0x3ce9f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x3ce9f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3ce9f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cea08, 1) |  | (ram, 0x3cea08, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x3ce9f8 | (unique, 0x10000015, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000015, 4) | (register, 0x4000, 4) | inferred |
| 23 | 0x3ce9fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x400, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x400, 4) | inferred |
| 24 | 0x3cea04 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 25 | 0x3cea04 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 26 | 0x3cea08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x3cea08 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 28 | 0x3cea08 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x4fd00, 4) | inferred |
| 29 | 0x3cea10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x3cea10 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 31 | 0x3cea18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x3cea18 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce9d0\n0x3ce9d8"]
    BB1["Block 1\n0x3ce9e4\n0x3ce9e4"]
    BB2["Block 2\n0x3cea0c\n0x3cea10"]
    BB3["Block 3\n0x3ce9e8\n0x3ce9e8"]
    BB4["Block 4\n0x3cea14\n0x3cea18"]
    BB5["Block 5\n0x3ce9ec\n0x3ce9f4"]
    BB6["Block 6\n0x3ce9f8\n0x3ce9f8"]
    BB7["Block 7\n0x3ce9fc\n0x3cea04"]
    BB8["Block 8\n0x3cea08\n0x3cea08"]
    BB9["Block 9\n0x3ce9dc\n0x3ce9e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ce9d0 | 0x3ce9d8 | 0 | 2 |
| 1 | 0x3ce9e4 | 0x3ce9e4 | 1 | 2 |
| 2 | 0x3cea0c | 0x3cea10 | 1 | 0 |
| 3 | 0x3ce9e8 | 0x3ce9e8 | 1 | 2 |
| 4 | 0x3cea14 | 0x3cea18 | 1 | 0 |
| 5 | 0x3ce9ec | 0x3ce9f4 | 1 | 2 |
| 6 | 0x3ce9f8 | 0x3ce9f8 | 1 | 2 |
| 7 | 0x3ce9fc | 0x3cea04 | 1 | 1 |
| 8 | 0x3cea08 | 0x3cea08 | 3 | 0 |
| 9 | 0x3ce9dc | 0x3ce9e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3ce9d0\n0x3ce9db"]
    BB1["Block 1\n0x3ce9dc\n0x3ce9e3"]
    BB2["Block 2\n0x3ce9e4\n0x3ce9e7"]
    BB3["Block 3\n0x3ce9e8\n0x3ce9eb"]
    BB4["Block 4\n0x3ce9ec\n0x3ce9f7"]
    BB5["Block 5\n0x3ce9f8\n0x3ce9fb"]
    BB6["Block 6\n0x3ce9fc\n0x3cea07"]
    BB7["Block 7\n0x3cea08\n0x3cea0b"]
    BB8["Block 8\n0x3cea0c\n0x3cea13"]
    BB9["Block 9\n0x3cea14\n0x3cea1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ce9d0 | 0x3ce9db | 3 |
| 1 | 0x3ce9dc | 0x3ce9e3 | 2 |
| 2 | 0x3ce9e4 | 0x3ce9e7 | 1 |
| 3 | 0x3ce9e8 | 0x3ce9eb | 1 |
| 4 | 0x3ce9ec | 0x3ce9f7 | 3 |
| 5 | 0x3ce9f8 | 0x3ce9fb | 1 |
| 6 | 0x3ce9fc | 0x3cea07 | 3 |
| 7 | 0x3cea08 | 0x3cea0b | 1 |
| 8 | 0x3cea0c | 0x3cea13 | 2 |
| 9 | 0x3cea14 | 0x3cea1b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | encoding | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8b0` | — | — | INDIRECTION | No | Yes |
| `0x89aca8` | — | — | DATA | No | Yes |
