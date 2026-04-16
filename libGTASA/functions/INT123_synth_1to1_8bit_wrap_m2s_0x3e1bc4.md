# Function: `INT123_synth_1to1_8bit_wrap_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1bc4` |
| **Signature** | `int INT123_synth_1to1_8bit_wrap_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3e1bc4` .. `0x3e1c8b` |

## Function Metadata

**Comment:**

synth_8bit.h:62
DWARF DIE: 1f7009
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1bc4
 * Signature: int INT123_synth_1to1_8bit_wrap_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: size_t * | size_t
 * TYPE: long | long
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_8bit.h:62
   DWARF DIE: 1f7009
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_8bit_wrap_m2s(double *bandPtr,mpg123_handle *fr)

{
  long lVar1;
  size_t *psVar2;
  uchar *puVar3;
  int iVar4;
  long lVar5;
  uchar *puVar6;
  size_t sVar7;
  short local_c0 [64];
  
                    /* Unresolved local var: short[64] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: short * tmp1@[???]
                       Unresolved local var: int pnt@[???] */
  psVar2 = &(fr->buffer).fill;
  puVar6 = (fr->buffer).data;
  sVar7 = *psVar2;
  (fr->buffer).data = (uchar *)local_c0;
  *psVar2 = 0;
  iVar4 = (*(fr->synths).plain[0][0])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar6;
  lVar5 = 0;
  do {
    puVar3 = puVar6 + lVar5 + (int)sVar7;
    lVar1 = lVar5 + 2;
    *puVar3 = fr->conv16to8[(int)local_c0[lVar5] >> 3];
    puVar3[1] = fr->conv16to8[(int)local_c0[lVar5] >> 3];
    lVar5 = lVar1;
  } while ((int)lVar1 != 0x40);
  *psVar2 = (long)((sVar7 << 0x20) + 0x4000000000) >> 0x20;
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1bc4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e1bec` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e1bec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000002d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e1bf0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 4 | `0x3e1bf0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e1bf0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e1bf4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x3e1bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x100000f5, 8)` | Store value to memory address |
| 8 | `0x3e1bf8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3e1bf8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e1bf8` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 11 | `0x3e1bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3e1c04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 13 | `0x3e1c04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3e1c04` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e1c04` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e1c14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 17 | `0x3e1c18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3e1c1c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Left bit shift |
| 19 | `0x3e1c20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3e1c20` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3e1c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 22 | `0x3e1c24` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3e1c24` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3e1c24` | **COPY** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 25 | `0x3e1c28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000e5, 8), (unique, 0x100000ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3e1c2c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3e1c2c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3e1c2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3e1c30` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x3e1c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3e1c34` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 32 | `0x3e1c34` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3e1c38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e1c38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3e1c38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3e1c3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (unique, 0x100000cd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3e1c3c` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer addition |
| 38 | `0x3e1c40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 39 | `0x3e1c44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 40 | `0x3e1c44` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x3e1c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 42 | `0x3e1c4c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x3e1c4c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3e1c4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3e1c50` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3e1c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3e1c54` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 48 | `0x3e1c54` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x3e1c58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3e1c58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e1c58` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x3e1c5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e1c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 54 | `0x3e1c60` | **CBRANCH** | `` | `(ram, 0x3e1c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e1c60` | **COPY** | `(unique, 0x100000ed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e1c68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x4000000000, 8)` | Integer addition |
| 57 | `0x3e1c6c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100000fd, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 58 | `0x3e1c6c` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 59 | `0x3e1c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 60 | `0x3e1c88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x3e1c88` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar2 | (unique, 0x24100, 8) | ? | — | 49 | 334 | 285 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 118 | 340 | 222 |
| bandPtr | (register, 0x4000, 8) | ? | — | 72 | 72 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 72 | 333 | 261 |
| puVar6 | (register, 0x40b8, 8) | ? | — | 47 | 111 | 64 |
| lVar5 | (unique, 0x100000e5, 8) | ? | — | 256 | 339 | 83 |
| lVar5 | (unique, 0x100000ed, 8) | ? | — | 256 | 340 | 84 |
| lVar5 | (register, 0x4040, 8) | ? | — | 118 | 338 | 220 |
| iVar4 | (register, 0x4000, 4) | ? | — | 72 | 242 | 170 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 111 | 152 | 41 |
| sVar7 | (register, 0x40c0, 8) | ? | — | 49 | 271 | 222 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x3e1c28 | PTRADD@0x3e1c2c, INT_ADD@0x3e1c3c, INT_ADD@0x3e1c40, PTRADD@0x3e1c4c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1bc4 | — |
| block_1 | BlockNode | B1 | 0x3e1c28 | — |
| block_2 | BlockNode | B2 | 0x3e1c64 | — |
| stmt_0 | StmtNode | assignment | 0x3e1bc4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e1bec | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e1bec | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002d, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e1bf0 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1bf0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1bf0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3e1bf4 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3e1bf8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1bf8 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e1bf8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e1bf8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f5, 8) (register, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3e1bfc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3e1c04 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e1c04 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e1c04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000065, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e1c04 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3e1c14 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x3e1c18 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e1c1c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e1c20 | 19 |
| expr_39 | ExprNode | (unique, 0xb700, 8) (register, 0x40c0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e1c20 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x3e1c24 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x40b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e1c24 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e1c24 | 23 |
| expr_47 | ExprNode | (unique, 0x10000075, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e1c24 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e1c28 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e5, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3e1c2c | 26 |
| expr_53 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e1c2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000085, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e1c2c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x3e1c30 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e1c30 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4ab0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e1c34 | 31 |
| expr_63 | ExprNode | (unique, 0x26500, 4) (register, 0x4060, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e1c34 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 4) (unique, 0x4c700, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e1c38 | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e1c38 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3e1c38 | 35 |
| expr_71 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e1c3c | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (unique, 0x100000cd, 8), (const, ... | — | — |
| stmt_74 | StmtNode | assignment | 0x3e1c3c | 37 |
| expr_75 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e1c40 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e1c44 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e1c44 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x3e1c48 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a300, 1) | — | — |
| stmt_84 | StmtNode | load | 0x3e1c4c | 42 |
| expr_85 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e1c4c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a5, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e1c4c | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x3e1c50 | 45 |
| expr_91 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e1c50 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4ab0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e1c54 | 47 |
| expr_95 | ExprNode | (unique, 0x26500, 4) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e1c54 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (unique, 0x4c700, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e1c58 | 49 |
| expr_99 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e1c58 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3e1c58 | 51 |
| expr_103 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e1c5c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3e1c5c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x3e1c60 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e1c28, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e1c60 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e1c68 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0x4000000000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e1c6c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x100000fd, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e1c6c | 58 |
| expr_117 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3e1c70 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | return | 0x3e1c88 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e1c88 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1bc4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x3e1bec | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e1bec | (unique, 0x24100, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002d, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3e1bf0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 4 | 0x3e1bf0 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 5 | 0x3e1bf0 | (unique, 0x10000045, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e1bf4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x3e1bf8 | *((unique, 0x10000055, 8)) = (unique, 0x100000f5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x100000f5, 8) | exact |
| 8 | 0x3e1bf8 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 9 | 0x3e1bf8 | (unique, 0x10000055, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3e1bf8 | (unique, 0x100000f5, 8) = cast((register, 0x8, 8)) | (unique, 0x100000f5, 8) | (register, 0x8, 8) | inferred |
| 11 | 0x3e1bfc | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3e1c04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 13 | 0x3e1c04 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 14 | 0x3e1c04 | (unique, 0x10000065, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3e1c04 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3e1c14 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 17 | 0x3e1c18 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3e1c1c | (register, 0x4048, 8) = int_left((register, 0x40c0, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 19 | 0x3e1c20 | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 20 | 0x3e1c20 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 21 | 0x3e1c24 | *((unique, 0x10000075, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x40b8, 8) | exact |
| 22 | 0x3e1c24 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 23 | 0x3e1c24 | (unique, 0x10000075, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3e1c24 | (unique, 0x100000e5, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x3e1c28 | (register, 0x4040, 8) = phi((unique, 0x100000e5, 8), (unique, 0x100000ed, 8)) | (register, 0x4040, 8) | (unique, 0x100000e5, 8), (unique, 0x100000ed, 8) | inferred |
| 26 | 0x3e1c2c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3e1c2c | (unique, 0x10000085, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000085, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 28 | 0x3e1c2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 29 | 0x3e1c30 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x3e1c30 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4ab0, 8) | inferred |
| 31 | 0x3e1c34 | (unique, 0x26500, 4) = int_sright((register, 0x4060, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 32 | 0x3e1c34 | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 33 | 0x3e1c38 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 34 | 0x3e1c38 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3e1c38 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3e1c3c | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (unique, 0x100000cd, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (unique, 0x100000cd, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3e1c3c | (unique, 0x100000cd, 8) = (register, 0x4040, 8) + (unique, 0xb700, 8) | (unique, 0x100000cd, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 38 | 0x3e1c40 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 39 | 0x3e1c44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x40, 4) | inferred |
| 40 | 0x3e1c44 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 41 | 0x3e1c48 | *((unique, 0x24100, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a300, 1) | exact |
| 42 | 0x3e1c4c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x3e1c4c | (unique, 0x100000a5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100000a5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 44 | 0x3e1c4c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 45 | 0x3e1c50 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3e1c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4ab0, 8) | inferred |
| 47 | 0x3e1c54 | (unique, 0x26500, 4) = int_sright((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 48 | 0x3e1c54 | (register, 0x4058, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4058, 4) | (unique, 0x4c700, 2) | inferred |
| 49 | 0x3e1c58 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 50 | 0x3e1c58 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3e1c58 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x3e1c5c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3e1c5c | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 54 | 0x3e1c60 | if ((register, 0x108, 1)) goto (ram, 0x3e1c28, 1) |  | (ram, 0x3e1c28, 1), (register, 0x108, 1) | inferred |
| 55 | 0x3e1c60 | (unique, 0x100000ed, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ed, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x3e1c68 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x4000000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x4000000000, 8) | exact |
| 57 | 0x3e1c6c | (register, 0x4040, 8) = int_sright((unique, 0x100000fd, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x100000fd, 8), (const, 0x20, 8) | inferred |
| 58 | 0x3e1c6c | (unique, 0x100000fd, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000fd, 8) | (unique, 0x24100, 8) | inferred |
| 59 | 0x3e1c70 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 60 | 0x3e1c88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x3e1c88 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1bc4\n0x3e1c24"]
    BB1["Block 1\n0x3e1c28\n0x3e1c60"]
    BB2["Block 2\n0x3e1c64\n0x3e1c88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1bc4 | 0x3e1c24 | 0 | 1 |
| 1 | 0x3e1c28 | 0x3e1c60 | 2 | 2 |
| 2 | 0x3e1c64 | 0x3e1c88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1bc4\n0x3e1c27"]
    BB1["Block 1\n0x3e1c28\n0x3e1c63"]
    BB2["Block 2\n0x3e1c64\n0x3e1c8b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1bc4 | 0x3e1c27 | 25 |
| 1 | 0x3e1c28 | 0x3e1c63 | 15 |
| 2 | 0x3e1c64 | 0x3e1c8b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000055, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_8bit_wrap_m2s["INT123_synth_1to1_8bit_wrap_m2s"]
    None_callee[""]
    INT123_synth_1to1_8bit_wrap_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e1c14` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950b98` | — | — | DATA | No | Yes |
| `0x86bd98` | — | — | INDIRECTION | No | Yes |
| `0x89c0c8` | — | — | DATA | No | Yes |
| `0x3db8d0` | INT123_frame_cpu_opt | — | DATA | No | Yes |
