# Function: `INT123_synth_4to1_real_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e7584` |
| **Signature** | `int INT123_synth_4to1_real_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3e7584` .. `0x3e760b` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f8356
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e7584
 * Signature: int INT123_synth_4to1_real_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined8 | undefined8
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_mono.h:49
   DWARF DIE: 1f8356
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1_real_m2s(double *bandPtr,mpg123_handle *fr)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uchar *puVar7;
  
                    /* Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???] */
  puVar7 = (fr->buffer).data;
  iVar1 = (*(fr->synths).plain[2][2])(bandPtr,0,fr,1);
  sVar2 = (fr->buffer).fill;
  uVar4 = *(undefined8 *)(puVar7 + (sVar2 - 0x70));
  uVar5 = *(undefined8 *)(puVar7 + (sVar2 - 0x60));
  uVar6 = *(undefined8 *)(puVar7 + (sVar2 - 0x50));
  *(undefined8 *)(puVar7 + (sVar2 - 0x78)) = *(undefined8 *)(puVar7 + (sVar2 - 0x80));
  uVar3 = *(undefined8 *)(puVar7 + (sVar2 - 0x40));
  *(undefined8 *)(puVar7 + (sVar2 - 0x68)) = uVar4;
  uVar4 = *(undefined8 *)(puVar7 + (sVar2 - 0x30));
  *(undefined8 *)(puVar7 + (sVar2 - 0x58)) = uVar5;
  uVar5 = *(undefined8 *)(puVar7 + (sVar2 - 0x20));
  *(undefined8 *)(puVar7 + (sVar2 - 0x48)) = uVar6;
  uVar6 = *(undefined8 *)(puVar7 + (sVar2 - 0x10));
  *(undefined8 *)(puVar7 + (sVar2 - 0x38)) = uVar3;
  *(undefined8 *)(puVar7 + (sVar2 - 0x28)) = uVar4;
  *(undefined8 *)(puVar7 + (sVar2 - 0x18)) = uVar5;
  *(undefined8 *)(puVar7 + (sVar2 - 8)) = uVar6;
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e759c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e759c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e759c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e75a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e75a0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e75a0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e75a0` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3e75a0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e75a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3e75b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 10 | `0x3e75b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3e75b8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e75b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e75c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3e75c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 15 | `0x3e75c0` | **INT_SUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 16 | `0x3e75c0` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17 | `0x3e75c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3e75c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 19 | `0x3e75c4` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 20 | `0x3e75c4` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x3e75c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e75c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 23 | `0x3e75c8` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 24 | `0x3e75c8` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x3e75cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3e75cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 27 | `0x3e75cc` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 28 | `0x3e75cc` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 29 | `0x3e75d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3e75d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4048, 8)` | Store value to memory address |
| 31 | `0x3e75d0` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 32 | `0x3e75d0` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 33 | `0x3e75d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3e75d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 35 | `0x3e75d4` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 36 | `0x3e75d4` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x3e75d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3e75d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4050, 8)` | Store value to memory address |
| 39 | `0x3e75d8` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 40 | `0x3e75d8` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x3e75dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3e75dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 43 | `0x3e75dc` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 44 | `0x3e75dc` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 45 | `0x3e75e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3e75e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4058, 8)` | Store value to memory address |
| 47 | `0x3e75e0` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 48 | `0x3e75e0` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 49 | `0x3e75e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e75e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 51 | `0x3e75e4` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 52 | `0x3e75e4` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 53 | `0x3e75e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e75e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4060, 8)` | Store value to memory address |
| 55 | `0x3e75e8` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 56 | `0x3e75e8` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x3e75ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3e75ec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 59 | `0x3e75ec` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 60 | `0x3e75ec` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 61 | `0x3e75f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e75f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x4048, 8)` | Store value to memory address |
| 63 | `0x3e75f0` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 64 | `0x3e75f0` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x3e75f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e75f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4050, 8)` | Store value to memory address |
| 67 | `0x3e75f4` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 68 | `0x3e75f4` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 69 | `0x3e75f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3e75f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x4058, 8)` | Store value to memory address |
| 71 | `0x3e75f8` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 72 | `0x3e75f8` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 73 | `0x3e75fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3e75fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4060, 8)` | Store value to memory address |
| 75 | `0x3e75fc` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 76 | `0x3e75fc` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x3e7608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x3e7608` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 115 | 77 |
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 141 | 103 |
| uVar6 | (register, 0x4060, 8) | ? | — | 59 | 77 | 18 |
| uVar6 | (register, 0x4060, 8) | ? | — | 79 | 91 | 12 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 90 | 64 |
| sVar2 | (register, 0x4040, 8) | ? | — | 44 | 161 | 117 |
| uVar3 | (register, 0x4048, 8) | ? | — | 64 | 82 | 18 |
| uVar4 | (register, 0x4050, 8) | ? | — | 55 | 67 | 12 |
| uVar4 | (register, 0x4050, 8) | ? | — | 69 | 85 | 16 |
| uVar5 | (register, 0x4058, 8) | ? | — | 57 | 72 | 15 |
| uVar5 | (register, 0x4058, 8) | ? | — | 74 | 88 | 14 |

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

