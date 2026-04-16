# Function: `INT123_synth_1to1_real_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e68ec` |
| **Signature** | `int INT123_synth_1to1_real_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x3e68ec` .. `0x3e6ab3` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f8172
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e68ec
 * Signature: int INT123_synth_1to1_real_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: undefined8 | undefined8
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_mono.h:49
   DWARF DIE: 1f8172
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_real_m2s(double *bandPtr,mpg123_handle *fr)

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
  iVar1 = (*(fr->synths).plain[0][2])(bandPtr,0,fr,1);
  sVar2 = (fr->buffer).fill;
  *(undefined8 *)(puVar7 + (sVar2 - 0x1f8)) = *(undefined8 *)(puVar7 + (sVar2 - 0x200));
  *(undefined8 *)(puVar7 + (sVar2 - 0x1e8)) = *(undefined8 *)(puVar7 + (sVar2 - 0x1f0));
  *(undefined8 *)(puVar7 + (sVar2 - 0x1d8)) = *(undefined8 *)(puVar7 + (sVar2 - 0x1e0));
  *(undefined8 *)(puVar7 + (sVar2 - 0x1c8)) = *(undefined8 *)(puVar7 + (sVar2 - 0x1d0));
  *(undefined8 *)(puVar7 + (sVar2 - 0x1b8)) = *(undefined8 *)(puVar7 + (sVar2 - 0x1c0));
  *(undefined8 *)(puVar7 + (sVar2 - 0x1a8)) = *(undefined8 *)(puVar7 + (sVar2 - 0x1b0));
  *(undefined8 *)(puVar7 + (sVar2 - 0x198)) = *(undefined8 *)(puVar7 + (sVar2 - 0x1a0));
  *(undefined8 *)(puVar7 + (sVar2 - 0x188)) = *(undefined8 *)(puVar7 + (sVar2 - 400));
  *(undefined8 *)(puVar7 + (sVar2 - 0x178)) = *(undefined8 *)(puVar7 + (sVar2 - 0x180));
  *(undefined8 *)(puVar7 + (sVar2 - 0x168)) = *(undefined8 *)(puVar7 + (sVar2 - 0x170));
  *(undefined8 *)(puVar7 + (sVar2 - 0x158)) = *(undefined8 *)(puVar7 + (sVar2 - 0x160));
  *(undefined8 *)(puVar7 + (sVar2 - 0x148)) = *(undefined8 *)(puVar7 + (sVar2 - 0x150));
  *(undefined8 *)(puVar7 + (sVar2 - 0x138)) = *(undefined8 *)(puVar7 + (sVar2 - 0x140));
  *(undefined8 *)(puVar7 + (sVar2 - 0x128)) = *(undefined8 *)(puVar7 + (sVar2 - 0x130));
  *(undefined8 *)(puVar7 + (sVar2 - 0x118)) = *(undefined8 *)(puVar7 + (sVar2 - 0x120));
  *(undefined8 *)(puVar7 + (sVar2 - 0x108)) = *(undefined8 *)(puVar7 + (sVar2 - 0x110));
  uVar4 = *(undefined8 *)(puVar7 + (sVar2 - 0xf0));
  uVar5 = *(undefined8 *)(puVar7 + (sVar2 - 0xe0));
  uVar6 = *(undefined8 *)(puVar7 + (sVar2 - 0xd0));
  *(undefined8 *)(puVar7 + (sVar2 - 0xf8)) = *(undefined8 *)(puVar7 + (sVar2 - 0x100));
  uVar3 = *(undefined8 *)(puVar7 + (sVar2 - 0xc0));
  *(undefined8 *)(puVar7 + (sVar2 - 0xe8)) = uVar4;
  uVar4 = *(undefined8 *)(puVar7 + (sVar2 - 0xb0));
  *(undefined8 *)(puVar7 + (sVar2 - 0xd8)) = uVar5;
  uVar5 = *(undefined8 *)(puVar7 + (sVar2 - 0xa0));
  *(undefined8 *)(puVar7 + (sVar2 - 200)) = uVar6;
  uVar6 = *(undefined8 *)(puVar7 + (sVar2 - 0x90));
  *(undefined8 *)(puVar7 + (sVar2 - 0xb8)) = uVar3;
  uVar3 = *(undefined8 *)(puVar7 + (sVar2 - 0x80));
  *(undefined8 *)(puVar7 + (sVar2 - 0xa8)) = uVar4;
  uVar4 = *(undefined8 *)(puVar7 + (sVar2 - 0x70));
  *(undefined8 *)(puVar7 + (sVar2 - 0x98)) = uVar5;
  uVar5 = *(undefined8 *)(puVar7 + (sVar2 - 0x60));
  *(undefined8 *)(puVar7 + (sVar2 - 0x88)) = uVar6;
  uVar6 = *(undefined8 *)(puVar7 + (sVar2 - 0x50));
  *(undefined8 *)(puVar7 + (sVar2 - 0x78)) = uVar3;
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
| 0 | `0x3e6904` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 1 | `0x3e6904` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e6904` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e6908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e6908` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e6908` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e6908` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e6908` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000351, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3e6918` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 9 | `0x3e6920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x3e6920` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e6920` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000129, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e6928` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e6928` | **INT_SUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x200, 8)` | Integer subtraction |
| 14 | `0x3e692c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 15 | `0x3e692c` | **CAST** | `(unique, 0x10000369, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 16 | `0x3e6930` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3e6930` | **INT_SUB** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Integer subtraction |
| 18 | `0x3e6934` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3e6934` | **INT_SUB** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x1f0, 8)` | Integer subtraction |
| 20 | `0x3e6938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x4048, 8)` | Store value to memory address |
| 21 | `0x3e6938` | **CAST** | `(unique, 0x10000371, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 22 | `0x3e693c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000379, 8)` | Load value from memory address |
| 23 | `0x3e693c` | **CAST** | `(unique, 0x10000379, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 24 | `0x3e6940` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3e6940` | **INT_SUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x1e8, 8)` | Integer subtraction |
| 26 | `0x3e6944` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3e6944` | **INT_SUB** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x1e0, 8)` | Integer subtraction |
| 28 | `0x3e6948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (register, 0x4048, 8)` | Store value to memory address |
| 29 | `0x3e6948` | **CAST** | `(unique, 0x10000381, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 30 | `0x3e694c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 31 | `0x3e694c` | **CAST** | `(unique, 0x10000389, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 32 | `0x3e6950` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3e6950` | **INT_SUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x1d8, 8)` | Integer subtraction |
| 34 | `0x3e6954` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3e6954` | **INT_SUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x1d0, 8)` | Integer subtraction |
| 36 | `0x3e6958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (register, 0x4048, 8)` | Store value to memory address |
| 37 | `0x3e6958` | **CAST** | `(unique, 0x10000391, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 38 | `0x3e695c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 39 | `0x3e695c` | **CAST** | `(unique, 0x10000399, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 40 | `0x3e6960` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3e6960` | **INT_SUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x1c8, 8)` | Integer subtraction |
| 42 | `0x3e6964` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3e6964` | **INT_SUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x1c0, 8)` | Integer subtraction |
| 44 | `0x3e6968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 45 | `0x3e6968` | **CAST** | `(unique, 0x100003a1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 46 | `0x3e696c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8)` | Load value from memory address |
| 47 | `0x3e696c` | **CAST** | `(unique, 0x100003a9, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 48 | `0x3e6970` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3e6970` | **INT_SUB** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x1b8, 8)` | Integer subtraction |
| 50 | `0x3e6974` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3e6974` | **INT_SUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4040, 8), (const, 0x1b0, 8)` | Integer subtraction |
| 52 | `0x3e6978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 53 | `0x3e6978` | **CAST** | `(unique, 0x100003b1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 54 | `0x3e697c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 55 | `0x3e697c` | **CAST** | `(unique, 0x100003b9, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 56 | `0x3e6980` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3e6980` | **INT_SUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x1a8, 8)` | Integer subtraction |
| 58 | `0x3e6984` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3e6984` | **INT_SUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 8)` | Integer subtraction |
| 60 | `0x3e6988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 61 | `0x3e6988` | **CAST** | `(unique, 0x100003c1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 62 | `0x3e698c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 63 | `0x3e698c` | **CAST** | `(unique, 0x100003c9, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 64 | `0x3e6990` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e6990` | **INT_SUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Integer subtraction |
| 66 | `0x3e6994` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3e6994` | **INT_SUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x190, 8)` | Integer subtraction |
| 68 | `0x3e6998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 69 | `0x3e6998` | **CAST** | `(unique, 0x100003d1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 70 | `0x3e699c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 71 | `0x3e699c` | **CAST** | `(unique, 0x100003d9, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 72 | `0x3e69a0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e69a0` | **INT_SUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0x188, 8)` | Integer subtraction |
| 74 | `0x3e69a4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e69a4` | **INT_SUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Integer subtraction |
| 76 | `0x3e69a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 77 | `0x3e69a8` | **CAST** | `(unique, 0x100003e1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 78 | `0x3e69ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 79 | `0x3e69ac` | **CAST** | `(unique, 0x100003e9, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 80 | `0x3e69b0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3e69b0` | **INT_SUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0x178, 8)` | Integer subtraction |
| 82 | `0x3e69b4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3e69b4` | **INT_SUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x170, 8)` | Integer subtraction |
| 84 | `0x3e69b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 85 | `0x3e69b8` | **CAST** | `(unique, 0x100003f1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 86 | `0x3e69bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8)` | Load value from memory address |
| 87 | `0x3e69bc` | **CAST** | `(unique, 0x100003f9, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 88 | `0x3e69c0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3e69c0` | **INT_SUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Integer subtraction |
| 90 | `0x3e69c4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e69c4` | **INT_SUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0x160, 8)` | Integer subtraction |
| 92 | `0x3e69c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (register, 0x4048, 8)` | Store value to memory address |
| 93 | `0x3e69c8` | **CAST** | `(unique, 0x10000401, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 94 | `0x3e69cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 95 | `0x3e69cc` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 96 | `0x3e69d0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3e69d0` | **INT_SUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8), (const, 0x158, 8)` | Integer subtraction |
| 98 | `0x3e69d4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3e69d4` | **INT_SUB** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x150, 8)` | Integer subtraction |
| 100 | `0x3e69d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (register, 0x4048, 8)` | Store value to memory address |
| 101 | `0x3e69d8` | **CAST** | `(unique, 0x10000411, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 102 | `0x3e69dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000419, 8)` | Load value from memory address |
| 103 | `0x3e69dc` | **CAST** | `(unique, 0x10000419, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 104 | `0x3e69e0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3e69e0` | **INT_SUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x148, 8)` | Integer subtraction |
| 106 | `0x3e69e4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3e69e4` | **INT_SUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x140, 8)` | Integer subtraction |
| 108 | `0x3e69e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000421, 8), (register, 0x4048, 8)` | Store value to memory address |
| 109 | `0x3e69e8` | **CAST** | `(unique, 0x10000421, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 110 | `0x3e69ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000429, 8)` | Load value from memory address |
| 111 | `0x3e69ec` | **CAST** | `(unique, 0x10000429, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 112 | `0x3e69f0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e69f0` | **INT_SUB** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8), (const, 0x138, 8)` | Integer subtraction |
| 114 | `0x3e69f4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3e69f4` | **INT_SUB** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (const, 0x130, 8)` | Integer subtraction |
| 116 | `0x3e69f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000431, 8), (register, 0x4048, 8)` | Store value to memory address |
| 117 | `0x3e69f8` | **CAST** | `(unique, 0x10000431, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 118 | `0x3e69fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000439, 8)` | Load value from memory address |
| 119 | `0x3e69fc` | **CAST** | `(unique, 0x10000439, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 120 | `0x3e6a00` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3e6a00` | **INT_SUB** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8), (const, 0x128, 8)` | Integer subtraction |
| 122 | `0x3e6a04` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3e6a04` | **INT_SUB** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (const, 0x120, 8)` | Integer subtraction |
| 124 | `0x3e6a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (register, 0x4048, 8)` | Store value to memory address |
| 125 | `0x3e6a08` | **CAST** | `(unique, 0x10000441, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 126 | `0x3e6a0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000449, 8)` | Load value from memory address |
| 127 | `0x3e6a0c` | **CAST** | `(unique, 0x10000449, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 128 | `0x3e6a10` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e6a10` | **INT_SUB** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (const, 0x118, 8)` | Integer subtraction |
| 130 | `0x3e6a14` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3e6a14` | **INT_SUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x110, 8)` | Integer subtraction |
| 132 | `0x3e6a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x4048, 8)` | Store value to memory address |
| 133 | `0x3e6a18` | **CAST** | `(unique, 0x10000451, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 134 | `0x3e6a1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 135 | `0x3e6a1c` | **CAST** | `(unique, 0x10000459, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 136 | `0x3e6a20` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e6a20` | **INT_SUB** | `(unique, 0x10000249, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Integer subtraction |
| 138 | `0x3e6a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (register, 0x4048, 8)` | Store value to memory address |
| 139 | `0x3e6a24` | **CAST** | `(unique, 0x10000461, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 140 | `0x3e6a28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000251, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3e6a28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 142 | `0x3e6a28` | **INT_SUB** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer subtraction |
| 143 | `0x3e6a28` | **CAST** | `(unique, 0x10000469, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 144 | `0x3e6a2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000259, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3e6a2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 146 | `0x3e6a2c` | **INT_SUB** | `(unique, 0x10000259, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Integer subtraction |
| 147 | `0x3e6a2c` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 148 | `0x3e6a30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000261, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3e6a30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 150 | `0x3e6a30` | **INT_SUB** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0xe0, 8)` | Integer subtraction |
| 151 | `0x3e6a30` | **CAST** | `(unique, 0x10000479, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 152 | `0x3e6a34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000269, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e6a34` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 154 | `0x3e6a34` | **INT_SUB** | `(unique, 0x10000269, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Integer subtraction |
| 155 | `0x3e6a34` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 156 | `0x3e6a38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000271, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3e6a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x4048, 8)` | Store value to memory address |
| 158 | `0x3e6a38` | **INT_SUB** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0xf8, 8)` | Integer subtraction |
| 159 | `0x3e6a38` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 160 | `0x3e6a3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000279, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3e6a3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 162 | `0x3e6a3c` | **INT_SUB** | `(unique, 0x10000279, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Integer subtraction |
| 163 | `0x3e6a3c` | **CAST** | `(unique, 0x10000491, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 164 | `0x3e6a40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000281, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3e6a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x4050, 8)` | Store value to memory address |
| 166 | `0x3e6a40` | **INT_SUB** | `(unique, 0x10000281, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Integer subtraction |
| 167 | `0x3e6a40` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 168 | `0x3e6a44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000289, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3e6a44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 170 | `0x3e6a44` | **INT_SUB** | `(unique, 0x10000289, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Integer subtraction |
| 171 | `0x3e6a44` | **CAST** | `(unique, 0x100004a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 172 | `0x3e6a48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000291, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3e6a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8), (register, 0x4058, 8)` | Store value to memory address |
| 174 | `0x3e6a48` | **INT_SUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0xd8, 8)` | Integer subtraction |
| 175 | `0x3e6a48` | **CAST** | `(unique, 0x100004a9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 176 | `0x3e6a4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000299, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3e6a4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 178 | `0x3e6a4c` | **INT_SUB** | `(unique, 0x10000299, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Integer subtraction |
| 179 | `0x3e6a4c` | **CAST** | `(unique, 0x100004b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 180 | `0x3e6a50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3e6a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (register, 0x4060, 8)` | Store value to memory address |
| 182 | `0x3e6a50` | **INT_SUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer subtraction |
| 183 | `0x3e6a50` | **CAST** | `(unique, 0x100004b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 184 | `0x3e6a54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3e6a54` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 186 | `0x3e6a54` | **INT_SUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer subtraction |
| 187 | `0x3e6a54` | **CAST** | `(unique, 0x100004c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 188 | `0x3e6a58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3e6a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8), (register, 0x4048, 8)` | Store value to memory address |
| 190 | `0x3e6a58` | **INT_SUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Integer subtraction |
| 191 | `0x3e6a58` | **CAST** | `(unique, 0x100004c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 192 | `0x3e6a5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e6a5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8)` | Load value from memory address |
| 194 | `0x3e6a5c` | **INT_SUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 195 | `0x3e6a5c` | **CAST** | `(unique, 0x100004d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 196 | `0x3e6a60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3e6a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8), (register, 0x4050, 8)` | Store value to memory address |
| 198 | `0x3e6a60` | **INT_SUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Integer subtraction |
| 199 | `0x3e6a60` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 200 | `0x3e6a64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3e6a64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 202 | `0x3e6a64` | **INT_SUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 203 | `0x3e6a64` | **CAST** | `(unique, 0x100004e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 204 | `0x3e6a68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3e6a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (register, 0x4058, 8)` | Store value to memory address |
| 206 | `0x3e6a68` | **INT_SUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Integer subtraction |
| 207 | `0x3e6a68` | **CAST** | `(unique, 0x100004e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 208 | `0x3e6a6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3e6a6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 210 | `0x3e6a6c` | **INT_SUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 211 | `0x3e6a6c` | **CAST** | `(unique, 0x100004f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 212 | `0x3e6a70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3e6a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8), (register, 0x4060, 8)` | Store value to memory address |
| 214 | `0x3e6a70` | **INT_SUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer subtraction |
| 215 | `0x3e6a70` | **CAST** | `(unique, 0x100004f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 216 | `0x3e6a74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3e6a74` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000501, 8)` | Load value from memory address |
| 218 | `0x3e6a74` | **INT_SUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 219 | `0x3e6a74` | **CAST** | `(unique, 0x10000501, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 220 | `0x3e6a78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3e6a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000509, 8), (register, 0x4048, 8)` | Store value to memory address |
| 222 | `0x3e6a78` | **INT_SUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 223 | `0x3e6a78` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 224 | `0x3e6a7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100002f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3e6a7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 226 | `0x3e6a7c` | **INT_SUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 227 | `0x3e6a7c` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 228 | `0x3e6a80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000301, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3e6a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (register, 0x4050, 8)` | Store value to memory address |
| 230 | `0x3e6a80` | **INT_SUB** | `(unique, 0x10000301, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 231 | `0x3e6a80` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 232 | `0x3e6a84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000309, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3e6a84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 234 | `0x3e6a84` | **INT_SUB** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 235 | `0x3e6a84` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 236 | `0x3e6a88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000311, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3e6a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000529, 8), (register, 0x4058, 8)` | Store value to memory address |
| 238 | `0x3e6a88` | **INT_SUB** | `(unique, 0x10000311, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 239 | `0x3e6a88` | **CAST** | `(unique, 0x10000529, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 240 | `0x3e6a8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000319, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3e6a8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000531, 8)` | Load value from memory address |
| 242 | `0x3e6a8c` | **INT_SUB** | `(unique, 0x10000319, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 243 | `0x3e6a8c` | **CAST** | `(unique, 0x10000531, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 244 | `0x3e6a90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000321, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3e6a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000539, 8), (register, 0x4060, 8)` | Store value to memory address |
| 246 | `0x3e6a90` | **INT_SUB** | `(unique, 0x10000321, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 247 | `0x3e6a90` | **CAST** | `(unique, 0x10000539, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 248 | `0x3e6a94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000329, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3e6a94` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000541, 8)` | Load value from memory address |
| 250 | `0x3e6a94` | **INT_SUB** | `(unique, 0x10000329, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 251 | `0x3e6a94` | **CAST** | `(unique, 0x10000541, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 252 | `0x3e6a98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000331, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x3e6a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000549, 8), (register, 0x4048, 8)` | Store value to memory address |
| 254 | `0x3e6a98` | **INT_SUB** | `(unique, 0x10000331, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 255 | `0x3e6a98` | **CAST** | `(unique, 0x10000549, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 256 | `0x3e6a9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000339, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3e6a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000551, 8), (register, 0x4050, 8)` | Store value to memory address |
| 258 | `0x3e6a9c` | **INT_SUB** | `(unique, 0x10000339, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 259 | `0x3e6a9c` | **CAST** | `(unique, 0x10000551, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 260 | `0x3e6aa0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000341, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3e6aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000559, 8), (register, 0x4058, 8)` | Store value to memory address |
| 262 | `0x3e6aa0` | **INT_SUB** | `(unique, 0x10000341, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 263 | `0x3e6aa0` | **CAST** | `(unique, 0x10000559, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 264 | `0x3e6aa4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000349, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3e6aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000561, 8), (register, 0x4060, 8)` | Store value to memory address |
| 266 | `0x3e6aa4` | **INT_SUB** | `(unique, 0x10000349, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 267 | `0x3e6aa4` | **CAST** | `(unique, 0x10000561, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 268 | `0x3e6ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 269 | `0x3e6ab0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 251 | 213 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 226 | 200 |
| uVar6 | (register, 0x4060, 8) | ? | — | 155 | 173 | 18 |
| uVar6 | (register, 0x4060, 8) | ? | — | 175 | 193 | 18 |
| uVar6 | (register, 0x4060, 8) | ? | — | 195 | 213 | 18 |
| uVar6 | (register, 0x4060, 8) | ? | — | 215 | 227 | 12 |
| uVar5 | (register, 0x4058, 8) | ? | — | 153 | 168 | 15 |
| uVar5 | (register, 0x4058, 8) | ? | — | 170 | 188 | 18 |
| uVar5 | (register, 0x4058, 8) | ? | — | 190 | 208 | 18 |
| uVar5 | (register, 0x4058, 8) | ? | — | 210 | 224 | 14 |
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| uVar4 | (register, 0x4050, 8) | ? | — | 151 | 163 | 12 |
| uVar4 | (register, 0x4050, 8) | ? | — | 165 | 183 | 18 |
| uVar4 | (register, 0x4050, 8) | ? | — | 185 | 203 | 18 |
| uVar4 | (register, 0x4050, 8) | ? | — | 205 | 221 | 16 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 309 | 271 |
| uVar3 | (register, 0x4048, 8) | ? | — | 160 | 178 | 18 |
| uVar3 | (register, 0x4048, 8) | ? | — | 180 | 198 | 18 |
| uVar3 | (register, 0x4048, 8) | ? | — | 200 | 218 | 18 |
| sVar2 | (register, 0x4040, 8) | ? | — | 44 | 377 | 333 |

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

Nodes: 20 | Edges: 167

## Decompiler AST

Nodes: 542 | Edges: 541

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e68ec | — |
| stmt_0 | StmtNode | load | 0x3e6904 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e6904 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e6904 | 2 |
| expr_5 | ExprNode | (unique, 0x10000111, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e6908 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e6908 | 4 |
| expr_9 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e6908 | 5 |
| expr_11 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e6908 | 6 |
| expr_13 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e6908 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000351, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3e6918 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x3e6920 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e6920 | 10 |
| expr_21 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e6920 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000129, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e6928 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 8), (unique, 0x10000151, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x3e6928 | 13 |
| expr_27 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x200, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3e692c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e692c | 15 |
| expr_31 | ExprNode | (unique, 0x10000369, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e6930 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000159, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x3e6930 | 17 |
| expr_35 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x1f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e6934 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000161, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x3e6934 | 19 |
| expr_39 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x1f0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3e6938 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e6938 | 21 |
| expr_43 | ExprNode | (unique, 0x10000371, 8) (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3e693c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000379, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e693c | 23 |
| expr_47 | ExprNode | (unique, 0x10000379, 8) (register, 0x4058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e6940 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000169, 8), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x3e6940 | 25 |
| expr_51 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x1e8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e6944 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000171, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x3e6944 | 27 |
| expr_55 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x1e0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3e6948 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e6948 | 29 |
| expr_59 | ExprNode | (unique, 0x10000381, 8) (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3e694c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e694c | 31 |
| expr_63 | ExprNode | (unique, 0x10000389, 8) (register, 0x4058, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e6950 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000179, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x3e6950 | 33 |
| expr_67 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x1d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e6954 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000181, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x3e6954 | 35 |
| expr_71 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x1d0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3e6958 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000391, 8), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e6958 | 37 |
| expr_75 | ExprNode | (unique, 0x10000391, 8) (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3e695c | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000399, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e695c | 39 |
| expr_79 | ExprNode | (unique, 0x10000399, 8) (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e6960 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000189, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x3e6960 | 41 |
| expr_83 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x1c8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e6964 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000191, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x3e6964 | 43 |
| expr_87 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x1c0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3e6968 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x4048, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e6968 | 45 |
| expr_91 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3e696c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003a9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e696c | 47 |
| expr_95 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e6970 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000199, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x3e6970 | 49 |
| expr_99 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x1b8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e6974 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x100001a1, 8), (const,... | — | — |
| stmt_102 | StmtNode | assignment | 0x3e6974 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4040, 8), (const, 0x1b0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3e6978 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e6978 | 53 |
| expr_107 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3e697c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003b9, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e697c | 55 |
| expr_111 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4058, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e6980 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x100001a9, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x3e6980 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x1a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e6984 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x100001b1, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x3e6984 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x1a0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3e6988 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e6988 | 61 |
| expr_123 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3e698c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003c9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e698c | 63 |
| expr_127 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4058, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e6990 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x100001b9, 8), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x3e6990 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e6994 | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x100001c1, 8), (const,... | — | — |
| stmt_134 | StmtNode | assignment | 0x3e6994 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x190, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3e6998 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d1, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e6998 | 69 |
| expr_139 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3e699c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003d9, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e699c | 71 |
| expr_143 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4058, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e69a0 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x100001c9, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x3e69a0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0x188, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e69a4 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x100001d1, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x3e69a4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3e69a8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e69a8 | 77 |
| expr_155 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4050, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3e69ac | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e69ac | 79 |
| expr_159 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4058, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e69b0 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x100001d9, 8), (const,... | — | — |
| stmt_162 | StmtNode | assignment | 0x3e69b0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0x178, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e69b4 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x100001e1, 8), (const,... | — | — |
| stmt_166 | StmtNode | assignment | 0x3e69b4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x170, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3e69b8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f1, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e69b8 | 85 |
| expr_171 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4050, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3e69bc | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003f9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e69bc | 87 |
| expr_175 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4058, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e69c0 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x100001e9, 8), (const,... | — | — |
| stmt_178 | StmtNode | assignment | 0x3e69c0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e69c4 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x100001f1, 8), (const,... | — | — |
| stmt_182 | StmtNode | assignment | 0x3e69c4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0x160, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3e69c8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e69c8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000401, 8) (register, 0x4050, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3e69cc | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e69cc | 95 |
| expr_191 | ExprNode | (unique, 0x10000409, 8) (register, 0x4058, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e69d0 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x100001f9, 8), (const,... | — | — |
| stmt_194 | StmtNode | assignment | 0x3e69d0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8), (const, 0x158, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e69d4 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000201, 8), (const,... | — | — |
| stmt_198 | StmtNode | assignment | 0x3e69d4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x150, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3e69d8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e69d8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000411, 8) (register, 0x4050, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3e69dc | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000419, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e69dc | 103 |
| expr_207 | ExprNode | (unique, 0x10000419, 8) (register, 0x4058, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e69e0 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000209, 8), (const,... | — | — |
| stmt_210 | StmtNode | assignment | 0x3e69e0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x148, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e69e4 | 106 |
| expr_213 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000211, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x3e69e4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x140, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3e69e8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000421, 8), (register, 0x4048, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e69e8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000421, 8) (register, 0x4050, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3e69ec | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000429, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e69ec | 111 |
| expr_223 | ExprNode | (unique, 0x10000429, 8) (register, 0x4058, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e69f0 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000219, 8), (const,... | — | — |
| stmt_226 | StmtNode | assignment | 0x3e69f0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8), (const, 0x138, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e69f4 | 114 |
| expr_229 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000221, 8), (const,... | — | — |
| stmt_230 | StmtNode | assignment | 0x3e69f4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8), (const, 0x130, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3e69f8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000431, 8), (register, 0x4048, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e69f8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000431, 8) (register, 0x4050, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3e69fc | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000439, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e69fc | 119 |
| expr_239 | ExprNode | (unique, 0x10000439, 8) (register, 0x4058, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e6a00 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000229, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x3e6a00 | 121 |
| expr_243 | ExprNode | (unique, 0x10000229, 8) (register, 0x4040, 8), (const, 0x128, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e6a04 | 122 |
| expr_245 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000231, 8), (const,... | — | — |
| stmt_246 | StmtNode | assignment | 0x3e6a04 | 123 |
| expr_247 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8), (const, 0x120, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3e6a08 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000441, 8), (register, 0x4048, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e6a08 | 125 |
| expr_251 | ExprNode | (unique, 0x10000441, 8) (register, 0x4050, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3e6a0c | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000449, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e6a0c | 127 |
| expr_255 | ExprNode | (unique, 0x10000449, 8) (register, 0x4058, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e6a10 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000239, 8), (const,... | — | — |
| stmt_258 | StmtNode | assignment | 0x3e6a10 | 129 |
| expr_259 | ExprNode | (unique, 0x10000239, 8) (register, 0x4040, 8), (const, 0x118, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e6a14 | 130 |
| expr_261 | ExprNode | (register, 0x4058, 8) (register, 0x40a0, 8), (unique, 0x10000241, 8), (const,... | — | — |
| stmt_262 | StmtNode | assignment | 0x3e6a14 | 131 |
| expr_263 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x110, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3e6a18 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e6a18 | 133 |
| expr_267 | ExprNode | (unique, 0x10000451, 8) (register, 0x4050, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3e6a1c | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000459, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e6a1c | 135 |
| expr_271 | ExprNode | (unique, 0x10000459, 8) (register, 0x4058, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e6a20 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (unique, 0x10000249, 8), (const,... | — | — |
| stmt_274 | StmtNode | assignment | 0x3e6a20 | 137 |
| expr_275 | ExprNode | (unique, 0x10000249, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3e6a24 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e6a24 | 139 |
| expr_279 | ExprNode | (unique, 0x10000461, 8) (register, 0x4050, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e6a28 | 140 |
| expr_281 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000251, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | load | 0x3e6a28 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e6a28 | 142 |
| expr_285 | ExprNode | (unique, 0x10000251, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e6a28 | 143 |
| expr_287 | ExprNode | (unique, 0x10000469, 8) (unique, 0xcb00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e6a2c | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000259, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | load | 0x3e6a2c | 145 |
| expr_291 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000471, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e6a2c | 146 |
| expr_293 | ExprNode | (unique, 0x10000259, 8) (register, 0x4040, 8), (const, 0xf0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e6a2c | 147 |
| expr_295 | ExprNode | (unique, 0x10000471, 8) (unique, 0xcb00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e6a30 | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000261, 8), (const, 0... | — | — |
| stmt_298 | StmtNode | load | 0x3e6a30 | 149 |
| expr_299 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e6a30 | 150 |
| expr_301 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0xe0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e6a30 | 151 |
| expr_303 | ExprNode | (unique, 0x10000479, 8) (unique, 0xcb00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e6a34 | 152 |
| expr_305 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000269, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x3e6a34 | 153 |
| expr_307 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000481, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e6a34 | 154 |
| expr_309 | ExprNode | (unique, 0x10000269, 8) (register, 0x4040, 8), (const, 0xd0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e6a34 | 155 |
| expr_311 | ExprNode | (unique, 0x10000481, 8) (unique, 0xcb00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e6a38 | 156 |
| expr_313 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000271, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | store | 0x3e6a38 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x4048, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e6a38 | 158 |
| expr_317 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0xf8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e6a38 | 159 |
| expr_319 | ExprNode | (unique, 0x10000489, 8) (unique, 0xcb00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3e6a3c | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000279, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | load | 0x3e6a3c | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e6a3c | 162 |
| expr_325 | ExprNode | (unique, 0x10000279, 8) (register, 0x4040, 8), (const, 0xc0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e6a3c | 163 |
| expr_327 | ExprNode | (unique, 0x10000491, 8) (unique, 0xcb00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e6a40 | 164 |
| expr_329 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000281, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | store | 0x3e6a40 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x4050, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e6a40 | 166 |
| expr_333 | ExprNode | (unique, 0x10000281, 8) (register, 0x4040, 8), (const, 0xe8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e6a40 | 167 |
| expr_335 | ExprNode | (unique, 0x10000499, 8) (unique, 0xcb00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e6a44 | 168 |
| expr_337 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000289, 8), (const, 0... | — | — |
| stmt_338 | StmtNode | load | 0x3e6a44 | 169 |
| expr_339 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100004a1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e6a44 | 170 |
| expr_341 | ExprNode | (unique, 0x10000289, 8) (register, 0x4040, 8), (const, 0xb0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e6a44 | 171 |
| expr_343 | ExprNode | (unique, 0x100004a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3e6a48 | 172 |
| expr_345 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000291, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | store | 0x3e6a48 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a9, 8), (register, 0x4058, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e6a48 | 174 |
| expr_349 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8), (const, 0xd8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e6a48 | 175 |
| expr_351 | ExprNode | (unique, 0x100004a9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e6a4c | 176 |
| expr_353 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000299, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | load | 0x3e6a4c | 177 |
| expr_355 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100004b1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e6a4c | 178 |
| expr_357 | ExprNode | (unique, 0x10000299, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e6a4c | 179 |
| expr_359 | ExprNode | (unique, 0x100004b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e6a50 | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002a1, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | store | 0x3e6a50 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b9, 8), (register, 0x4060, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e6a50 | 182 |
| expr_365 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e6a50 | 183 |
| expr_367 | ExprNode | (unique, 0x100004b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3e6a54 | 184 |
| expr_369 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002a9, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | load | 0x3e6a54 | 185 |
| expr_371 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100004c1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e6a54 | 186 |
| expr_373 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e6a54 | 187 |
| expr_375 | ExprNode | (unique, 0x100004c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3e6a58 | 188 |
| expr_377 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002b1, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | store | 0x3e6a58 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c9, 8), (register, 0x4048, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e6a58 | 190 |
| expr_381 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e6a58 | 191 |
| expr_383 | ExprNode | (unique, 0x100004c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e6a5c | 192 |
| expr_385 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002b9, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | load | 0x3e6a5c | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004d1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e6a5c | 194 |
| expr_389 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e6a5c | 195 |
| expr_391 | ExprNode | (unique, 0x100004d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3e6a60 | 196 |
| expr_393 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002c1, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | store | 0x3e6a60 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d9, 8), (register, 0x4050, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e6a60 | 198 |
| expr_397 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3e6a60 | 199 |
| expr_399 | ExprNode | (unique, 0x100004d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3e6a64 | 200 |
| expr_401 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002c9, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | load | 0x3e6a64 | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100004e1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e6a64 | 202 |
| expr_405 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e6a64 | 203 |
| expr_407 | ExprNode | (unique, 0x100004e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e6a68 | 204 |
| expr_409 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002d1, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | store | 0x3e6a68 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e9, 8), (register, 0x4058, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e6a68 | 206 |
| expr_413 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4040, 8), (const, 0x98, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e6a68 | 207 |
| expr_415 | ExprNode | (unique, 0x100004e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e6a6c | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002d9, 8), (const, 0... | — | — |
| stmt_418 | StmtNode | load | 0x3e6a6c | 209 |
| expr_419 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100004f1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e6a6c | 210 |
| expr_421 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e6a6c | 211 |
| expr_423 | ExprNode | (unique, 0x100004f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3e6a70 | 212 |
| expr_425 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002e1, 8), (const, 0... | — | — |
| stmt_426 | StmtNode | store | 0x3e6a70 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f9, 8), (register, 0x4060, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e6a70 | 214 |
| expr_429 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e6a70 | 215 |
| expr_431 | ExprNode | (unique, 0x100004f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e6a74 | 216 |
| expr_433 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002e9, 8), (const, 0... | — | — |
| stmt_434 | StmtNode | load | 0x3e6a74 | 217 |
| expr_435 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000501, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e6a74 | 218 |
| expr_437 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3e6a74 | 219 |
| expr_439 | ExprNode | (unique, 0x10000501, 8) (unique, 0xcb00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3e6a78 | 220 |
| expr_441 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002f1, 8), (const, 0... | — | — |
| stmt_442 | StmtNode | store | 0x3e6a78 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000509, 8), (register, 0x4048, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3e6a78 | 222 |
| expr_445 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3e6a78 | 223 |
| expr_447 | ExprNode | (unique, 0x10000509, 8) (unique, 0xcb00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3e6a7c | 224 |
| expr_449 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100002f9, 8), (const, 0... | — | — |
| stmt_450 | StmtNode | load | 0x3e6a7c | 225 |
| expr_451 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000511, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3e6a7c | 226 |
| expr_453 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3e6a7c | 227 |
| expr_455 | ExprNode | (unique, 0x10000511, 8) (unique, 0xcb00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3e6a80 | 228 |
| expr_457 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000301, 8), (const, 0... | — | — |
| stmt_458 | StmtNode | store | 0x3e6a80 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000519, 8), (register, 0x4050, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3e6a80 | 230 |
| expr_461 | ExprNode | (unique, 0x10000301, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3e6a80 | 231 |
| expr_463 | ExprNode | (unique, 0x10000519, 8) (unique, 0xcb00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3e6a84 | 232 |
| expr_465 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000309, 8), (const, 0... | — | — |
| stmt_466 | StmtNode | load | 0x3e6a84 | 233 |
| expr_467 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000521, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3e6a84 | 234 |
| expr_469 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3e6a84 | 235 |
| expr_471 | ExprNode | (unique, 0x10000521, 8) (unique, 0xcb00, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3e6a88 | 236 |
| expr_473 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000311, 8), (const, 0... | — | — |
| stmt_474 | StmtNode | store | 0x3e6a88 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000529, 8), (register, 0x4058, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3e6a88 | 238 |
| expr_477 | ExprNode | (unique, 0x10000311, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3e6a88 | 239 |
| expr_479 | ExprNode | (unique, 0x10000529, 8) (unique, 0xcb00, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3e6a8c | 240 |
| expr_481 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000319, 8), (const, 0... | — | — |
| stmt_482 | StmtNode | load | 0x3e6a8c | 241 |
| expr_483 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000531, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3e6a8c | 242 |
| expr_485 | ExprNode | (unique, 0x10000319, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3e6a8c | 243 |
| expr_487 | ExprNode | (unique, 0x10000531, 8) (unique, 0xcb00, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x3e6a90 | 244 |
| expr_489 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000321, 8), (const, 0... | — | — |
| stmt_490 | StmtNode | store | 0x3e6a90 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000539, 8), (register, 0x4060, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3e6a90 | 246 |
| expr_493 | ExprNode | (unique, 0x10000321, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3e6a90 | 247 |
| expr_495 | ExprNode | (unique, 0x10000539, 8) (unique, 0xcb00, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x3e6a94 | 248 |
| expr_497 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000329, 8), (const, 0... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e6904 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 1 | 0x3e6904 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e6904 | (unique, 0x10000111, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e6908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e6908 | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e6908 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e6908 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e6908 | (unique, 0xe300, 8) = ptradd((unique, 0x10000351, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000351, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3e6918 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 9 | 0x3e6920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x3e6920 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e6920 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000129, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3e6928 | (register, 0x4048, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3e6928 | (unique, 0x10000151, 8) = (register, 0x4040, 8) - (const, 0x200, 8) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x200, 8) | exact |
| 14 | 0x3e692c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 15 | 0x3e692c | (unique, 0x10000369, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000369, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x3e6930 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3e6930 | (unique, 0x10000159, 8) = (register, 0x4040, 8) - (const, 0x1f8, 8) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x1f8, 8) | exact |
| 18 | 0x3e6934 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8) | inferred |
| 19 | 0x3e6934 | (unique, 0x10000161, 8) = (register, 0x4040, 8) - (const, 0x1f0, 8) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x1f0, 8) | exact |
| 20 | 0x3e6938 | *((unique, 0x10000371, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x4048, 8) | exact |
| 21 | 0x3e6938 | (unique, 0x10000371, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000371, 8) | (register, 0x4050, 8) | inferred |
| 22 | 0x3e693c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000379, 8) | exact |
| 23 | 0x3e693c | (unique, 0x10000379, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000379, 8) | (register, 0x4058, 8) | inferred |
| 24 | 0x3e6940 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3e6940 | (unique, 0x10000169, 8) = (register, 0x4040, 8) - (const, 0x1e8, 8) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x1e8, 8) | exact |
| 26 | 0x3e6944 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3e6944 | (unique, 0x10000171, 8) = (register, 0x4040, 8) - (const, 0x1e0, 8) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x1e0, 8) | exact |
| 28 | 0x3e6948 | *((unique, 0x10000381, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (register, 0x4048, 8) | exact |
| 29 | 0x3e6948 | (unique, 0x10000381, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000381, 8) | (register, 0x4050, 8) | inferred |
| 30 | 0x3e694c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 31 | 0x3e694c | (unique, 0x10000389, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000389, 8) | (register, 0x4058, 8) | inferred |
| 32 | 0x3e6950 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3e6950 | (unique, 0x10000179, 8) = (register, 0x4040, 8) - (const, 0x1d8, 8) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x1d8, 8) | exact |
| 34 | 0x3e6954 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3e6954 | (unique, 0x10000181, 8) = (register, 0x4040, 8) - (const, 0x1d0, 8) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x1d0, 8) | exact |
| 36 | 0x3e6958 | *((unique, 0x10000391, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (register, 0x4048, 8) | exact |
| 37 | 0x3e6958 | (unique, 0x10000391, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000391, 8) | (register, 0x4050, 8) | inferred |
| 38 | 0x3e695c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 39 | 0x3e695c | (unique, 0x10000399, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000399, 8) | (register, 0x4058, 8) | inferred |
| 40 | 0x3e6960 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3e6960 | (unique, 0x10000189, 8) = (register, 0x4040, 8) - (const, 0x1c8, 8) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x1c8, 8) | exact |
| 42 | 0x3e6964 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3e6964 | (unique, 0x10000191, 8) = (register, 0x4040, 8) - (const, 0x1c0, 8) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x1c0, 8) | exact |
| 44 | 0x3e6968 | *((unique, 0x100003a1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x4048, 8) | exact |
| 45 | 0x3e6968 | (unique, 0x100003a1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003a1, 8) | (register, 0x4050, 8) | inferred |
| 46 | 0x3e696c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003a9, 8) | exact |
| 47 | 0x3e696c | (unique, 0x100003a9, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003a9, 8) | (register, 0x4058, 8) | inferred |
| 48 | 0x3e6970 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3e6970 | (unique, 0x10000199, 8) = (register, 0x4040, 8) - (const, 0x1b8, 8) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x1b8, 8) | exact |
| 50 | 0x3e6974 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3e6974 | (unique, 0x100001a1, 8) = (register, 0x4040, 8) - (const, 0x1b0, 8) | (unique, 0x100001a1, 8) | (register, 0x4040, 8), (const, 0x1b0, 8) | exact |
| 52 | 0x3e6978 | *((unique, 0x100003b1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (register, 0x4048, 8) | exact |
| 53 | 0x3e6978 | (unique, 0x100003b1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003b1, 8) | (register, 0x4050, 8) | inferred |
| 54 | 0x3e697c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 55 | 0x3e697c | (unique, 0x100003b9, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003b9, 8) | (register, 0x4058, 8) | inferred |
| 56 | 0x3e6980 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3e6980 | (unique, 0x100001a9, 8) = (register, 0x4040, 8) - (const, 0x1a8, 8) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x1a8, 8) | exact |
| 58 | 0x3e6984 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3e6984 | (unique, 0x100001b1, 8) = (register, 0x4040, 8) - (const, 0x1a0, 8) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x1a0, 8) | exact |
| 60 | 0x3e6988 | *((unique, 0x100003c1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x4048, 8) | exact |
| 61 | 0x3e6988 | (unique, 0x100003c1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003c1, 8) | (register, 0x4050, 8) | inferred |
| 62 | 0x3e698c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 63 | 0x3e698c | (unique, 0x100003c9, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003c9, 8) | (register, 0x4058, 8) | inferred |
| 64 | 0x3e6990 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e6990 | (unique, 0x100001b9, 8) = (register, 0x4040, 8) - (const, 0x198, 8) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0x198, 8) | exact |
| 66 | 0x3e6994 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3e6994 | (unique, 0x100001c1, 8) = (register, 0x4040, 8) - (const, 0x190, 8) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x190, 8) | exact |
| 68 | 0x3e6998 | *((unique, 0x100003d1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (register, 0x4048, 8) | exact |
| 69 | 0x3e6998 | (unique, 0x100003d1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003d1, 8) | (register, 0x4050, 8) | inferred |
| 70 | 0x3e699c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 71 | 0x3e699c | (unique, 0x100003d9, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003d9, 8) | (register, 0x4058, 8) | inferred |
| 72 | 0x3e69a0 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e69a0 | (unique, 0x100001c9, 8) = (register, 0x4040, 8) - (const, 0x188, 8) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0x188, 8) | exact |
| 74 | 0x3e69a4 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e69a4 | (unique, 0x100001d1, 8) = (register, 0x4040, 8) - (const, 0x180, 8) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (const, 0x180, 8) | exact |
| 76 | 0x3e69a8 | *((unique, 0x100003e1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (register, 0x4048, 8) | exact |
| 77 | 0x3e69a8 | (unique, 0x100003e1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003e1, 8) | (register, 0x4050, 8) | inferred |
| 78 | 0x3e69ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 79 | 0x3e69ac | (unique, 0x100003e9, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003e9, 8) | (register, 0x4058, 8) | inferred |
| 80 | 0x3e69b0 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3e69b0 | (unique, 0x100001d9, 8) = (register, 0x4040, 8) - (const, 0x178, 8) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0x178, 8) | exact |
| 82 | 0x3e69b4 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3e69b4 | (unique, 0x100001e1, 8) = (register, 0x4040, 8) - (const, 0x170, 8) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x170, 8) | exact |
| 84 | 0x3e69b8 | *((unique, 0x100003f1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f1, 8), (register, 0x4048, 8) | exact |
| 85 | 0x3e69b8 | (unique, 0x100003f1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003f1, 8) | (register, 0x4050, 8) | inferred |
| 86 | 0x3e69bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003f9, 8) | exact |
| 87 | 0x3e69bc | (unique, 0x100003f9, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003f9, 8) | (register, 0x4058, 8) | inferred |
| 88 | 0x3e69c0 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3e69c0 | (unique, 0x100001e9, 8) = (register, 0x4040, 8) - (const, 0x168, 8) | (unique, 0x100001e9, 8) | (register, 0x4040, 8), (const, 0x168, 8) | exact |
| 90 | 0x3e69c4 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3e69c4 | (unique, 0x100001f1, 8) = (register, 0x4040, 8) - (const, 0x160, 8) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0x160, 8) | exact |
| 92 | 0x3e69c8 | *((unique, 0x10000401, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (register, 0x4048, 8) | exact |
| 93 | 0x3e69c8 | (unique, 0x10000401, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000401, 8) | (register, 0x4050, 8) | inferred |
| 94 | 0x3e69cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 95 | 0x3e69cc | (unique, 0x10000409, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000409, 8) | (register, 0x4058, 8) | inferred |
| 96 | 0x3e69d0 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3e69d0 | (unique, 0x100001f9, 8) = (register, 0x4040, 8) - (const, 0x158, 8) | (unique, 0x100001f9, 8) | (register, 0x4040, 8), (const, 0x158, 8) | exact |
| 98 | 0x3e69d4 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3e69d4 | (unique, 0x10000201, 8) = (register, 0x4040, 8) - (const, 0x150, 8) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x150, 8) | exact |
| 100 | 0x3e69d8 | *((unique, 0x10000411, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (register, 0x4048, 8) | exact |
| 101 | 0x3e69d8 | (unique, 0x10000411, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000411, 8) | (register, 0x4050, 8) | inferred |
| 102 | 0x3e69dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000419, 8) | exact |
| 103 | 0x3e69dc | (unique, 0x10000419, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000419, 8) | (register, 0x4058, 8) | inferred |
| 104 | 0x3e69e0 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3e69e0 | (unique, 0x10000209, 8) = (register, 0x4040, 8) - (const, 0x148, 8) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x148, 8) | exact |
| 106 | 0x3e69e4 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3e69e4 | (unique, 0x10000211, 8) = (register, 0x4040, 8) - (const, 0x140, 8) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x140, 8) | exact |
| 108 | 0x3e69e8 | *((unique, 0x10000421, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000421, 8), (register, 0x4048, 8) | exact |
| 109 | 0x3e69e8 | (unique, 0x10000421, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000421, 8) | (register, 0x4050, 8) | inferred |
| 110 | 0x3e69ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000429, 8) | exact |
| 111 | 0x3e69ec | (unique, 0x10000429, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000429, 8) | (register, 0x4058, 8) | inferred |
| 112 | 0x3e69f0 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3e69f0 | (unique, 0x10000219, 8) = (register, 0x4040, 8) - (const, 0x138, 8) | (unique, 0x10000219, 8) | (register, 0x4040, 8), (const, 0x138, 8) | exact |
| 114 | 0x3e69f4 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3e69f4 | (unique, 0x10000221, 8) = (register, 0x4040, 8) - (const, 0x130, 8) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (const, 0x130, 8) | exact |
| 116 | 0x3e69f8 | *((unique, 0x10000431, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000431, 8), (register, 0x4048, 8) | exact |
| 117 | 0x3e69f8 | (unique, 0x10000431, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000431, 8) | (register, 0x4050, 8) | inferred |
| 118 | 0x3e69fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000439, 8) | exact |
| 119 | 0x3e69fc | (unique, 0x10000439, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000439, 8) | (register, 0x4058, 8) | inferred |
| 120 | 0x3e6a00 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8) | inferred |
| 121 | 0x3e6a00 | (unique, 0x10000229, 8) = (register, 0x4040, 8) - (const, 0x128, 8) | (unique, 0x10000229, 8) | (register, 0x4040, 8), (const, 0x128, 8) | exact |
| 122 | 0x3e6a04 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8) | inferred |
| 123 | 0x3e6a04 | (unique, 0x10000231, 8) = (register, 0x4040, 8) - (const, 0x120, 8) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (const, 0x120, 8) | exact |
| 124 | 0x3e6a08 | *((unique, 0x10000441, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (register, 0x4048, 8) | exact |
| 125 | 0x3e6a08 | (unique, 0x10000441, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000441, 8) | (register, 0x4050, 8) | inferred |
| 126 | 0x3e6a0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000449, 8) | exact |
| 127 | 0x3e6a0c | (unique, 0x10000449, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000449, 8) | (register, 0x4058, 8) | inferred |
| 128 | 0x3e6a10 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8) | inferred |
| 129 | 0x3e6a10 | (unique, 0x10000239, 8) = (register, 0x4040, 8) - (const, 0x118, 8) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (const, 0x118, 8) | exact |
| 130 | 0x3e6a14 | (register, 0x4058, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8) | inferred |
| 131 | 0x3e6a14 | (unique, 0x10000241, 8) = (register, 0x4040, 8) - (const, 0x110, 8) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x110, 8) | exact |
| 132 | 0x3e6a18 | *((unique, 0x10000451, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (register, 0x4048, 8) | exact |
| 133 | 0x3e6a18 | (unique, 0x10000451, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000451, 8) | (register, 0x4050, 8) | inferred |
| 134 | 0x3e6a1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000459, 8) | exact |
| 135 | 0x3e6a1c | (unique, 0x10000459, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000459, 8) | (register, 0x4058, 8) | inferred |
| 136 | 0x3e6a20 | (register, 0x4050, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8) | inferred |
| 137 | 0x3e6a20 | (unique, 0x10000249, 8) = (register, 0x4040, 8) - (const, 0x108, 8) | (unique, 0x10000249, 8) | (register, 0x4040, 8), (const, 0x108, 8) | exact |
| 138 | 0x3e6a24 | *((unique, 0x10000461, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (register, 0x4048, 8) | exact |
| 139 | 0x3e6a24 | (unique, 0x10000461, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000461, 8) | (register, 0x4050, 8) | inferred |
| 140 | 0x3e6a28 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000251, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000251, 8), (const, 0x1, 8) | inferred |
| 141 | 0x3e6a28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 142 | 0x3e6a28 | (unique, 0x10000251, 8) = (register, 0x4040, 8) - (const, 0x100, 8) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0x100, 8) | exact |
| 143 | 0x3e6a28 | (unique, 0x10000469, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000469, 8) | (unique, 0xcb00, 8) | inferred |
| 144 | 0x3e6a2c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000259, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000259, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3e6a2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000471, 8) | exact |
| 146 | 0x3e6a2c | (unique, 0x10000259, 8) = (register, 0x4040, 8) - (const, 0xf0, 8) | (unique, 0x10000259, 8) | (register, 0x4040, 8), (const, 0xf0, 8) | exact |
| 147 | 0x3e6a2c | (unique, 0x10000471, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000471, 8) | (unique, 0xcb00, 8) | inferred |
| 148 | 0x3e6a30 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000261, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000261, 8), (const, 0x1, 8) | inferred |
| 149 | 0x3e6a30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 150 | 0x3e6a30 | (unique, 0x10000261, 8) = (register, 0x4040, 8) - (const, 0xe0, 8) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0xe0, 8) | exact |
| 151 | 0x3e6a30 | (unique, 0x10000479, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000479, 8) | (unique, 0xcb00, 8) | inferred |
| 152 | 0x3e6a34 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000269, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000269, 8), (const, 0x1, 8) | inferred |
| 153 | 0x3e6a34 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 154 | 0x3e6a34 | (unique, 0x10000269, 8) = (register, 0x4040, 8) - (const, 0xd0, 8) | (unique, 0x10000269, 8) | (register, 0x4040, 8), (const, 0xd0, 8) | exact |
| 155 | 0x3e6a34 | (unique, 0x10000481, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000481, 8) | (unique, 0xcb00, 8) | inferred |
| 156 | 0x3e6a38 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000271, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000271, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3e6a38 | *((unique, 0x10000489, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x4048, 8) | exact |
| 158 | 0x3e6a38 | (unique, 0x10000271, 8) = (register, 0x4040, 8) - (const, 0xf8, 8) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0xf8, 8) | exact |
| 159 | 0x3e6a38 | (unique, 0x10000489, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000489, 8) | (unique, 0xcb00, 8) | inferred |
| 160 | 0x3e6a3c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000279, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000279, 8), (const, 0x1, 8) | inferred |
| 161 | 0x3e6a3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 162 | 0x3e6a3c | (unique, 0x10000279, 8) = (register, 0x4040, 8) - (const, 0xc0, 8) | (unique, 0x10000279, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | exact |
| 163 | 0x3e6a3c | (unique, 0x10000491, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000491, 8) | (unique, 0xcb00, 8) | inferred |
| 164 | 0x3e6a40 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000281, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000281, 8), (const, 0x1, 8) | inferred |
| 165 | 0x3e6a40 | *((unique, 0x10000499, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x4050, 8) | exact |
| 166 | 0x3e6a40 | (unique, 0x10000281, 8) = (register, 0x4040, 8) - (const, 0xe8, 8) | (unique, 0x10000281, 8) | (register, 0x4040, 8), (const, 0xe8, 8) | exact |
| 167 | 0x3e6a40 | (unique, 0x10000499, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000499, 8) | (unique, 0xcb00, 8) | inferred |
| 168 | 0x3e6a44 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000289, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000289, 8), (const, 0x1, 8) | inferred |
| 169 | 0x3e6a44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 170 | 0x3e6a44 | (unique, 0x10000289, 8) = (register, 0x4040, 8) - (const, 0xb0, 8) | (unique, 0x10000289, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | exact |
| 171 | 0x3e6a44 | (unique, 0x100004a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004a1, 8) | (unique, 0xcb00, 8) | inferred |
| 172 | 0x3e6a48 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000291, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000291, 8), (const, 0x1, 8) | inferred |
| 173 | 0x3e6a48 | *((unique, 0x100004a9, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a9, 8), (register, 0x4058, 8) | exact |
| 174 | 0x3e6a48 | (unique, 0x10000291, 8) = (register, 0x4040, 8) - (const, 0xd8, 8) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0xd8, 8) | exact |
| 175 | 0x3e6a48 | (unique, 0x100004a9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004a9, 8) | (unique, 0xcb00, 8) | inferred |
| 176 | 0x3e6a4c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000299, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000299, 8), (const, 0x1, 8) | inferred |
| 177 | 0x3e6a4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100004b1, 8) | exact |
| 178 | 0x3e6a4c | (unique, 0x10000299, 8) = (register, 0x4040, 8) - (const, 0xa0, 8) | (unique, 0x10000299, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | exact |
| 179 | 0x3e6a4c | (unique, 0x100004b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004b1, 8) | (unique, 0xcb00, 8) | inferred |
| 180 | 0x3e6a50 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002a1, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3e6a50 | *((unique, 0x100004b9, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b9, 8), (register, 0x4060, 8) | exact |
| 182 | 0x3e6a50 | (unique, 0x100002a1, 8) = (register, 0x4040, 8) - (const, 0xc8, 8) | (unique, 0x100002a1, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 183 | 0x3e6a50 | (unique, 0x100004b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004b9, 8) | (unique, 0xcb00, 8) | inferred |
| 184 | 0x3e6a54 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002a9, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3e6a54 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100004c1, 8) | exact |
| 186 | 0x3e6a54 | (unique, 0x100002a9, 8) = (register, 0x4040, 8) - (const, 0x90, 8) | (unique, 0x100002a9, 8) | (register, 0x4040, 8), (const, 0x90, 8) | exact |
| 187 | 0x3e6a54 | (unique, 0x100004c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004c1, 8) | (unique, 0xcb00, 8) | inferred |
| 188 | 0x3e6a58 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002b1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x3e6a58 | *((unique, 0x100004c9, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c9, 8), (register, 0x4048, 8) | exact |
| 190 | 0x3e6a58 | (unique, 0x100002b1, 8) = (register, 0x4040, 8) - (const, 0xb8, 8) | (unique, 0x100002b1, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | exact |
| 191 | 0x3e6a58 | (unique, 0x100004c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004c9, 8) | (unique, 0xcb00, 8) | inferred |
| 192 | 0x3e6a5c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002b9, 8), (const, 0x1, 8) | inferred |
| 193 | 0x3e6a5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004d1, 8) | exact |
| 194 | 0x3e6a5c | (unique, 0x100002b9, 8) = (register, 0x4040, 8) - (const, 0x80, 8) | (unique, 0x100002b9, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 195 | 0x3e6a5c | (unique, 0x100004d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004d1, 8) | (unique, 0xcb00, 8) | inferred |
| 196 | 0x3e6a60 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002c1, 8), (const, 0x1, 8) | inferred |
| 197 | 0x3e6a60 | *((unique, 0x100004d9, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d9, 8), (register, 0x4050, 8) | exact |
| 198 | 0x3e6a60 | (unique, 0x100002c1, 8) = (register, 0x4040, 8) - (const, 0xa8, 8) | (unique, 0x100002c1, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | exact |
| 199 | 0x3e6a60 | (unique, 0x100004d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004d9, 8) | (unique, 0xcb00, 8) | inferred |
| 200 | 0x3e6a64 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002c9, 8), (const, 0x1, 8) | inferred |
| 201 | 0x3e6a64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100004e1, 8) | exact |
| 202 | 0x3e6a64 | (unique, 0x100002c9, 8) = (register, 0x4040, 8) - (const, 0x70, 8) | (unique, 0x100002c9, 8) | (register, 0x4040, 8), (const, 0x70, 8) | exact |
| 203 | 0x3e6a64 | (unique, 0x100004e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004e1, 8) | (unique, 0xcb00, 8) | inferred |
| 204 | 0x3e6a68 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002d1, 8), (const, 0x1, 8) | inferred |
| 205 | 0x3e6a68 | *((unique, 0x100004e9, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e9, 8), (register, 0x4058, 8) | exact |
| 206 | 0x3e6a68 | (unique, 0x100002d1, 8) = (register, 0x4040, 8) - (const, 0x98, 8) | (unique, 0x100002d1, 8) | (register, 0x4040, 8), (const, 0x98, 8) | exact |
| 207 | 0x3e6a68 | (unique, 0x100004e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004e9, 8) | (unique, 0xcb00, 8) | inferred |
| 208 | 0x3e6a6c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002d9, 8), (const, 0x1, 8) | inferred |
| 209 | 0x3e6a6c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 210 | 0x3e6a6c | (unique, 0x100002d9, 8) = (register, 0x4040, 8) - (const, 0x60, 8) | (unique, 0x100002d9, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 211 | 0x3e6a6c | (unique, 0x100004f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004f1, 8) | (unique, 0xcb00, 8) | inferred |
| 212 | 0x3e6a70 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002e1, 8), (const, 0x1, 8) | inferred |
| 213 | 0x3e6a70 | *((unique, 0x100004f9, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f9, 8), (register, 0x4060, 8) | exact |
| 214 | 0x3e6a70 | (unique, 0x100002e1, 8) = (register, 0x4040, 8) - (const, 0x88, 8) | (unique, 0x100002e1, 8) | (register, 0x4040, 8), (const, 0x88, 8) | exact |
| 215 | 0x3e6a70 | (unique, 0x100004f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004f9, 8) | (unique, 0xcb00, 8) | inferred |
| 216 | 0x3e6a74 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002e9, 8), (const, 0x1, 8) | inferred |
| 217 | 0x3e6a74 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000501, 8) | exact |
| 218 | 0x3e6a74 | (unique, 0x100002e9, 8) = (register, 0x4040, 8) - (const, 0x50, 8) | (unique, 0x100002e9, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 219 | 0x3e6a74 | (unique, 0x10000501, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000501, 8) | (unique, 0xcb00, 8) | inferred |
| 220 | 0x3e6a78 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002f1, 8), (const, 0x1, 8) | inferred |
| 221 | 0x3e6a78 | *((unique, 0x10000509, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000509, 8), (register, 0x4048, 8) | exact |
| 222 | 0x3e6a78 | (unique, 0x100002f1, 8) = (register, 0x4040, 8) - (const, 0x78, 8) | (unique, 0x100002f1, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 223 | 0x3e6a78 | (unique, 0x10000509, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000509, 8) | (unique, 0xcb00, 8) | inferred |
| 224 | 0x3e6a7c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100002f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100002f9, 8), (const, 0x1, 8) | inferred |
| 225 | 0x3e6a7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000511, 8) | exact |
| 226 | 0x3e6a7c | (unique, 0x100002f9, 8) = (register, 0x4040, 8) - (const, 0x40, 8) | (unique, 0x100002f9, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 227 | 0x3e6a7c | (unique, 0x10000511, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000511, 8) | (unique, 0xcb00, 8) | inferred |
| 228 | 0x3e6a80 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000301, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000301, 8), (const, 0x1, 8) | inferred |
| 229 | 0x3e6a80 | *((unique, 0x10000519, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000519, 8), (register, 0x4050, 8) | exact |
| 230 | 0x3e6a80 | (unique, 0x10000301, 8) = (register, 0x4040, 8) - (const, 0x68, 8) | (unique, 0x10000301, 8) | (register, 0x4040, 8), (const, 0x68, 8) | exact |
| 231 | 0x3e6a80 | (unique, 0x10000519, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000519, 8) | (unique, 0xcb00, 8) | inferred |
| 232 | 0x3e6a84 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000309, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000309, 8), (const, 0x1, 8) | inferred |
| 233 | 0x3e6a84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 234 | 0x3e6a84 | (unique, 0x10000309, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (unique, 0x10000309, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 235 | 0x3e6a84 | (unique, 0x10000521, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000521, 8) | (unique, 0xcb00, 8) | inferred |
| 236 | 0x3e6a88 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000311, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000311, 8), (const, 0x1, 8) | inferred |
| 237 | 0x3e6a88 | *((unique, 0x10000529, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000529, 8), (register, 0x4058, 8) | exact |
| 238 | 0x3e6a88 | (unique, 0x10000311, 8) = (register, 0x4040, 8) - (const, 0x58, 8) | (unique, 0x10000311, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 239 | 0x3e6a88 | (unique, 0x10000529, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000529, 8) | (unique, 0xcb00, 8) | inferred |
| 240 | 0x3e6a8c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000319, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000319, 8), (const, 0x1, 8) | inferred |
| 241 | 0x3e6a8c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000531, 8) | exact |
| 242 | 0x3e6a8c | (unique, 0x10000319, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x10000319, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 243 | 0x3e6a8c | (unique, 0x10000531, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000531, 8) | (unique, 0xcb00, 8) | inferred |
| 244 | 0x3e6a90 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000321, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000321, 8), (const, 0x1, 8) | inferred |
| 245 | 0x3e6a90 | *((unique, 0x10000539, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000539, 8), (register, 0x4060, 8) | exact |
| 246 | 0x3e6a90 | (unique, 0x10000321, 8) = (register, 0x4040, 8) - (const, 0x48, 8) | (unique, 0x10000321, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 247 | 0x3e6a90 | (unique, 0x10000539, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000539, 8) | (unique, 0xcb00, 8) | inferred |
| 248 | 0x3e6a94 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000329, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000329, 8), (const, 0x1, 8) | inferred |
| 249 | 0x3e6a94 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000541, 8) | exact |
| 250 | 0x3e6a94 | (unique, 0x10000329, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000329, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 251 | 0x3e6a94 | (unique, 0x10000541, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000541, 8) | (unique, 0xcb00, 8) | inferred |
| 252 | 0x3e6a98 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000331, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000331, 8), (const, 0x1, 8) | inferred |
| 253 | 0x3e6a98 | *((unique, 0x10000549, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000549, 8), (register, 0x4048, 8) | exact |
| 254 | 0x3e6a98 | (unique, 0x10000331, 8) = (register, 0x4040, 8) - (const, 0x38, 8) | (unique, 0x10000331, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 255 | 0x3e6a98 | (unique, 0x10000549, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000549, 8) | (unique, 0xcb00, 8) | inferred |
| 256 | 0x3e6a9c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000339, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000339, 8), (const, 0x1, 8) | inferred |
| 257 | 0x3e6a9c | *((unique, 0x10000551, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000551, 8), (register, 0x4050, 8) | exact |
| 258 | 0x3e6a9c | (unique, 0x10000339, 8) = (register, 0x4040, 8) - (const, 0x28, 8) | (unique, 0x10000339, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 259 | 0x3e6a9c | (unique, 0x10000551, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000551, 8) | (unique, 0xcb00, 8) | inferred |
| 260 | 0x3e6aa0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000341, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000341, 8), (const, 0x1, 8) | inferred |
| 261 | 0x3e6aa0 | *((unique, 0x10000559, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000559, 8), (register, 0x4058, 8) | exact |
| 262 | 0x3e6aa0 | (unique, 0x10000341, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x10000341, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 263 | 0x3e6aa0 | (unique, 0x10000559, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000559, 8) | (unique, 0xcb00, 8) | inferred |
| 264 | 0x3e6aa4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000349, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000349, 8), (const, 0x1, 8) | inferred |
| 265 | 0x3e6aa4 | *((unique, 0x10000561, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000561, 8), (register, 0x4060, 8) | exact |
| 266 | 0x3e6aa4 | (unique, 0x10000349, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x10000349, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 267 | 0x3e6aa4 | (unique, 0x10000561, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000561, 8) | (unique, 0xcb00, 8) | inferred |
| 268 | 0x3e6ab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 269 | 0x3e6ab0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e68ec\n0x3e6ab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e68ec | 0x3e6ab0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e68ec\n0x3e6ab3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e68ec | 0x3e6ab3 | 114 |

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
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0x10000391, 8) |
| global_write | addr: (unique, 0x100003a1, 8) |
| global_write | addr: (unique, 0x100003b1, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (unique, 0x100003d1, 8) |
| global_write | addr: (unique, 0x100003e1, 8) |
| global_write | addr: (unique, 0x100003f1, 8) |
| global_write | addr: (unique, 0x10000401, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0x10000421, 8) |
| global_write | addr: (unique, 0x10000431, 8) |
| global_write | addr: (unique, 0x10000441, 8) |
| global_write | addr: (unique, 0x10000451, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| global_write | addr: (unique, 0x10000489, 8) |
| global_write | addr: (unique, 0x10000499, 8) |
| global_write | addr: (unique, 0x100004a9, 8) |
| global_write | addr: (unique, 0x100004b9, 8) |
| global_write | addr: (unique, 0x100004c9, 8) |
| global_write | addr: (unique, 0x100004d9, 8) |
| global_write | addr: (unique, 0x100004e9, 8) |
| global_write | addr: (unique, 0x100004f9, 8) |
| global_write | addr: (unique, 0x10000509, 8) |
| global_write | addr: (unique, 0x10000519, 8) |
| global_write | addr: (unique, 0x10000529, 8) |
| global_write | addr: (unique, 0x10000539, 8) |
| global_write | addr: (unique, 0x10000549, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_real_m2s["INT123_synth_1to1_real_m2s"]
    None_callee[""]
    INT123_synth_1to1_real_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e6918` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bef0` | — | — | INDIRECTION | No | Yes |
| `0x89c6d0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_1to1_real_m2s | — | WRITE | Yes | Yes |
