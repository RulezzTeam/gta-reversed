# Function: `INT123_synth_1to1_8bit_wrap_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1b18` |
| **Signature** | `int INT123_synth_1to1_8bit_wrap_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x3e1b18` .. `0x3e1bc3` |

## Function Metadata

**Comment:**

synth_8bit.h:38
DWARF DIE: 1f6f7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1b18
 * Signature: int INT123_synth_1to1_8bit_wrap_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uchar * | uchar
 * TYPE: short * | short
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: size_t * | size_t
 * TYPE: long | long
 * TYPE: int | int
 */

/* synth_8bit.h:38
   DWARF DIE: 1f6f7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_8bit_wrap_mono(double *bandPtr,mpg123_handle *fr)

{
  size_t *psVar1;
  int iVar2;
  long lVar3;
  short *psVar4;
  uchar *puVar5;
  size_t sVar6;
  short asStack_c0 [64];
  
                    /* Unresolved local var: short[64] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: short * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  psVar1 = &(fr->buffer).fill;
  puVar5 = (fr->buffer).data;
  sVar6 = *psVar1;
  (fr->buffer).data = (uchar *)asStack_c0;
  *psVar1 = 0;
  iVar2 = (*(fr->synths).plain[0][0])(bandPtr,0,fr,0);
  lVar3 = 0;
  (fr->buffer).data = puVar5;
  psVar4 = asStack_c0;
  do {
    puVar5[lVar3 + (int)sVar6] = fr->conv16to8[(int)*psVar4 >> 3];
    lVar3 = lVar3 + 1;
    psVar4 = psVar4 + 2;
  } while ((int)lVar3 != 0x20);
  *psVar1 = (long)((sVar6 << 0x20) + 0x2000000000) >> 0x20;
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e1b18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e1b40` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e1b40` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000025, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e1b44` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 5 | `0x3e1b44` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e1b44` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e1b48` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e1b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x100000ad, 8)` | Store value to memory address |
| 9 | `0x3e1b4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e1b4c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e1b4c` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 12 | `0x3e1b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x3e1b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 14 | `0x3e1b58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e1b58` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e1b58` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3e1b68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 18 | `0x3e1b6c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x3e1b70` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Left bit shift |
| 20 | `0x3e1b74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x3e1b74` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x3e1b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 23 | `0x3e1b78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3e1b78` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e1b78` | **COPY** | `(unique, 0x1000009d, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 26 | `0x3e1b7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3e1b7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3e1b7c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000009d, 8), (unique, 0x100000a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3e1b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3e1b80` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 31 | `0x3e1b80` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3e1b84` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 33 | `0x3e1b84` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3e1b88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3e1b88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3e1b88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x3e1b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (unique, 0x10000095, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3e1b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 39 | `0x3e1b8c` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer addition |
| 40 | `0x3e1b90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x3e1b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 42 | `0x3e1b94` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x3e1b98` | **CBRANCH** | `` | `(ram, 0x3e1b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3e1b98` | **COPY** | `(unique, 0x100000a5, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 45 | `0x3e1ba0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x2000000000, 8)` | Integer addition |
| 46 | `0x3e1ba4` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x100000b5, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 47 | `0x3e1ba4` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 48 | `0x3e1ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 49 | `0x3e1bc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x3e1bc0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| puVar5 | (register, 0x40b8, 8) | ? | — | 47 | 109 | 62 |
| psVar4 | (unique, 0x1000009d, 8) | ? | — | 236 | 283 | 47 |
| psVar4 | (unique, 0x100000a5, 8) | ? | — | 236 | 284 | 48 |
| psVar4 | (register, 0x40a0, 8) | ? | — | 95 | 279 | 184 |
| sVar6 | (register, 0x40c0, 8) | ? | — | 49 | 237 | 188 |
| bandPtr | (register, 0x4000, 8) | ? | — | 72 | 72 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 72 | 278 | 206 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 49 | 280 | 231 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 114 | 226 | 112 |
| lVar3 | (register, 0x4040, 8) | ? | — | 114 | 282 | 168 |
| lVar3 | (register, 0x4040, 8) | ? | — | 73 | 226 | 153 |
| iVar2 | (register, 0x4000, 4) | ? | — | 72 | 212 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| psVar4 | (register, 0x40a0, 8) | 0x3e1b7c | PTRADD@0x3e1b80, LOAD@0x3e1b80 |
| lVar3 | (register, 0x4040, 8) | 0x3e1b7c | INT_ADD@0x3e1b8c, INT_ADD@0x3e1b90 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1b18 | — |
| block_1 | BlockNode | B1 | 0x3e1b7c | — |
| block_2 | BlockNode | B2 | 0x3e1b9c | — |
| stmt_0 | StmtNode | assignment | 0x3e1b18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e1b18 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e1b40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e1b40 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000025, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e1b44 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1b44 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e1b44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e1b48 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3e1b4c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e1b4c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e1b4c | 10 |
| expr_21 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e1b4c | 11 |
| expr_23 | ExprNode | (unique, 0x100000ad, 8) (register, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3e1b50 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3e1b58 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e1b58 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e1b58 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e1b58 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3e1b68 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x3e1b6c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e1b70 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e1b74 | 20 |
| expr_41 | ExprNode | (unique, 0xb700, 8) (register, 0x40c0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e1b74 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3e1b78 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006d, 8), (register, 0x40b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e1b78 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e1b78 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e1b78 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009d, 8) (register, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3e1b7c | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e1b7c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e1b7c | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000009d, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e1b7c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4ab0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3e1b80 | 30 |
| expr_61 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e1b80 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e1b84 | 32 |
| expr_65 | ExprNode | (unique, 0x26500, 4) (register, 0x4060, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e1b84 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e1b88 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e1b88 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3e1b88 | 36 |
| expr_73 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e1b8c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (unique, 0x10000095, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | store | 0x3e1b8c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e1b8c | 39 |
| expr_79 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e1b90 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e1b94 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e1b94 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3e1b98 | 43 |
| expr_87 | ExprNode | None (ram, 0x3e1b7c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e1b98 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e1ba0 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0x2000000000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e1ba4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b5, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e1ba4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3e1ba8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | return | 0x3e1bc0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e1bc0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x3e1b18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x3e1b40 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e1b40 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000025, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3e1b44 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 5 | 0x3e1b44 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 6 | 0x3e1b44 | (unique, 0x1000003d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e1b48 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e1b4c | *((unique, 0x1000004d, 8)) = (unique, 0x100000ad, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x100000ad, 8) | exact |
| 9 | 0x3e1b4c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 10 | 0x3e1b4c | (unique, 0x1000004d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3e1b4c | (unique, 0x100000ad, 8) = cast((register, 0x8, 8)) | (unique, 0x100000ad, 8) | (register, 0x8, 8) | inferred |
| 12 | 0x3e1b50 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 13 | 0x3e1b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 14 | 0x3e1b58 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 15 | 0x3e1b58 | (unique, 0x1000005d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3e1b58 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3e1b68 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 18 | 0x3e1b6c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x3e1b70 | (register, 0x4048, 8) = int_left((register, 0x40c0, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3e1b74 | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 21 | 0x3e1b74 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 22 | 0x3e1b78 | *((unique, 0x1000006d, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006d, 8), (register, 0x40b8, 8) | exact |
| 23 | 0x3e1b78 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 24 | 0x3e1b78 | (unique, 0x1000006d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3e1b78 | (unique, 0x1000009d, 8) = copy((register, 0x8, 8)) | (unique, 0x1000009d, 8) | (register, 0x8, 8) | inferred |
| 26 | 0x3e1b7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3e1b7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x3e1b7c | (register, 0x40a0, 8) = phi((unique, 0x1000009d, 8), (unique, 0x100000a5, 8)) | (register, 0x40a0, 8) | (unique, 0x1000009d, 8), (unique, 0x100000a5, 8) | inferred |
| 29 | 0x3e1b7c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4ab0, 8) | inferred |
| 30 | 0x3e1b80 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 31 | 0x3e1b80 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 32 | 0x3e1b84 | (unique, 0x26500, 4) = int_sright((register, 0x4060, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 33 | 0x3e1b84 | (register, 0x4060, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4060, 4) | (unique, 0x4bf00, 2) | inferred |
| 34 | 0x3e1b88 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 35 | 0x3e1b88 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3e1b88 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x3e1b8c | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (unique, 0x10000095, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (unique, 0x10000095, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e1b8c | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 39 | 0x3e1b8c | (unique, 0x10000095, 8) = (register, 0x4040, 8) + (unique, 0xb700, 8) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 40 | 0x3e1b90 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 41 | 0x3e1b94 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x20, 4) | inferred |
| 42 | 0x3e1b94 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 43 | 0x3e1b98 | if ((register, 0x108, 1)) goto (ram, 0x3e1b7c, 1) |  | (ram, 0x3e1b7c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3e1b98 | (unique, 0x100000a5, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000a5, 8) | (register, 0x40a0, 8) | inferred |
| 45 | 0x3e1ba0 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x2000000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x2000000000, 8) | exact |
| 46 | 0x3e1ba4 | (register, 0x4040, 8) = int_sright((unique, 0x100000b5, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x100000b5, 8), (const, 0x20, 8) | inferred |
| 47 | 0x3e1ba4 | (unique, 0x100000b5, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000b5, 8) | (unique, 0x24100, 8) | inferred |
| 48 | 0x3e1ba8 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 49 | 0x3e1bc0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x3e1bc0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1b18\n0x3e1b78"]
    BB1["Block 1\n0x3e1b7c\n0x3e1b98"]
    BB2["Block 2\n0x3e1b9c\n0x3e1bc0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1b18 | 0x3e1b78 | 0 | 1 |
| 1 | 0x3e1b7c | 0x3e1b98 | 2 | 2 |
| 2 | 0x3e1b9c | 0x3e1bc0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1b18\n0x3e1b7b"]
    BB1["Block 1\n0x3e1b7c\n0x3e1b9b"]
    BB2["Block 2\n0x3e1b9c\n0x3e1bc3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1b18 | 0x3e1b7b | 25 |
| 1 | 0x3e1b7c | 0x3e1b9b | 8 |
| 2 | 0x3e1b9c | 0x3e1bc3 | 10 |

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
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000006d, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_8bit_wrap_mono["INT123_synth_1to1_8bit_wrap_mono"]
    None_callee[""]
    INT123_synth_1to1_8bit_wrap_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e1b68` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9503f0` | — | — | DATA | No | Yes |
| `0x86bd90` | — | — | INDIRECTION | No | Yes |
| `0x89c0a0` | — | — | DATA | No | Yes |
| `0x3db8cc` | INT123_frame_cpu_opt | — | DATA | No | Yes |
