# Function: `INT123_ntom_frmouts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1bd8` |
| **Signature** | `off_t INT123_ntom_frmouts(mpg123_handle * fr, off_t frame)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3d1bd8` .. `0x3d1c6b` |

## Function Metadata

**Comment:**

ntom.c:82
DWARF DIE: 1f074f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1bd8
 * Signature: off_t INT123_ntom_frmouts(mpg123_handle * fr, off_t frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: long | long
 */

/* ntom.c:82
   DWARF DIE: 1f074f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t INT123_ntom_frmouts(mpg123_handle *fr,off_t frame)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
                    /* Unresolved local var: off_t f@[???]
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t soff@[???] */
  lVar1 = 0;
  if (0 < frame) {
    lVar2 = 0x4000;
    do {
      if (fr->lay == 1) {
        lVar3 = 0x180;
      }
      else if ((fr->lay == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
        lVar3 = 0x480;
      }
      else {
        lVar3 = 0x240;
      }
      lVar2 = lVar2 + fr->ntom_step * lVar3;
      lVar3 = lVar2 + 0x7fff;
      if (-1 < lVar2) {
        lVar3 = lVar2;
      }
      lVar1 = lVar1 + (lVar3 >> 0xf);
      frame = frame + -1;
      lVar2 = lVar2 % 0x8000;
    } while (frame != 0);
  }
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1be0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3d1be4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 2 | `0x3d1be4` | **CBRANCH** | `` | `(ram, 0x3d1c68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3d1bf0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3d1bf0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d1bf4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3d1bf4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d1c00` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d1c04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d1c08` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x3d1c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x3d1c10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3d1c10` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3d1c10` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3d1c14` | **CBRANCH** | `` | `(ram, 0x3d1c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3d1c18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 16 | `0x3d1c1c` | **CBRANCH** | `` | `(ram, 0x3d1c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3d1c20` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 18 | `0x3d1c24` | **BRANCH** | `` | `(ram, 0x3d1c44, 1)` | Unconditional jump to target address |
| 19 | `0x3d1c28` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 20 | `0x3d1c2c` | **BRANCH** | `` | `(ram, 0x3d1c44, 1)` | Unconditional jump to target address |
| 21 | `0x3d1c30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x3d1c34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x3d1c34` | **CBRANCH** | `` | `(ram, 0x3d1c40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3d1c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 25 | `0x3d1c3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x3d1c3c` | **CBRANCH** | `` | `(ram, 0x3d1c20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3d1c40` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 28 | `0x3d1c44` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4070, 8)` | Integer multiplication |
| 29 | `0x3d1c44` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x51700, 8)` | Integer addition |
| 30 | `0x3d1c44` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3d1c48` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (const, 0x7fff, 8)` | Integer addition |
| 32 | `0x3d1c4c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 33 | `0x3d1c50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3d1c50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3d1c50` | **COPY** | `(unique, 0x1000004c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 36 | `0x3d1c50` | **COPY** | `(unique, 0x10000054, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 37 | `0x3d1c54` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 38 | `0x3d1c54` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8c00, 8)` | Integer addition |
| 39 | `0x3d1c5c` | **INT_ADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 40 | `0x3d1c60` | **INT_SREM** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 41 | `0x3d1c64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x3d1c64` | **CBRANCH** | `` | `(ram, 0x3d1c10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3d1c68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x3d1c68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SREM | Signed integer remainder / modulo |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 244 | 247 | 3 |
| frame | (register, 0x4008, 8) | ? | — | 105 | 210 | 105 |
| frame | (register, 0x4008, 8) | ? | — | 12 | 210 | 198 |
| frame | (register, 0x4008, 8) | ? | — | 105 | 210 | 105 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 96 | 169 | 73 |
| lVar3 | (unique, 0x1000004c, 8) | ? | — | 169 | 248 | 79 |
| lVar3 | (unique, 0x10000054, 8) | ? | — | 169 | 249 | 80 |
| lVar3 | (register, 0x4070, 8) | ? | — | 72 | 226 | 154 |
| lVar3 | (register, 0x4070, 8) | ? | — | 70 | 226 | 156 |
| lVar3 | (register, 0x4070, 8) | ? | — | 121 | 226 | 105 |
| lVar3 | (register, 0x4070, 8) | ? | — | 124 | 226 | 102 |
| lVar2 | (register, 0x4068, 8) | ? | — | 73 | 249 | 176 |
| lVar2 | (register, 0x4068, 8) | ? | — | 73 | 223 | 150 |
| lVar2 | (register, 0x4068, 8) | ? | — | 43 | 223 | 180 |
| lVar2 | (register, 0x4068, 8) | ? | — | 106 | 223 | 117 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 100 | 208 | 108 |
| lVar1 | (register, 0x4000, 8) | ? | — | 100 | 208 | 108 |
| lVar1 | (register, 0x4000, 8) | ? | — | 110 | 207 | 97 |
| lVar1 | (register, 0x4000, 8) | ? | — | 11 | 208 | 197 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| frame | typedef off_t int64_t | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frame | (register, 0x4008, 8) | 0x3d1c10 | INT_ADD@0x3d1c5c |
| lVar3 | (unique, 0x3b500, 8) | 0x3d1c50 | INT_SRIGHT@0x3d1c54 |
| lVar3 | (register, 0x4070, 8) | 0x3d1c44 | INT_MULT@0x3d1c44 |
| lVar2 | (register, 0x4068, 8) | 0x3d1c10 | INT_ADD@0x3d1c44 |
| lVar1 | (register, 0x4000, 8) | 0x3d1c10 | INT_ADD@0x3d1c54 |
| lVar1 | (register, 0x4000, 8) | 0x3d1c68 | RETURN@0x3d1c68 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1bd8 | — |
| block_1 | BlockNode | B1 | 0x3d1be8 | — |
| block_2 | BlockNode | B2 | 0x3d1c10 | — |
| block_3 | BlockNode | B3 | 0x3d1c28 | — |
| block_4 | BlockNode | B4 | 0x3d1c18 | — |
| block_5 | BlockNode | B5 | 0x3d1c30 | — |
| block_6 | BlockNode | B6 | 0x3d1c38 | — |
| block_7 | BlockNode | B7 | 0x3d1c40 | — |
| block_8 | BlockNode | B8 | 0x3d1c20 | — |
| block_9 | BlockNode | B9 | 0x3d1c44 | — |
| block_10 | BlockNode | B10 | 0x3d1c50 | — |
| block_11 | BlockNode | B11 | 0x3d1c50 | — |
| block_12 | BlockNode | B12 | 0x3d1c68 | — |
| stmt_0 | StmtNode | assignment | 0x3d1be0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1be4 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3d1be4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3d1c68, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3d1bf0 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d1bf0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3d1bf4 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1bf4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d1c00 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d1c04 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1c08 | 9 |
| expr_19 | ExprNode | (register, 0x4068, 8) (const, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d1c10 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d1c10 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d1c10 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d1c10 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3d1c14 | 14 |
| expr_29 | ExprNode | None (ram, 0x3d1c28, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d1c18 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3d1c1c | 16 |
| expr_33 | ExprNode | None (ram, 0x3d1c30, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d1c20 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (const, 0x480, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3d1c24 | 18 |
| expr_37 | ExprNode | None (ram, 0x3d1c44, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1c28 | 19 |
| expr_39 | ExprNode | (register, 0x4070, 8) (const, 0x180, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3d1c2c | 20 |
| expr_41 | ExprNode | None (ram, 0x3d1c44, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3d1c30 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d1c34 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3d1c34 | 23 |
| expr_47 | ExprNode | None (ram, 0x3d1c40, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3d1c38 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d1c3c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3d1c3c | 26 |
| expr_53 | ExprNode | None (ram, 0x3d1c20, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1c40 | 27 |
| expr_55 | ExprNode | (register, 0x4070, 8) (const, 0x240, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d1c44 | 28 |
| expr_57 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (register, 0x4070, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d1c44 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x51700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d1c44 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x3d1c48 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (const, 0x7fff, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d1c4c | 32 |
| expr_65 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4068, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3d1c50 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d1c50 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d1c50 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d1c50 | 36 |
| expr_73 | ExprNode | (unique, 0x10000054, 8) (register, 0x4068, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d1c54 | 37 |
| expr_75 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d1c54 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x8c00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1c5c | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d1c60 | 40 |
| expr_81 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x8000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d1c64 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3d1c64 | 42 |
| expr_85 | ExprNode | None (ram, 0x3d1c10, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | return | 0x3d1c68 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1c68 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1be0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3d1be4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4008, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x3d1be4 | if ((unique, 0x2400, 1)) goto (ram, 0x3d1c68, 1) |  | (ram, 0x3d1c68, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x3d1bf0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3d1bf0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 5 | 0x3d1bf4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3d1bf4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 7 | 0x3d1c00 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 8 | 0x3d1c04 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 9 | 0x3d1c08 | (register, 0x4068, 8) = copy((const, 0x4000, 8)) | (register, 0x4068, 8) | (const, 0x4000, 8) | inferred |
| 10 | 0x3d1c10 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3d1c10 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 12 | 0x3d1c10 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x3d1c10 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 14 | 0x3d1c14 | if ((register, 0x108, 1)) goto (ram, 0x3d1c28, 1) |  | (ram, 0x3d1c28, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3d1c18 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 16 | 0x3d1c1c | if ((register, 0x108, 1)) goto (ram, 0x3d1c30, 1) |  | (ram, 0x3d1c30, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3d1c20 | (register, 0x4070, 8) = copy((const, 0x480, 8)) | (register, 0x4070, 8) | (const, 0x480, 8) | inferred |
| 18 | 0x3d1c24 | branch((ram, 0x3d1c44, 1)) |  | (ram, 0x3d1c44, 1) | inferred |
| 19 | 0x3d1c28 | (register, 0x4070, 8) = copy((const, 0x180, 8)) | (register, 0x4070, 8) | (const, 0x180, 8) | inferred |
| 20 | 0x3d1c2c | branch((ram, 0x3d1c44, 1)) |  | (ram, 0x3d1c44, 1) | inferred |
| 21 | 0x3d1c30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x3d1c34 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3d1c34 | if ((unique, 0x31300, 1)) goto (ram, 0x3d1c40, 1) |  | (ram, 0x3d1c40, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x3d1c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 25 | 0x3d1c3c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3d1c3c | if ((unique, 0x31500, 1)) goto (ram, 0x3d1c20, 1) |  | (ram, 0x3d1c20, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3d1c40 | (register, 0x4070, 8) = copy((const, 0x240, 8)) | (register, 0x4070, 8) | (const, 0x240, 8) | inferred |
| 28 | 0x3d1c44 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (register, 0x4070, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (register, 0x4070, 8) | inferred |
| 29 | 0x3d1c44 | (register, 0x4068, 8) = (register, 0x4068, 8) + (unique, 0x51700, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x51700, 8) | exact |
| 30 | 0x3d1c44 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 31 | 0x3d1c48 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (const, 0x7fff, 8) | exact |
| 32 | 0x3d1c4c | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4068, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4068, 8) | inferred |
| 33 | 0x3d1c50 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 34 | 0x3d1c50 | (unique, 0x3b500, 8) = phi((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 35 | 0x3d1c50 | (unique, 0x1000004c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000004c, 8) | (unique, 0x24100, 8) | inferred |
| 36 | 0x3d1c50 | (unique, 0x10000054, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000054, 8) | (register, 0x4068, 8) | inferred |
| 37 | 0x3d1c54 | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 38 | 0x3d1c54 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8c00, 8) | exact |
| 39 | 0x3d1c5c | (register, 0x4008, 8) = (register, 0x4008, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | exact |
| 40 | 0x3d1c60 | (register, 0x4068, 8) = int_srem((register, 0x4068, 8), (const, 0x8000, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x8000, 8) | inferred |
| 41 | 0x3d1c64 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3d1c64 | if ((unique, 0x31400, 1)) goto (ram, 0x3d1c10, 1) |  | (ram, 0x3d1c10, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x3d1c68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3d1c68 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1bd8\n0x3d1be4"]
    BB1["Block 1\n0x3d1be8\n0x3d1c0c"]
    BB2["Block 2\n0x3d1c10\n0x3d1c14"]
    BB3["Block 3\n0x3d1c28\n0x3d1c2c"]
    BB4["Block 4\n0x3d1c18\n0x3d1c1c"]
    BB5["Block 5\n0x3d1c30\n0x3d1c34"]
    BB6["Block 6\n0x3d1c38\n0x3d1c3c"]
    BB7["Block 7\n0x3d1c40\n0x3d1c40"]
    BB8["Block 8\n0x3d1c20\n0x3d1c24"]
    BB9["Block 9\n0x3d1c44\n0x3d1c50"]
    BB10["Block 10\n0x3d1c50\n0x3d1c50"]
    BB11["Block 11\n0x3d1c50\n0x3d1c64"]
    BB12["Block 12\n0x3d1c68\n0x3d1c68"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1bd8 | 0x3d1be4 | 0 | 2 |
| 1 | 0x3d1be8 | 0x3d1c0c | 1 | 1 |
| 2 | 0x3d1c10 | 0x3d1c14 | 2 | 2 |
| 3 | 0x3d1c28 | 0x3d1c2c | 1 | 1 |
| 4 | 0x3d1c18 | 0x3d1c1c | 1 | 2 |
| 5 | 0x3d1c30 | 0x3d1c34 | 1 | 2 |
| 6 | 0x3d1c38 | 0x3d1c3c | 1 | 2 |
| 7 | 0x3d1c40 | 0x3d1c40 | 2 | 1 |
| 8 | 0x3d1c20 | 0x3d1c24 | 2 | 1 |
| 9 | 0x3d1c44 | 0x3d1c50 | 3 | 2 |
| 10 | 0x3d1c50 | 0x3d1c50 | 1 | 1 |
| 11 | 0x3d1c50 | 0x3d1c64 | 2 | 2 |
| 12 | 0x3d1c68 | 0x3d1c68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1bd8\n0x3d1be7"]
    BB1["Block 1\n0x3d1be8\n0x3d1c0f"]
    BB2["Block 2\n0x3d1c10\n0x3d1c17"]
    BB3["Block 3\n0x3d1c18\n0x3d1c1f"]
    BB4["Block 4\n0x3d1c20\n0x3d1c27"]
    BB5["Block 5\n0x3d1c28\n0x3d1c2f"]
    BB6["Block 6\n0x3d1c30\n0x3d1c37"]
    BB7["Block 7\n0x3d1c38\n0x3d1c3f"]
    BB8["Block 8\n0x3d1c40\n0x3d1c43"]
    BB9["Block 9\n0x3d1c44\n0x3d1c67"]
    BB10["Block 10\n0x3d1c68\n0x3d1c6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1bd8 | 0x3d1be7 | 4 |
| 1 | 0x3d1be8 | 0x3d1c0f | 10 |
| 2 | 0x3d1c10 | 0x3d1c17 | 2 |
| 3 | 0x3d1c18 | 0x3d1c1f | 2 |
| 4 | 0x3d1c20 | 0x3d1c27 | 2 |
| 5 | 0x3d1c28 | 0x3d1c2f | 2 |
| 6 | 0x3d1c30 | 0x3d1c37 | 2 |
| 7 | 0x3d1c38 | 0x3d1c3f | 2 |
| 8 | 0x3d1c40 | 0x3d1c43 | 1 |
| 9 | 0x3d1c44 | 0x3d1c67 | 9 |
| 10 | 0x3d1c68 | 0x3d1c6b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | frame | typedef off_t int64_t |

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
| `0x86ba08` | — | — | INDIRECTION | No | Yes |
| `0x89b190` | — | — | DATA | No | Yes |
