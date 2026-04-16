# Function: `INT123_synth_4to1_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e3ecc` |
| **Signature** | `int INT123_synth_4to1_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x3e3ecc` .. `0x3e3f83` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f7b13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e3ecc
 * Signature: int INT123_synth_4to1_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined2 | undefined2
 * TYPE: undefined2[2] | undefined2[2
 */

/* synth_mono.h:21
   DWARF DIE: 1f7b13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1_mono(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  uchar *puVar2;
  long lVar3;
  undefined2[2] local_60 [2];
  ushort local_5c;
  ushort local_58;
  ushort local_54;
  ushort local_50;
  ushort local_4c;
  ushort local_48;
  ushort local_44;
  
                    /* Unresolved local var: short[16] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: short * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int pnt@[???] */
  puVar2 = (fr->buffer).data;
  lVar3 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = (uchar *)local_60;
  (fr->buffer).fill = 0;
  iVar1 = (*(fr->synths).plain[2][0])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar2;
  puVar2 = puVar2 + lVar3;
  *(undefined2 *)puVar2 = local_60[0];
  *(undefined2 *)(puVar2 + 2) = local_5c;
  *(undefined2 *)(puVar2 + 4) = local_58;
  *(undefined2 *)(puVar2 + 6) = local_54;
  *(undefined2 *)(puVar2 + 8) = local_50;
  *(undefined2 *)(puVar2 + 10) = local_4c;
  *(undefined2 *)(puVar2 + 0xc) = local_48;
  *(undefined2 *)(puVar2 + 0xe) = local_44;
  (fr->buffer).fill = lVar3 + 0x10;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e3ecc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e3ef4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x3e3ef4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e3ef4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e3ef8` | **LOAD** | `(unique, 0x100000f9, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e3ef8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e3ef8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e3ef8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e3ef8` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x100000f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3e3efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000101, 8)` | Store value to memory address |
| 10 | `0x3e3efc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e3efc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e3efc` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x3e3f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3e3f00` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e3f00` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e3f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 17 | `0x3e3f08` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e3f08` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e3f08` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e3f08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e3f18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 22 | `0x3e3f18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3e3f18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e3f18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 2)` | `(stack, 0xffffffffffffffa8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e3f18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e3f18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e3f18` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 2)` | `(stack, 0xffffffffffffffb4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e3f18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e3f18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e3f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 31 | `0x3e3f1c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3e3f1c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3e3f24` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3e3f28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 35 | `0x3e3f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 36 | `0x3e3f2c` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 37 | `0x3e3f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 38 | `0x3e3f34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3e3f34` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 40 | `0x3e3f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 41 | `0x3e3f3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3e3f3c` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 43 | `0x3e3f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 44 | `0x3e3f44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3e3f44` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x3e3f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 47 | `0x3e3f4c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e3f4c` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 49 | `0x3e3f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 50 | `0x3e3f54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e3f54` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 52 | `0x3e3f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 53 | `0x3e3f5c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e3f5c` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 55 | `0x3e3f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 56 | `0x3e3f64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3e3f64` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 58 | `0x3e3f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 59 | `0x3e3f68` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3e3f68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3e3f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x3e3f80` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 189 | 120 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 82 | 285 | 203 |
| puVar2 | (register, 0x40b0, 8) | ? | — | 36 | 82 | 46 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 42 | 89 | 47 |
| bandPtr | (register, 0x4000, 8) | ? | — | 69 | 69 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 69 | 275 | 206 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 240 | 240 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 101 | 240 | 139 |
| local_58 | (stack, 0xffffffffffffffa8, 2) | ? | — | 241 | 241 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 2) | ? | — | 107 | 241 | 134 |
| local_60 | (stack, 0xffffffffffffffa0, 2) | ? | — | 239 | 239 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 2) | ? | — | 95 | 239 | 144 |
| local_4c | (stack, 0xffffffffffffffb4, 2) | ? | — | 244 | 244 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 2) | ? | — | 125 | 244 | 119 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 245 | 245 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 2) | ? | — | 131 | 245 | 114 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 242 | 242 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 113 | 242 | 129 |
| local_50 | (stack, 0xffffffffffffffb0, 2) | ? | — | 243 | 243 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 2) | ? | — | 119 | 243 | 124 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 246 | 246 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 137 | 246 | 109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 22 | Edges: 50

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e3ecc | — |
| stmt_0 | StmtNode | assignment | 0x3e3ecc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e3ef4 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e3ef4 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e3ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e3ef8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f9, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e3ef8 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e3ef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e3ef8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e3ef8 | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (unique, 0x100000f9, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3e3efc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000101, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e3efc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e3efc | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e3efc | 12 |
| expr_25 | ExprNode | (unique, 0x10000101, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3e3f00 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e3f00 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e3f00 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e3f08 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e3f08 | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e3f08 | 18 |
| expr_37 | ExprNode | (unique, 0x10000069, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e3f08 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e3f08 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3e3f18 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x3e3f18 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e3f18 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa4, 2) (stack, 0xffffffffffffffa4, 2), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e3f18 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 2) (stack, 0xffffffffffffffa8, 2), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e3f18 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e3f18 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e3f18 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb4, 2) (stack, 0xffffffffffffffb4, 2), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e3f18 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 2) (stack, 0xffffffffffffffb8, 2), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e3f18 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffbc, 2) (stack, 0xffffffffffffffbc, 2), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | store | 0x3e3f1c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e3f1c | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e3f1c | 32 |
| expr_65 | ExprNode | (unique, 0x10000079, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e3f24 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x3e3f28 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3e3f2c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (stack, 0xffffffffffffffa0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e3f2c | 36 |
| expr_73 | ExprNode | (unique, 0x10000109, 8) (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3e3f34 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (stack, 0xffffffffffffffa4, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e3f34 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e3f34 | 39 |
| expr_79 | ExprNode | (unique, 0x10000111, 8) (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3e3f3c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xffffffffffffffa8, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e3f3c | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e3f3c | 42 |
| expr_85 | ExprNode | (unique, 0x10000119, 8) (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3e3f44 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (stack, 0xffffffffffffffac, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e3f44 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e3f44 | 45 |
| expr_91 | ExprNode | (unique, 0x10000121, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3e3f4c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xffffffffffffffb0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e3f4c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e3f4c | 48 |
| expr_97 | ExprNode | (unique, 0x10000129, 8) (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3e3f54 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xffffffffffffffb4, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e3f54 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e3f54 | 51 |
| expr_103 | ExprNode | (unique, 0x10000131, 8) (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3e3f5c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xffffffffffffffb8, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e3f5c | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e3f5c | 54 |
| expr_109 | ExprNode | (unique, 0x10000139, 8) (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3e3f64 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e3f64 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e3f64 | 57 |
| expr_115 | ExprNode | (unique, 0x10000141, 8) (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3e3f68 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e3f68 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e3f68 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b9, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | return | 0x3e3f80 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e3f80 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e3ecc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x3e3ef4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x3e3ef4 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e3ef4 | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e3ef8 | (unique, 0x100000f9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000f9, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e3ef8 | (register, 0x40b8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40b8, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x3e3ef8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e3ef8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e3ef8 | (unique, 0x4d100, 4) = subpiece((unique, 0x100000f9, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x100000f9, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3e3efc | *((unique, 0x10000041, 8)) = (unique, 0x10000101, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000101, 8) | exact |
| 10 | 0x3e3efc | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e3efc | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e3efc | (unique, 0x10000101, 8) = cast((register, 0x8, 8)) | (unique, 0x10000101, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x3e3f00 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x3e3f00 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e3f00 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3e3f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 17 | 0x3e3f08 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 18 | 0x3e3f08 | (unique, 0x10000069, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e3f08 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3e3f08 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 21 | 0x3e3f18 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 22 | 0x3e3f18 | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0x45, 4) | inferred |
| 23 | 0x3e3f18 | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x45, 4) | inferred |
| 24 | 0x3e3f18 | (stack, 0xffffffffffffffa8, 2) = indirect((stack, 0xffffffffffffffa8, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 2) | (stack, 0xffffffffffffffa8, 2), (const, 0x45, 4) | inferred |
| 25 | 0x3e3f18 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x45, 4) | inferred |
| 26 | 0x3e3f18 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x45, 4) | inferred |
| 27 | 0x3e3f18 | (stack, 0xffffffffffffffb4, 2) = indirect((stack, 0xffffffffffffffb4, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb4, 2) | (stack, 0xffffffffffffffb4, 2), (const, 0x45, 4) | inferred |
| 28 | 0x3e3f18 | (stack, 0xffffffffffffffb8, 2) = indirect((stack, 0xffffffffffffffb8, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 2) | (stack, 0xffffffffffffffb8, 2), (const, 0x45, 4) | inferred |
| 29 | 0x3e3f18 | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x45, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x45, 4) | inferred |
| 30 | 0x3e3f1c | *((unique, 0x10000079, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x40b0, 8) | exact |
| 31 | 0x3e3f1c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 32 | 0x3e3f1c | (unique, 0x10000079, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3e3f24 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3e3f28 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | exact |
| 35 | 0x3e3f2c | *((unique, 0x10000109, 8)) = (stack, 0xffffffffffffffa0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (stack, 0xfffffffffffff... | exact |
| 36 | 0x3e3f2c | (unique, 0x10000109, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000109, 8) | (unique, 0x24100, 8) | inferred |
| 37 | 0x3e3f34 | *((unique, 0x10000111, 8)) = (stack, 0xffffffffffffffa4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (stack, 0xfffffffffffff... | exact |
| 38 | 0x3e3f34 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3e3f34 | (unique, 0x10000111, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000111, 8) | (unique, 0xbe00, 8) | inferred |
| 40 | 0x3e3f3c | *((unique, 0x10000119, 8)) = (stack, 0xffffffffffffffa8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (stack, 0xfffffffffffff... | exact |
| 41 | 0x3e3f3c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3e3f3c | (unique, 0x10000119, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000119, 8) | (unique, 0xbe00, 8) | inferred |
| 43 | 0x3e3f44 | *((unique, 0x10000121, 8)) = (stack, 0xffffffffffffffac, 2) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (stack, 0xfffffffffffff... | exact |
| 44 | 0x3e3f44 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3e3f44 | (unique, 0x10000121, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000121, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x3e3f4c | *((unique, 0x10000129, 8)) = (stack, 0xffffffffffffffb0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xfffffffffffff... | exact |
| 47 | 0x3e3f4c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3e3f4c | (unique, 0x10000129, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000129, 8) | (unique, 0xbe00, 8) | inferred |
| 49 | 0x3e3f54 | *((unique, 0x10000131, 8)) = (stack, 0xffffffffffffffb4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xfffffffffffff... | exact |
| 50 | 0x3e3f54 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3e3f54 | (unique, 0x10000131, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000131, 8) | (unique, 0xbe00, 8) | inferred |
| 52 | 0x3e3f5c | *((unique, 0x10000139, 8)) = (stack, 0xffffffffffffffb8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xfffffffffffff... | exact |
| 53 | 0x3e3f5c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e3f5c | (unique, 0x10000139, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000139, 8) | (unique, 0xbe00, 8) | inferred |
| 55 | 0x3e3f64 | *((unique, 0x10000141, 8)) = (stack, 0xffffffffffffffbc, 2) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (stack, 0xfffffffffffff... | exact |
| 56 | 0x3e3f64 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3e3f64 | (unique, 0x10000141, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000141, 8) | (unique, 0xbe00, 8) | inferred |
| 58 | 0x3e3f68 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 59 | 0x3e3f68 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 60 | 0x3e3f68 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b9, 8), (const, 0x10, 8) | inferred |
| 61 | 0x3e3f80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x3e3f80 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined2 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined2 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined2 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined2 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined2 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined2 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3ecc\n0x3e3f80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e3ecc | 0x3e3f80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3ecc\n0x3e3f83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e3ecc | 0x3e3f83 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_4to1_mono["INT123_synth_4to1_mono"]
    None_callee[""]
    INT123_synth_4to1_mono --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e3f18` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be58` | — | — | INDIRECTION | No | Yes |
| `0x89c3f8` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