Nodes: 12 | Edges: 55

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e7584 | — |
| stmt_0 | StmtNode | load | 0x3e759c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e759c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e759c | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e75a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e75a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e75a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e75a0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x3e75a0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e75a0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3e75b0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x3e75b8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e75b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e75b8 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e75c0 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x3e75c0 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e75c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e75c0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e75c4 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x3e75c4 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e75c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e75c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e75c8 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x3e75c8 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e75c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e75c8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000101, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e75cc | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x3e75cc | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e75cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e75cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000109, 8) (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e75d0 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | store | 0x3e75d0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e75d0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e75d0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000111, 8) (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e75d4 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x3e75d4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e75d4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e75d4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000119, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e75d8 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | store | 0x3e75d8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e75d8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e75d8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000121, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e75dc | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x3e75dc | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e75dc | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e75dc | 44 |
| expr_89 | ExprNode | (unique, 0x10000129, 8) (unique, 0xcb00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e75e0 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | store | 0x3e75e0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4058, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e75e0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e75e0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000131, 8) (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e75e4 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x3e75e4 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e75e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e75e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000139, 8) (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e75e8 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | store | 0x3e75e8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4060, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e75e8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e75e8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000141, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e75ec | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x3e75ec | 58 |
| expr_117 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e75ec | 59 |
| expr_119 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e75ec | 60 |
| expr_121 | ExprNode | (unique, 0x10000149, 8) (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e75f0 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | store | 0x3e75f0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e75f0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e75f0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000151, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e75f4 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | store | 0x3e75f4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4050, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e75f4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e75f4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000159, 8) (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e75f8 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | store | 0x3e75f8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x4058, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e75f8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e75f8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000161, 8) (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e75fc | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | store | 0x3e75fc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4060, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e75fc | 75 |
| expr_151 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e75fc | 76 |
| expr_153 | ExprNode | (unique, 0x10000169, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | return | 0x3e7608 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e7608 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e759c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e759c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e759c | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e75a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e75a0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e75a0 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e75a0 | (unique, 0x100000d1, 8) = ptradd((unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3e75a0 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e75a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3e75b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 10 | 0x3e75b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3e75b8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 12 | 0x3e75b8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3e75c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3e75c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 15 | 0x3e75c0 | (unique, 0x10000051, 8) = (register, 0x4040, 8) - (const, 0x80, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 16 | 0x3e75c0 | (unique, 0x100000f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f1, 8) | (unique, 0xcb00, 8) | inferred |
| 17 | 0x3e75c4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 18 | 0x3e75c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 19 | 0x3e75c4 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0x70, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x70, 8) | exact |
| 20 | 0x3e75c4 | (unique, 0x100000f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f9, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x3e75c8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3e75c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 23 | 0x3e75c8 | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0x60, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 24 | 0x3e75c8 | (unique, 0x10000101, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000101, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x3e75cc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3e75cc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 27 | 0x3e75cc | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0x50, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 28 | 0x3e75cc | (unique, 0x10000109, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000109, 8) | (unique, 0xcb00, 8) | inferred |
| 29 | 0x3e75d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3e75d0 | *((unique, 0x10000111, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (register, 0x4048, 8) | exact |
| 31 | 0x3e75d0 | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0x78, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 32 | 0x3e75d0 | (unique, 0x10000111, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000111, 8) | (unique, 0xcb00, 8) | inferred |
| 33 | 0x3e75d4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3e75d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 35 | 0x3e75d4 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x40, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 36 | 0x3e75d4 | (unique, 0x10000119, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000119, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x3e75d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e75d8 | *((unique, 0x10000121, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4050, 8) | exact |
| 39 | 0x3e75d8 | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0x68, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x68, 8) | exact |
| 40 | 0x3e75d8 | (unique, 0x10000121, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000121, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x3e75dc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3e75dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 43 | 0x3e75dc | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 44 | 0x3e75dc | (unique, 0x10000129, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000129, 8) | (unique, 0xcb00, 8) | inferred |
| 45 | 0x3e75e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3e75e0 | *((unique, 0x10000131, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4058, 8) | exact |
| 47 | 0x3e75e0 | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0x58, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 48 | 0x3e75e0 | (unique, 0x10000131, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000131, 8) | (unique, 0xcb00, 8) | inferred |
| 49 | 0x3e75e4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e75e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 51 | 0x3e75e4 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 52 | 0x3e75e4 | (unique, 0x10000139, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000139, 8) | (unique, 0xcb00, 8) | inferred |
| 53 | 0x3e75e8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e75e8 | *((unique, 0x10000141, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4060, 8) | exact |
| 55 | 0x3e75e8 | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x48, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 56 | 0x3e75e8 | (unique, 0x10000141, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000141, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x3e75ec | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3e75ec | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 59 | 0x3e75ec | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 60 | 0x3e75ec | (unique, 0x10000149, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000149, 8) | (unique, 0xcb00, 8) | inferred |
| 61 | 0x3e75f0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e75f0 | *((unique, 0x10000151, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x4048, 8) | exact |
| 63 | 0x3e75f0 | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x38, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 64 | 0x3e75f0 | (unique, 0x10000151, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000151, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x3e75f4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3e75f4 | *((unique, 0x10000159, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4050, 8) | exact |
| 67 | 0x3e75f4 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0x28, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 68 | 0x3e75f4 | (unique, 0x10000159, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000159, 8) | (unique, 0xcb00, 8) | inferred |
| 69 | 0x3e75f8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3e75f8 | *((unique, 0x10000161, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x4058, 8) | exact |
| 71 | 0x3e75f8 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 72 | 0x3e75f8 | (unique, 0x10000161, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000161, 8) | (unique, 0xcb00, 8) | inferred |
| 73 | 0x3e75fc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3e75fc | *((unique, 0x10000169, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4060, 8) | exact |
| 75 | 0x3e75fc | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 76 | 0x3e75fc | (unique, 0x10000169, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000169, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x3e7608 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x3e7608 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e7584\n0x3e7608"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e7584 | 0x3e7608 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e7584\n0x3e760b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e7584 | 0x3e760b | 34 |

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
    INT123_synth_4to1_real_m2s["INT123_synth_4to1_real_m2s"]
    None_callee[""]
    INT123_synth_4to1_real_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e75b0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf20` | — | — | INDIRECTION | No | Yes |
| `0x89c7b0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_4to1_real_m2s | — | WRITE | Yes | Yes |
