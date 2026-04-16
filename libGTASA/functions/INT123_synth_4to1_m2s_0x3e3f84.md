# Function: `INT123_synth_4to1_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e3f84` |
| **Signature** | `int INT123_synth_4to1_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3e3f84` .. `0x3e400b` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f7ba0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e3f84
 * Signature: int INT123_synth_4to1_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uchar * | uchar
 * TYPE: int | int
 */

/* synth_mono.h:49
   DWARF DIE: 1f7ba0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1_m2s(double *bandPtr,mpg123_handle *fr)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  size_t sVar6;
  uchar *puVar7;
  
                    /* Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???] */
  puVar7 = (fr->buffer).data;
  iVar5 = (*(fr->synths).plain[2][0])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x1c));
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x18));
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 0x14));
  *(undefined2 *)(puVar7 + (sVar6 - 0x1e)) = *(undefined2 *)(puVar7 + (sVar6 - 0x20));
  uVar4 = *(undefined2 *)(puVar7 + (sVar6 - 0x10));
  *(undefined2 *)(puVar7 + (sVar6 - 0x1a)) = uVar1;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0xc));
  *(undefined2 *)(puVar7 + (sVar6 - 0x16)) = uVar2;
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 8));
  *(undefined2 *)(puVar7 + (sVar6 - 0x12)) = uVar3;
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 4));
  *(undefined2 *)(puVar7 + (sVar6 - 0xe)) = uVar4;
  *(undefined2 *)(puVar7 + (sVar6 - 10)) = uVar1;
  *(undefined2 *)(puVar7 + (sVar6 - 6)) = uVar2;
  *(undefined2 *)(puVar7 + (sVar6 - 2)) = uVar3;
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e3f9c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e3f9c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e3f9c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e3fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 4 | `0x3e3fa0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e3fa0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e3fa0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e3fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3e3fb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 9 | `0x3e3fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x3e3fb8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e3fb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e3fc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e3fc0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 14 | `0x3e3fc0` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 15 | `0x3e3fc0` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x3e3fc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3e3fc4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 18 | `0x3e3fc4` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 19 | `0x3e3fc4` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 20 | `0x3e3fc8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e3fc8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 22 | `0x3e3fc8` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 23 | `0x3e3fc8` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x3e3fcc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3e3fcc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 26 | `0x3e3fcc` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 27 | `0x3e3fcc` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x3e3fd0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3e3fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 30 | `0x3e3fd0` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer subtraction |
| 31 | `0x3e3fd0` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x3e3fd4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3e3fd4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 34 | `0x3e3fd4` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 35 | `0x3e3fd4` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x3e3fd8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3e3fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 38 | `0x3e3fd8` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Integer subtraction |
| 39 | `0x3e3fd8` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x3e3fdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3e3fdc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 42 | `0x3e3fdc` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 43 | `0x3e3fdc` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 44 | `0x3e3fe0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3e3fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 46 | `0x3e3fe0` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Integer subtraction |
| 47 | `0x3e3fe0` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x3e3fe4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3e3fe4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 50 | `0x3e3fe4` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 51 | `0x3e3fe4` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x3e3fe8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e3fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 54 | `0x3e3fe8` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer subtraction |
| 55 | `0x3e3fe8` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 56 | `0x3e3fec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3e3fec` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 58 | `0x3e3fec` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 59 | `0x3e3fec` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x3e3ff0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3e3ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 62 | `0x3e3ff0` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 63 | `0x3e3ff0` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 64 | `0x3e3ff4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e3ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 66 | `0x3e3ff4` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 67 | `0x3e3ff4` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 68 | `0x3e3ff8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e3ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 70 | `0x3e3ff8` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 71 | `0x3e3ff8` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 72 | `0x3e3ffc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e3ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 74 | `0x3e3ffc` | **INT_SUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 75 | `0x3e3ffc` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 76 | `0x3e4008` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 77 | `0x3e4008` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 74 | 93 | 19 |
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 190 | 152 |
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 210 | 166 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 98 | 72 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 80 | 96 | 16 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 86 | 99 | 13 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 68 | 90 | 22 |
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 131 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 55

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e3f84 | — |
| stmt_0 | StmtNode | load | 0x3e3f9c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e3f9c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e3f9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e3fa0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e3fa0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e3fa0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e3fa0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e3fa0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3e3fb0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x3e3fb8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e3fb8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e3fb8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000031, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e3fc0 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x3e3fc0 | 13 |
| expr_27 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e3fc0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e3fc0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e3fc4 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x3e3fc4 | 17 |
| expr_35 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e3fc4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e3fc4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e3fc8 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x3e3fc8 | 21 |
| expr_43 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e3fc8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e3fc8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e3fcc | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | load | 0x3e3fcc | 25 |
| expr_51 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e3fcc | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e3fcc | 27 |
| expr_55 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e3fd0 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | store | 0x3e3fd0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x4d600, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e3fd0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e3fd0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000101, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e3fd4 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x3e3fd4 | 33 |
| expr_67 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e3fd4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e3fd4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000109, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e3fd8 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | store | 0x3e3fd8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x4d600, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e3fd8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e3fd8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000111, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e3fdc | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | load | 0x3e3fdc | 41 |
| expr_83 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e3fdc | 42 |
| expr_85 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e3fdc | 43 |
| expr_87 | ExprNode | (unique, 0x10000119, 8) (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e3fe0 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | store | 0x3e3fe0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x4d600, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e3fe0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x16, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e3fe0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000121, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e3fe4 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | load | 0x3e3fe4 | 49 |
| expr_99 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e3fe4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e3fe4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000129, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e3fe8 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | store | 0x3e3fe8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x4d600, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e3fe8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e3fe8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000131, 8) (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e3fec | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x3e3fec | 57 |
| expr_115 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e3fec | 58 |
| expr_117 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e3fec | 59 |
| expr_119 | ExprNode | (unique, 0x10000139, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e3ff0 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | store | 0x3e3ff0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x4d600, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e3ff0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e3ff0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000141, 8) (unique, 0xcb00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e3ff4 | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | store | 0x3e3ff4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x4d600, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e3ff4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e3ff4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000149, 8) (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e3ff8 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | store | 0x3e3ff8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x4d600, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e3ff8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e3ff8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000151, 8) (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e3ffc | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | store | 0x3e3ffc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x4d600, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e3ffc | 74 |
| expr_149 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e3ffc | 75 |
| expr_151 | ExprNode | (unique, 0x10000159, 8) (unique, 0xcb00, 8) | — | — |
| stmt_152 | StmtNode | return | 0x3e4008 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e4008 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e3f9c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e3f9c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e3f9c | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e3fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 4 | 0x3e3fa0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e3fa0 | (unique, 0x10000029, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e3fa0 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e3fa0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 8 | 0x3e3fb0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 9 | 0x3e3fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x3e3fb8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e3fb8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3e3fc0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3e3fc0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 14 | 0x3e3fc0 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 15 | 0x3e3fc0 | (unique, 0x100000e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000e1, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x3e3fc4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3e3fc4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 18 | 0x3e3fc4 | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 19 | 0x3e3fc4 | (unique, 0x100000e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000e9, 8) | (unique, 0xcb00, 8) | inferred |
| 20 | 0x3e3fc8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3e3fc8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 22 | 0x3e3fc8 | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 23 | 0x3e3fc8 | (unique, 0x100000f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f1, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x3e3fcc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3e3fcc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 26 | 0x3e3fcc | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 27 | 0x3e3fcc | (unique, 0x100000f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f9, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x3e3fd0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3e3fd0 | *((unique, 0x10000101, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x4d600, 2) | exact |
| 30 | 0x3e3fd0 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x1e, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | exact |
| 31 | 0x3e3fd0 | (unique, 0x10000101, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000101, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x3e3fd4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3e3fd4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 34 | 0x3e3fd4 | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 35 | 0x3e3fd4 | (unique, 0x10000109, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000109, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x3e3fd8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3e3fd8 | *((unique, 0x10000111, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x4d600, 2) | exact |
| 38 | 0x3e3fd8 | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x1a, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x1a, 8) | exact |
| 39 | 0x3e3fd8 | (unique, 0x10000111, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000111, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x3e3fdc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3e3fdc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 42 | 0x3e3fdc | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 43 | 0x3e3fdc | (unique, 0x10000119, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000119, 8) | (unique, 0xcb00, 8) | inferred |
| 44 | 0x3e3fe0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3e3fe0 | *((unique, 0x10000121, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x4d600, 2) | exact |
| 46 | 0x3e3fe0 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x16, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x16, 8) | exact |
| 47 | 0x3e3fe0 | (unique, 0x10000121, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000121, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x3e3fe4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3e3fe4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 50 | 0x3e3fe4 | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 51 | 0x3e3fe4 | (unique, 0x10000129, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000129, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x3e3fe8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3e3fe8 | *((unique, 0x10000131, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x4d600, 2) | exact |
| 54 | 0x3e3fe8 | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x12, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 55 | 0x3e3fe8 | (unique, 0x10000131, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000131, 8) | (unique, 0xcb00, 8) | inferred |
| 56 | 0x3e3fec | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3e3fec | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 58 | 0x3e3fec | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 59 | 0x3e3fec | (unique, 0x10000139, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000139, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x3e3ff0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3e3ff0 | *((unique, 0x10000141, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x4d600, 2) | exact |
| 62 | 0x3e3ff0 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0xe, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0xe, 8) | exact |
| 63 | 0x3e3ff0 | (unique, 0x10000141, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000141, 8) | (unique, 0xcb00, 8) | inferred |
| 64 | 0x3e3ff4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e3ff4 | *((unique, 0x10000149, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x4d600, 2) | exact |
| 66 | 0x3e3ff4 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0xa, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 67 | 0x3e3ff4 | (unique, 0x10000149, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000149, 8) | (unique, 0xcb00, 8) | inferred |
| 68 | 0x3e3ff8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e3ff8 | *((unique, 0x10000151, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x4d600, 2) | exact |
| 70 | 0x3e3ff8 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0x6, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x6, 8) | exact |
| 71 | 0x3e3ff8 | (unique, 0x10000151, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000151, 8) | (unique, 0xcb00, 8) | inferred |
| 72 | 0x3e3ffc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e3ffc | *((unique, 0x10000159, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x4d600, 2) | exact |
| 74 | 0x3e3ffc | (unique, 0x100000d1, 8) = (register, 0x4040, 8) - (const, 0x2, 8) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 75 | 0x3e3ffc | (unique, 0x10000159, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000159, 8) | (unique, 0xcb00, 8) | inferred |
| 76 | 0x3e4008 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 77 | 0x3e4008 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3f84\n0x3e4008"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e3f84 | 0x3e4008 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3f84\n0x3e400b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e3f84 | 0x3e400b | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_4to1_m2s["INT123_synth_4to1_m2s"]
    None_callee[""]
    INT123_synth_4to1_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e3fb0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be60` | — | — | INDIRECTION | No | Yes |
| `0x89c420` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_4to1_m2s | — | WRITE | Yes | Yes |
