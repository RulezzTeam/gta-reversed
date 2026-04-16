# Function: `png_get_int_32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39de10` |
| **Signature** | `png_int_32 png_get_int_32(png_const_bytep buf)` |
| **Return Type** | `typedef png_int_32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x39de10` .. `0x39de43` |

## Function Metadata

**Comment:**

pngrutil.c:85
DWARF DIE: 17e43d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39de10
 * Signature: png_int_32 png_get_int_32(png_const_bytep buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: uint | uint
 */

/* pngrutil.c:85
   DWARF DIE: 17e43d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_int_32 png_get_int_32(png_const_bytep buf)

{
  uint uVar1;
  
                    /* Unresolved local var: png_uint_32 uval@[???] */
  uVar1 = (uint)*buf << 0x18 | (uint)buf[1] << 0x10 | (uint)buf[2] << 8 | (uint)buf[3];
  if (((uint)*buf << 0x18 & 0x80000000) != 0) {
    uVar1 = uVar1 & ((int)-uVar1 >> 0x1f ^ 0xffffffffU);
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39de10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x39de14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x39de14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x39de18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x39de18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x39de1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x39de1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x39de20` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 8 | `0x39de20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x39de24` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 10 | `0x39de24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x39de28` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 12 | `0x39de28` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 13 | `0x39de28` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x39de2c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 15 | `0x39de2c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 16 | `0x39de2c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x39de30` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4058, 4)` | Bitwise OR |
| 18 | `0x39de30` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x39de34` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x5a100, 4)` | Two's complement negation (unary minus) |
| 20 | `0x39de38` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000031, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x39de38` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 22 | `0x39de38` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x5a100, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 23 | `0x39de38` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 24 | `0x39de3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x39de3c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000029, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x39de3c` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 27 | `0x39de3c` | **COPY** | `(unique, 0x1000002d, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 28 | `0x39de40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x39de40` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4000, 8) | ? | — | 1 | 9 | 8 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 70 | 71 | 1 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 55 | 103 | 48 |
| uVar1 | (unique, 0x10000029, 4) | ? | — | 70 | 103 | 33 |
| uVar1 | (unique, 0x1000002d, 4) | ? | — | 70 | 104 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef png_const_bytep png_byte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x39de3c | COPY@0x39de40 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39de10 | — |
| block_1 | BlockNode | B1 | 0x39de3c | — |
| block_2 | BlockNode | B2 | 0x39de3c | — |
| stmt_0 | StmtNode | load | 0x39de10 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39de14 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39de14 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39de18 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x39de18 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39de1c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x39de1c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39de20 | 7 |
| expr_15 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39de20 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39de24 | 9 |
| expr_19 | ExprNode | (unique, 0x7e200, 4) (unique, 0x4fd00, 4), (const, 0x80000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39de24 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39de28 | 11 |
| expr_23 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39de28 | 12 |
| expr_25 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39de28 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x39de2c | 14 |
| expr_29 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39de2c | 15 |
| expr_31 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39de2c | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39de30 | 17 |
| expr_35 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4058, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39de30 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x39de34 | 19 |
| expr_39 | ExprNode | (unique, 0x56900, 4) (unique, 0x5a100, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39de38 | 20 |
| expr_41 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000031, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39de38 | 21 |
| expr_43 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39de38 | 22 |
| expr_45 | ExprNode | (unique, 0x2b900, 4) (unique, 0x5a100, 4), (unique, 0x2b700, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39de38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000031, 4) (unique, 0x56900, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x39de3c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x39de3c | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000029, 4), (unique, 0x1000002d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x39de3c | 26 |
| expr_53 | ExprNode | (unique, 0x10000029, 4) (unique, 0x5a100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x39de3c | 27 |
| expr_55 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_56 | StmtNode | return | 0x39de40 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39de40 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39de10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x39de14 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 2 | 0x39de14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x39de18 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 4 | 0x39de18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x39de1c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 6 | 0x39de1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x39de20 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 8 | 0x39de20 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x39de24 | (unique, 0x7e200, 4) = int_and((unique, 0x4fd00, 4), (const, 0x80000000, 4)) | (unique, 0x7e200, 4) | (unique, 0x4fd00, 4), (const, 0x80000000, 4) | inferred |
| 10 | 0x39de24 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 11 | 0x39de28 | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 12 | 0x39de28 | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 13 | 0x39de28 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x39de2c | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 15 | 0x39de2c | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 16 | 0x39de2c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x39de30 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4058, 4) | inferred |
| 18 | 0x39de30 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x39de34 | (unique, 0x56900, 4) = int_2comp((unique, 0x5a100, 4)) | (unique, 0x56900, 4) | (unique, 0x5a100, 4) | inferred |
| 20 | 0x39de38 | (unique, 0x8100, 4) = int_sright((unique, 0x10000031, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000031, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x39de38 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x39de38 | (unique, 0x2b900, 4) = int_and((unique, 0x5a100, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x5a100, 4), (unique, 0x2b700, 4) | inferred |
| 23 | 0x39de38 | (unique, 0x10000031, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000031, 4) | (unique, 0x56900, 4) | inferred |
| 24 | 0x39de3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x39de3c | (unique, 0x3b200, 4) = phi((unique, 0x10000029, 4), (unique, 0x1000002d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000029, 4), (unique, 0x1000002d, 4) | inferred |
| 26 | 0x39de3c | (unique, 0x10000029, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x10000029, 4) | (unique, 0x5a100, 4) | inferred |
| 27 | 0x39de3c | (unique, 0x1000002d, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000002d, 4) | (unique, 0x2b900, 4) | inferred |
| 28 | 0x39de40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x39de40 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x39de10\n0x39de3c"]
    BB1["Block 1\n0x39de3c\n0x39de3c"]
    BB2["Block 2\n0x39de3c\n0x39de40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39de10 | 0x39de3c | 0 | 2 |
| 1 | 0x39de3c | 0x39de3c | 1 | 1 |
| 2 | 0x39de3c | 0x39de40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x39de10\n0x39de43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39de10 | 0x39de43 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a308` | — | — | INDIRECTION | No | Yes |
| `0x8954b8` | — | — | DATA | No | Yes |
