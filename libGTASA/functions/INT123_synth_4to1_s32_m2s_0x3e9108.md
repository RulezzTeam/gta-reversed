# Function: `INT123_synth_4to1_s32_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9108` |
| **Signature** | `int INT123_synth_4to1_s32_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3e9108` .. `0x3e918f` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f872b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9108
 * Signature: int INT123_synth_4to1_s32_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uchar * | uchar
 */

/* synth_mono.h:49
   DWARF DIE: 1f872b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1_s32_m2s(double *bandPtr,mpg123_handle *fr)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  size_t sVar6;
  uchar *puVar7;
  
                    /* Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???] */
  puVar7 = (fr->buffer).data;
  iVar5 = (*(fr->synths).plain[2][3])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0x38));
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0x30));
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 0x28));
  *(undefined4 *)(puVar7 + (sVar6 - 0x3c)) = *(undefined4 *)(puVar7 + (sVar6 - 0x40));
  uVar4 = *(undefined4 *)(puVar7 + (sVar6 - 0x20));
  *(undefined4 *)(puVar7 + (sVar6 - 0x34)) = uVar1;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0x18));
  *(undefined4 *)(puVar7 + (sVar6 - 0x2c)) = uVar2;
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0x10));
  *(undefined4 *)(puVar7 + (sVar6 - 0x24)) = uVar3;
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 8));
  *(undefined4 *)(puVar7 + (sVar6 - 0x1c)) = uVar4;
  *(undefined4 *)(puVar7 + (sVar6 - 0x14)) = uVar1;
  *(undefined4 *)(puVar7 + (sVar6 - 0xc)) = uVar2;
  *(undefined4 *)(puVar7 + (sVar6 - 4)) = uVar3;
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e9120` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e9120` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e9120` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e9124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e9124` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e9124` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e9124` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3e9124` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e9124` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3e9134` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 10 | `0x3e913c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3e913c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e913c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e9144` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3e9144` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 15 | `0x3e9144` | **INT_SUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 16 | `0x3e9144` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17 | `0x3e9148` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3e9148` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 19 | `0x3e9148` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 20 | `0x3e9148` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x3e914c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e914c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 23 | `0x3e914c` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 24 | `0x3e914c` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x3e9150` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3e9150` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 27 | `0x3e9150` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 28 | `0x3e9150` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 29 | `0x3e9154` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3e9154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 31 | `0x3e9154` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 32 | `0x3e9154` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 33 | `0x3e9158` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3e9158` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 35 | `0x3e9158` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 36 | `0x3e9158` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x3e915c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3e915c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 39 | `0x3e915c` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 40 | `0x3e915c` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x3e9160` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3e9160` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 43 | `0x3e9160` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 44 | `0x3e9160` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 45 | `0x3e9164` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3e9164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 47 | `0x3e9164` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 48 | `0x3e9164` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 49 | `0x3e9168` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e9168` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 51 | `0x3e9168` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 52 | `0x3e9168` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 53 | `0x3e916c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e916c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 55 | `0x3e916c` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 56 | `0x3e916c` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x3e9170` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3e9170` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 59 | `0x3e9170` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 60 | `0x3e9170` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 61 | `0x3e9174` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e9174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 63 | `0x3e9174` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 64 | `0x3e9174` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x3e9178` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e9178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 67 | `0x3e9178` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 68 | `0x3e9178` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 69 | `0x3e917c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3e917c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 71 | `0x3e917c` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 72 | `0x3e917c` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 73 | `0x3e9180` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3e9180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 75 | `0x3e9180` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 76 | `0x3e9180` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x3e918c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x3e918c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 165 | 127 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 74 | 93 | 19 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 80 | 96 | 16 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 86 | 99 | 13 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 68 | 90 | 22 |
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 123 | 85 |
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 185 | 141 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 98 | 72 |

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

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9108 | — |
| stmt_0 | StmtNode | load | 0x3e9120 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e9120 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e9120 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e9124 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e9124 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e9124 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e9124 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x3e9124 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e9124 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3e9134 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x3e913c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e913c | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e913c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e9144 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x3e9144 | 14 |
| expr_29 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e9144 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e9144 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e9148 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x3e9148 | 18 |
| expr_37 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e9148 | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e9148 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e914c | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x3e914c | 22 |
| expr_45 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e914c | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e914c | 24 |
| expr_49 | ExprNode | (unique, 0x10000101, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e9150 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x3e9150 | 26 |
| expr_53 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e9150 | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e9150 | 28 |
| expr_57 | ExprNode | (unique, 0x10000109, 8) (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e9154 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | store | 0x3e9154 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x49100, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e9154 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e9154 | 32 |
| expr_65 | ExprNode | (unique, 0x10000111, 8) (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e9158 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x3e9158 | 34 |
| expr_69 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e9158 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e9158 | 36 |
| expr_73 | ExprNode | (unique, 0x10000119, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e915c | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | store | 0x3e915c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x49100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e915c | 39 |
| expr_79 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e915c | 40 |
| expr_81 | ExprNode | (unique, 0x10000121, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e9160 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x3e9160 | 42 |
| expr_85 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e9160 | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e9160 | 44 |
| expr_89 | ExprNode | (unique, 0x10000129, 8) (unique, 0xcb00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e9164 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | store | 0x3e9164 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x49100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e9164 | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e9164 | 48 |
| expr_97 | ExprNode | (unique, 0x10000131, 8) (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e9168 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x3e9168 | 50 |
| expr_101 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e9168 | 51 |
| expr_103 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e9168 | 52 |
| expr_105 | ExprNode | (unique, 0x10000139, 8) (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e916c | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | store | 0x3e916c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x49100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e916c | 55 |
| expr_111 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e916c | 56 |
| expr_113 | ExprNode | (unique, 0x10000141, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e9170 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x3e9170 | 58 |
| expr_117 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e9170 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e9170 | 60 |
| expr_121 | ExprNode | (unique, 0x10000149, 8) (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e9174 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | store | 0x3e9174 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x49100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e9174 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e9174 | 64 |
| expr_129 | ExprNode | (unique, 0x10000151, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e9178 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | store | 0x3e9178 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x49100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e9178 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e9178 | 68 |
| expr_137 | ExprNode | (unique, 0x10000159, 8) (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e917c | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | store | 0x3e917c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x49100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e917c | 71 |
| expr_143 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e917c | 72 |
| expr_145 | ExprNode | (unique, 0x10000161, 8) (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e9180 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | store | 0x3e9180 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x49100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e9180 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e9180 | 76 |
| expr_153 | ExprNode | (unique, 0x10000169, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | return | 0x3e918c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e918c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e9120 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e9120 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e9120 | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e9124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e9124 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e9124 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e9124 | (unique, 0x100000d1, 8) = ptradd((unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3e9124 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e9124 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3e9134 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 10 | 0x3e913c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3e913c | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 12 | 0x3e913c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3e9144 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3e9144 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 15 | 0x3e9144 | (unique, 0x10000051, 8) = (register, 0x4040, 8) - (const, 0x40, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 16 | 0x3e9144 | (unique, 0x100000f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f1, 8) | (unique, 0xcb00, 8) | inferred |
| 17 | 0x3e9148 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 18 | 0x3e9148 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 19 | 0x3e9148 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0x38, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 20 | 0x3e9148 | (unique, 0x100000f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f9, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x3e914c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3e914c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 23 | 0x3e914c | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 24 | 0x3e914c | (unique, 0x10000101, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000101, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x3e9150 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3e9150 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 27 | 0x3e9150 | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0x28, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 28 | 0x3e9150 | (unique, 0x10000109, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000109, 8) | (unique, 0xcb00, 8) | inferred |
| 29 | 0x3e9154 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3e9154 | *((unique, 0x10000111, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x49100, 4) | exact |
| 31 | 0x3e9154 | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0x3c, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | exact |
| 32 | 0x3e9154 | (unique, 0x10000111, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000111, 8) | (unique, 0xcb00, 8) | inferred |
| 33 | 0x3e9158 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3e9158 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 35 | 0x3e9158 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 36 | 0x3e9158 | (unique, 0x10000119, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000119, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x3e915c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e915c | *((unique, 0x10000121, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x49100, 4) | exact |
| 39 | 0x3e915c | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0x34, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 40 | 0x3e915c | (unique, 0x10000121, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000121, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x3e9160 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3e9160 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 43 | 0x3e9160 | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 44 | 0x3e9160 | (unique, 0x10000129, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000129, 8) | (unique, 0xcb00, 8) | inferred |
| 45 | 0x3e9164 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3e9164 | *((unique, 0x10000131, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x49100, 4) | exact |
| 47 | 0x3e9164 | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0x2c, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 48 | 0x3e9164 | (unique, 0x10000131, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000131, 8) | (unique, 0xcb00, 8) | inferred |
| 49 | 0x3e9168 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e9168 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 51 | 0x3e9168 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 52 | 0x3e9168 | (unique, 0x10000139, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000139, 8) | (unique, 0xcb00, 8) | inferred |
| 53 | 0x3e916c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e916c | *((unique, 0x10000141, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x49100, 4) | exact |
| 55 | 0x3e916c | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x24, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 56 | 0x3e916c | (unique, 0x10000141, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000141, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x3e9170 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3e9170 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 59 | 0x3e9170 | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 60 | 0x3e9170 | (unique, 0x10000149, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000149, 8) | (unique, 0xcb00, 8) | inferred |
| 61 | 0x3e9174 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e9174 | *((unique, 0x10000151, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x49100, 4) | exact |
| 63 | 0x3e9174 | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 64 | 0x3e9174 | (unique, 0x10000151, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000151, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x3e9178 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3e9178 | *((unique, 0x10000159, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x49100, 4) | exact |
| 67 | 0x3e9178 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 68 | 0x3e9178 | (unique, 0x10000159, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000159, 8) | (unique, 0xcb00, 8) | inferred |
| 69 | 0x3e917c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3e917c | *((unique, 0x10000161, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x49100, 4) | exact |
| 71 | 0x3e917c | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 72 | 0x3e917c | (unique, 0x10000161, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000161, 8) | (unique, 0xcb00, 8) | inferred |
| 73 | 0x3e9180 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3e9180 | *((unique, 0x10000169, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x49100, 4) | exact |
| 75 | 0x3e9180 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 76 | 0x3e9180 | (unique, 0x10000169, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000169, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x3e918c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x3e918c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9108\n0x3e918c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9108 | 0x3e918c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9108\n0x3e918f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e9108 | 0x3e918f | 34 |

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
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_4to1_s32_m2s["INT123_synth_4to1_s32_m2s"]
    None_callee[""]
    INT123_synth_4to1_s32_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e9134` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf80` | — | — | INDIRECTION | No | Yes |
| `0x89c978` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_4to1_s32_m2s | — | WRITE | Yes | Yes |
