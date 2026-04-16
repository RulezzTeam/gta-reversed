# Function: `INT123_synth_4to1_8bit_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e5a78` |
| **Signature** | `int INT123_synth_4to1_8bit_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3e5a78` .. `0x3e5b4f` |

## Function Metadata

**Comment:**

synth_mono.h:21
DWARF DIE: 1f7eee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e5a78
 * Signature: int INT123_synth_4to1_8bit_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uchar | uchar
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uchar[2] | uchar[2
 */

/* synth_mono.h:21
   DWARF DIE: 1f7eee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1_8bit_mono(double *bandPtr,mpg123_handle *fr)

{
  long lVar1;
  int iVar2;
  uchar *puVar3;
  long lVar4;
  uchar local_58 [2];
  uchar local_56;
  uchar local_54;
  uchar local_52;
  uchar local_50;
  uchar local_4e;
  uchar local_4c;
  uchar local_4a;
  long local_48;
  
                    /* Unresolved local var: uchar[16] samples_tmp@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uchar * tmp1@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int pnt@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar3 = (fr->buffer).data;
  lVar4 = (long)(int)(fr->buffer).fill;
  (fr->buffer).data = local_58;
  (fr->buffer).fill = 0;
  iVar2 = (*(fr->synths).plain[2][1])(bandPtr,0,fr,0);
  (fr->buffer).data = puVar3;
  puVar3 = puVar3 + lVar4;
  *puVar3 = local_58[0];
  puVar3[1] = local_56;
  puVar3[2] = local_54;
  puVar3[3] = local_52;
  puVar3[4] = local_50;
  puVar3[5] = local_4e;
  puVar3[6] = local_4c;
  puVar3[7] = local_4a;
  (fr->buffer).fill = lVar4 + 8;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e5a90` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3e5a94` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3e5a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3e5a94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 4 | `0x3e5aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e5aac` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 6 | `0x3e5aac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e5aac` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e5ab0` | **LOAD** | `(unique, 0x100000eb, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3e5ab0` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3e5ab0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e5ab0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e5ab0` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x100000eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x3e5ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 14 | `0x3e5ab4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e5ab4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e5ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3e5ab8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e5ab8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e5ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3e5ac0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e5ac0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3e5ac0` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e5ac0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3e5ac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3e5ad0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 26 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3e5ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 36 | `0x3e5ad4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3e5ad4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3e5adc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3e5ae0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x3e5ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa8, 1)` | Store value to memory address |
| 41 | `0x3e5aec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3e5aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1)` | Store value to memory address |
| 43 | `0x3e5af4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3e5af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1)` | Store value to memory address |
| 45 | `0x3e5afc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3e5afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1)` | Store value to memory address |
| 47 | `0x3e5b04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e5b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1)` | Store value to memory address |
| 49 | `0x3e5b0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e5b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1)` | Store value to memory address |
| 51 | `0x3e5b14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3e5b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1)` | Store value to memory address |
| 53 | `0x3e5b1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e5b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1)` | Store value to memory address |
| 55 | `0x3e5b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 56 | `0x3e5b20` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3e5b20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3e5b24` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 59 | `0x3e5b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3e5b24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 61 | `0x3e5b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 62 | `0x3e5b30` | **CBRANCH** | `` | `(ram, 0x3e5b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3e5b48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 64 | `0x3e5b48` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 65 | `0x3e5b4c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 66 | `0x3e5b4c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 67 | `0x3e5b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 309 | 309 | 0 |
| local_4e | (stack, 0xffffffffffffffb2, 1) | ? | — | 140 | 309 | 169 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 311 | 311 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 146 | 311 | 165 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 305 | 305 | 0 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 128 | 305 | 177 |
| bandPtr | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 307 | 307 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 134 | 307 | 173 |
| fr | (register, 0x4008, 8) | ? | — | 84 | 347 | 263 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 313 | 313 | 0 |
| local_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 152 | 313 | 161 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 315 | 281 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 167 | 316 | 149 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 316 | 316 | 0 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 57 | 104 | 47 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 97 | 151 | 54 |
| puVar3 | (register, 0x40b8, 8) | ? | — | 51 | 97 | 46 |
| iVar2 | (register, 0x4000, 4) | ? | — | 84 | 243 | 159 |
| lVar1 | (unique, 0x10000012, 8) | ? | — | 33 | 216 | 183 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 301 | 301 | 0 |
| local_56 | (stack, 0xffffffffffffffaa, 1) | ? | — | 116 | 301 | 185 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 303 | 303 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 122 | 303 | 181 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 299 | 299 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 110 | 299 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 26 | Edges: 59

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e5a78 | — |
| block_1 | BlockNode | B1 | 0x3e5b4c | — |
| block_2 | BlockNode | B2 | 0x3e5b34 | — |
| stmt_0 | StmtNode | call | 0x3e5a90 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e5a94 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e5a94 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e5a94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e5aa4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e5aac | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e5aac | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e5aac | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3e5ab0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000eb, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e5ab0 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (unique, 0x4d100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e5ab0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e5ab0 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e5ab0 | 12 |
| expr_25 | ExprNode | (unique, 0x4d100, 4) (unique, 0x100000eb, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3e5ab4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e5ab4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e5ab4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3e5ab8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e5ab8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e5ab8 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3e5ac0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e5ac0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e5ac0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e5ac0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_46 | StmtNode | assignment | 0x3e5ac0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e5ac0 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3e5ad0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x3e5ad0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e5ad0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e5ad0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x54, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e5ad0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffae, 1) (stack, 0xffffffffffffffae, 1), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e5ad0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e5ad0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e5ad0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb4, 1) (stack, 0xffffffffffffffb4, 1), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e5ad0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb6, 1) (stack, 0xffffffffffffffb6, 1), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e5ad0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | store | 0x3e5ad4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e5ad4 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e5ad4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e5adc | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x3e5ae0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3e5ae4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e5aec | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3e5aec | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e5af4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3e5af4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e5afc | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3e5afc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e5b04 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3e5b04 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e5b0c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3e5b0c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e5b14 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3e5b14 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e5b1c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3e5b1c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1) | — | — |
| stmt_110 | StmtNode | store | 0x3e5b20 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e5b20 | 56 |
| expr_113 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e5b20 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e5b24 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3e5b24 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e5b24 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e5b2c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3e5b30 | 62 |
| expr_125 | ExprNode | None (ram, 0x3e5b4c, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | return | 0x3e5b48 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e5b48 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | call | 0x3e5b4c | 65 |
| expr_131 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3e5b4c | 66 |
| expr_133 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e5b4c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e5a90 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3e5a94 | (unique, 0x100000f3, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000f3, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x3e5a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3e5a94 | (unique, 0xc200, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8) | inferred |
| 4 | 0x3e5aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 5 | 0x3e5aac | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 6 | 0x3e5aac | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e5aac | (unique, 0x1000003b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e5ab0 | (unique, 0x100000eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000eb, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3e5ab0 | (register, 0x40c0, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40c0, 8) | (unique, 0x4d100, 4) | inferred |
| 10 | 0x3e5ab0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e5ab0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3e5ab0 | (unique, 0x4d100, 4) = subpiece((unique, 0x100000eb, 8), (const, 0x0, 4)) | (unique, 0x4d100, 4) | (unique, 0x100000eb, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3e5ab4 | *((unique, 0x1000005b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x23700, 8) | exact |
| 14 | 0x3e5ab4 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e5ab4 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3e5ab8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 17 | 0x3e5ab8 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 18 | 0x3e5ab8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3e5ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3e5ac0 | (unique, 0x10000073, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 21 | 0x3e5ac0 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3e5ac0 | (unique, 0x100000cb, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000b3, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 23 | 0x3e5ac0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3e5ac0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3e5ad0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 26 | 0x3e5ad0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x54, 4) | inferred |
| 27 | 0x3e5ad0 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x54, 4) | inferred |
| 28 | 0x3e5ad0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x54, 4) | inferred |
| 29 | 0x3e5ad0 | (stack, 0xffffffffffffffae, 1) = indirect((stack, 0xffffffffffffffae, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffae, 1) | (stack, 0xffffffffffffffae, 1), (const, 0x54, 4) | inferred |
| 30 | 0x3e5ad0 | (stack, 0xffffffffffffffb0, 1) = indirect((stack, 0xffffffffffffffb0, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x54, 4) | inferred |
| 31 | 0x3e5ad0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x54, 4) | inferred |
| 32 | 0x3e5ad0 | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x54, 4) | inferred |
| 33 | 0x3e5ad0 | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x54, 4) | inferred |
| 34 | 0x3e5ad0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x54, 4) | inferred |
| 35 | 0x3e5ad4 | *((unique, 0x1000008b, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x40b8, 8) | exact |
| 36 | 0x3e5ad4 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 37 | 0x3e5ad4 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3e5adc | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3e5ae0 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 40 | 0x3e5ae4 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffffa8, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa8... | exact |
| 41 | 0x3e5aec | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3e5aec | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffaa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1) | exact |
| 43 | 0x3e5af4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3e5af4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffac, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1) | exact |
| 45 | 0x3e5afc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3e5afc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffae, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1) | exact |
| 47 | 0x3e5b04 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3e5b04 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1) | exact |
| 49 | 0x3e5b0c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e5b0c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1) | exact |
| 51 | 0x3e5b14 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3e5b14 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1) | exact |
| 53 | 0x3e5b1c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e5b1c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1) | exact |
| 55 | 0x3e5b20 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 56 | 0x3e5b20 | (unique, 0x10000093, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 57 | 0x3e5b20 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (const, 0x10, 8) | inferred |
| 58 | 0x3e5b24 | (unique, 0x100000fb, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000fb, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 59 | 0x3e5b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3e5b24 | (unique, 0xc200, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8) | inferred |
| 61 | 0x3e5b2c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 62 | 0x3e5b30 | if ((register, 0x108, 1)) goto (ram, 0x3e5b4c, 1) |  | (ram, 0x3e5b4c, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3e5b48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x3e5b48 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 65 | 0x3e5b4c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 66 | 0x3e5b4c | return  |  | (const, 0x1, 4) | inferred |
| 67 | 0x3e5b4c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -86 | local_56 | undefined1 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -82 | local_52 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined1 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined1 | local | 0 | 0 | 0 |
| -74 | local_4a | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3e5a78\n0x3e5b30"]
    BB1["Block 1\n0x3e5b4c\n0x3e5b4c"]
    BB2["Block 2\n0x3e5b34\n0x3e5b48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e5a78 | 0x3e5b30 | 0 | 2 |
| 1 | 0x3e5b4c | 0x3e5b4c | 1 | 0 |
| 2 | 0x3e5b34 | 0x3e5b48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3e5a78\n0x3e5b33"]
    BB1["Block 1\n0x3e5b34\n0x3e5b4b"]
    BB2["Block 2\n0x3e5b4c\n0x3e5b4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e5a78 | 0x3e5b33 | 47 |
| 1 | 0x3e5b34 | 0x3e5b4b | 6 |
| 2 | 0x3e5b4c | 0x3e5b4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_4to1_8bit_mono["INT123_synth_4to1_8bit_mono"]
    None_callee[""]
    INT123_synth_4to1_8bit_mono -->|"call"| None_callee
    None_callee[""]
    INT123_synth_4to1_8bit_mono --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    INT123_synth_4to1_8bit_mono -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3e5a90` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e5ad0` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3e5b4c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86beb8` | — | — | INDIRECTION | No | Yes |
| `0x89c5c0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
