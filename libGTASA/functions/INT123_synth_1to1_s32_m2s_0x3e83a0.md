# Function: `INT123_synth_1to1_s32_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e83a0` |
| **Signature** | `int INT123_synth_1to1_s32_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3e83a0` .. `0x3e84e7` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f8547
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e83a0
 * Signature: int INT123_synth_1to1_s32_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uchar * | uchar
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* synth_mono.h:49
   DWARF DIE: 1f8547
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_s32_m2s(double *bandPtr,mpg123_handle *fr)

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
  iVar5 = (*(fr->synths).plain[0][3])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0xf8));
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0xf0));
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 0xe8));
  *(undefined4 *)(puVar7 + (sVar6 - 0xfc)) = *(undefined4 *)(puVar7 + (sVar6 - 0x100));
  uVar4 = *(undefined4 *)(puVar7 + (sVar6 - 0xe0));
  *(undefined4 *)(puVar7 + (sVar6 - 0xf4)) = uVar1;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0xd8));
  *(undefined4 *)(puVar7 + (sVar6 - 0xec)) = uVar2;
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0xd0));
  *(undefined4 *)(puVar7 + (sVar6 - 0xe4)) = uVar3;
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 200));
  *(undefined4 *)(puVar7 + (sVar6 - 0xdc)) = uVar4;
  uVar4 = *(undefined4 *)(puVar7 + (sVar6 - 0xc0));
  *(undefined4 *)(puVar7 + (sVar6 - 0xd4)) = uVar1;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0xb8));
  *(undefined4 *)(puVar7 + (sVar6 - 0xcc)) = uVar2;
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0xb0));
  *(undefined4 *)(puVar7 + (sVar6 - 0xc4)) = uVar3;
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 0xa8));
  *(undefined4 *)(puVar7 + (sVar6 - 0xbc)) = uVar4;
  uVar4 = *(undefined4 *)(puVar7 + (sVar6 - 0xa0));
  *(undefined4 *)(puVar7 + (sVar6 - 0xb4)) = uVar1;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0x98));
  *(undefined4 *)(puVar7 + (sVar6 - 0xac)) = uVar2;
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0x90));
  *(undefined4 *)(puVar7 + (sVar6 - 0xa4)) = uVar3;
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 0x88));
  *(undefined4 *)(puVar7 + (sVar6 - 0x9c)) = uVar4;
  uVar4 = *(undefined4 *)(puVar7 + (sVar6 - 0x80));
  *(undefined4 *)(puVar7 + (sVar6 - 0x94)) = uVar1;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0x78));
  *(undefined4 *)(puVar7 + (sVar6 - 0x8c)) = uVar2;
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0x70));
  *(undefined4 *)(puVar7 + (sVar6 - 0x84)) = uVar3;
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 0x68));
  *(undefined4 *)(puVar7 + (sVar6 - 0x7c)) = uVar4;
  uVar4 = *(undefined4 *)(puVar7 + (sVar6 - 0x60));
  *(undefined4 *)(puVar7 + (sVar6 - 0x74)) = uVar1;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0x58));
  *(undefined4 *)(puVar7 + (sVar6 - 0x6c)) = uVar2;
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0x50));
  *(undefined4 *)(puVar7 + (sVar6 - 100)) = uVar3;
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 0x48));
  *(undefined4 *)(puVar7 + (sVar6 - 0x5c)) = uVar4;
  uVar4 = *(undefined4 *)(puVar7 + (sVar6 - 0x40));
  *(undefined4 *)(puVar7 + (sVar6 - 0x54)) = uVar1;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0x38));
  *(undefined4 *)(puVar7 + (sVar6 - 0x4c)) = uVar2;
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0x30));
  *(undefined4 *)(puVar7 + (sVar6 - 0x44)) = uVar3;
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 0x28));
  *(undefined4 *)(puVar7 + (sVar6 - 0x3c)) = uVar4;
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
| 0 | `0x3e83b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e83b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e83b8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e83bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e83bc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e83bc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e83bc` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e83bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000251, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3e83cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 9 | `0x3e83d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x3e83d4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e83d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e83dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e83dc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 14 | `0x3e83dc` | **INT_SUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer subtraction |
| 15 | `0x3e83dc` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x3e83e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3e83e0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 18 | `0x3e83e0` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0xf8, 8)` | Integer subtraction |
| 19 | `0x3e83e0` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 20 | `0x3e83e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e83e4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 22 | `0x3e83e4` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Integer subtraction |
| 23 | `0x3e83e4` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x3e83e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3e83e8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 26 | `0x3e83e8` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Integer subtraction |
| 27 | `0x3e83e8` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x3e83ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3e83ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 30 | `0x3e83ec` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0xfc, 8)` | Integer subtraction |
| 31 | `0x3e83ec` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x3e83f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3e83f0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 34 | `0x3e83f0` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0xe0, 8)` | Integer subtraction |
| 35 | `0x3e83f0` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x3e83f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3e83f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 38 | `0x3e83f4` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0xf4, 8)` | Integer subtraction |
| 39 | `0x3e83f4` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x3e83f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3e83f8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 42 | `0x3e83f8` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0xd8, 8)` | Integer subtraction |
| 43 | `0x3e83f8` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 44 | `0x3e83fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3e83fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 46 | `0x3e83fc` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0xec, 8)` | Integer subtraction |
| 47 | `0x3e83fc` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x3e8400` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3e8400` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 50 | `0x3e8400` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Integer subtraction |
| 51 | `0x3e8400` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x3e8404` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e8404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 54 | `0x3e8404` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0xe4, 8)` | Integer subtraction |
| 55 | `0x3e8404` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 56 | `0x3e8408` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3e8408` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 58 | `0x3e8408` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer subtraction |
| 59 | `0x3e8408` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x3e840c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3e840c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 62 | `0x3e840c` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0xdc, 8)` | Integer subtraction |
| 63 | `0x3e840c` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 64 | `0x3e8410` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e8410` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 66 | `0x3e8410` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Integer subtraction |
| 67 | `0x3e8410` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 68 | `0x3e8414` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e8414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 70 | `0x3e8414` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0xd4, 8)` | Integer subtraction |
| 71 | `0x3e8414` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 72 | `0x3e8418` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e8418` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 74 | `0x3e8418` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Integer subtraction |
| 75 | `0x3e8418` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 76 | `0x3e841c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 78 | `0x3e841c` | **INT_SUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Integer subtraction |
| 79 | `0x3e841c` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 80 | `0x3e8420` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3e8420` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 82 | `0x3e8420` | **INT_SUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Integer subtraction |
| 83 | `0x3e8420` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 84 | `0x3e8424` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3e8424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 86 | `0x3e8424` | **INT_SUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0xc4, 8)` | Integer subtraction |
| 87 | `0x3e8424` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 88 | `0x3e8428` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3e8428` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 90 | `0x3e8428` | **INT_SUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Integer subtraction |
| 91 | `0x3e8428` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 92 | `0x3e842c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3e842c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 94 | `0x3e842c` | **INT_SUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Integer subtraction |
| 95 | `0x3e842c` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 96 | `0x3e8430` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3e8430` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 98 | `0x3e8430` | **INT_SUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Integer subtraction |
| 99 | `0x3e8430` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 100 | `0x3e8434` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3e8434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 102 | `0x3e8434` | **INT_SUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0xb4, 8)` | Integer subtraction |
| 103 | `0x3e8434` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x3e8438` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3e8438` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 106 | `0x3e8438` | **INT_SUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Integer subtraction |
| 107 | `0x3e8438` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 108 | `0x3e843c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3e843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 110 | `0x3e843c` | **INT_SUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Integer subtraction |
| 111 | `0x3e843c` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 112 | `0x3e8440` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e8440` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 114 | `0x3e8440` | **INT_SUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer subtraction |
| 115 | `0x3e8440` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 116 | `0x3e8444` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3e8444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 118 | `0x3e8444` | **INT_SUB** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Integer subtraction |
| 119 | `0x3e8444` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 120 | `0x3e8448` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3e8448` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 122 | `0x3e8448` | **INT_SUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer subtraction |
| 123 | `0x3e8448` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 124 | `0x3e844c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e844c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 126 | `0x3e844c` | **INT_SUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x9c, 8)` | Integer subtraction |
| 127 | `0x3e844c` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 128 | `0x3e8450` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e8450` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 130 | `0x3e8450` | **INT_SUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 131 | `0x3e8450` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 132 | `0x3e8454` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3e8454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 134 | `0x3e8454` | **INT_SUB** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0x94, 8)` | Integer subtraction |
| 135 | `0x3e8454` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 136 | `0x3e8458` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e8458` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 138 | `0x3e8458` | **INT_SUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 139 | `0x3e8458` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 140 | `0x3e845c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3e845c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 142 | `0x3e845c` | **INT_SUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Integer subtraction |
| 143 | `0x3e845c` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 144 | `0x3e8460` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3e8460` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 146 | `0x3e8460` | **INT_SUB** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 147 | `0x3e8460` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 148 | `0x3e8464` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3e8464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 150 | `0x3e8464` | **INT_SUB** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x84, 8)` | Integer subtraction |
| 151 | `0x3e8464` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 152 | `0x3e8468` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3e8468` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 154 | `0x3e8468` | **INT_SUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 155 | `0x3e8468` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 156 | `0x3e846c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3e846c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 158 | `0x3e846c` | **INT_SUB** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x7c, 8)` | Integer subtraction |
| 159 | `0x3e846c` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 160 | `0x3e8470` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3e8470` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 162 | `0x3e8470` | **INT_SUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 163 | `0x3e8470` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 164 | `0x3e8474` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3e8474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 166 | `0x3e8474` | **INT_SUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Integer subtraction |
| 167 | `0x3e8474` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 168 | `0x3e8478` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3e8478` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 170 | `0x3e8478` | **INT_SUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 171 | `0x3e8478` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 172 | `0x3e847c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3e847c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 174 | `0x3e847c` | **INT_SUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Integer subtraction |
| 175 | `0x3e847c` | **CAST** | `(unique, 0x100003a9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 176 | `0x3e8480` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3e8480` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 178 | `0x3e8480` | **INT_SUB** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 179 | `0x3e8480` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 180 | `0x3e8484` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3e8484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 182 | `0x3e8484` | **INT_SUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer subtraction |
| 183 | `0x3e8484` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 184 | `0x3e8488` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3e8488` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 186 | `0x3e8488` | **INT_SUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 187 | `0x3e8488` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 188 | `0x3e848c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3e848c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 190 | `0x3e848c` | **INT_SUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Integer subtraction |
| 191 | `0x3e848c` | **CAST** | `(unique, 0x100003c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 192 | `0x3e8490` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e8490` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 194 | `0x3e8490` | **INT_SUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 195 | `0x3e8490` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 196 | `0x3e8494` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3e8494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 198 | `0x3e8494` | **INT_SUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Integer subtraction |
| 199 | `0x3e8494` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 200 | `0x3e8498` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3e8498` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 202 | `0x3e8498` | **INT_SUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 203 | `0x3e8498` | **CAST** | `(unique, 0x100003e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 204 | `0x3e849c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3e849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 206 | `0x3e849c` | **INT_SUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Integer subtraction |
| 207 | `0x3e849c` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 208 | `0x3e84a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3e84a0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 210 | `0x3e84a0` | **INT_SUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 211 | `0x3e84a0` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 212 | `0x3e84a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3e84a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 214 | `0x3e84a4` | **INT_SUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Integer subtraction |
| 215 | `0x3e84a4` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 216 | `0x3e84a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3e84a8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 218 | `0x3e84a8` | **INT_SUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 219 | `0x3e84a8` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 220 | `0x3e84ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3e84ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 222 | `0x3e84ac` | **INT_SUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 223 | `0x3e84ac` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 224 | `0x3e84b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3e84b0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 226 | `0x3e84b0` | **INT_SUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 227 | `0x3e84b0` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 228 | `0x3e84b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3e84b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 230 | `0x3e84b4` | **INT_SUB** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 231 | `0x3e84b4` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 232 | `0x3e84b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3e84b8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 234 | `0x3e84b8` | **INT_SUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 235 | `0x3e84b8` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 236 | `0x3e84bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3e84bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 238 | `0x3e84bc` | **INT_SUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 239 | `0x3e84bc` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 240 | `0x3e84c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3e84c0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 242 | `0x3e84c0` | **INT_SUB** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 243 | `0x3e84c0` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 244 | `0x3e84c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3e84c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000439, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 246 | `0x3e84c4` | **INT_SUB** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 247 | `0x3e84c4` | **CAST** | `(unique, 0x10000439, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 248 | `0x3e84c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3e84c8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000441, 8)` | Load value from memory address |
| 250 | `0x3e84c8` | **INT_SUB** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 251 | `0x3e84c8` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 252 | `0x3e84cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x3e84cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 254 | `0x3e84cc` | **INT_SUB** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 255 | `0x3e84cc` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 256 | `0x3e84d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3e84d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 258 | `0x3e84d0` | **INT_SUB** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 259 | `0x3e84d0` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 260 | `0x3e84d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3e84d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 262 | `0x3e84d4` | **INT_SUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 263 | `0x3e84d4` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 264 | `0x3e84d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3e84d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 266 | `0x3e84d8` | **INT_SUB** | `(unique, 0x10000249, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 267 | `0x3e84d8` | **CAST** | `(unique, 0x10000461, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 268 | `0x3e84e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 269 | `0x3e84e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 425 | 381 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 242 | 216 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 68 | 90 | 22 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 92 | 114 | 22 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 116 | 138 | 22 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 140 | 162 | 22 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 164 | 186 | 22 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 188 | 210 | 22 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 212 | 234 | 22 |
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 267 | 229 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 80 | 102 | 22 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 104 | 126 | 22 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 128 | 150 | 22 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 152 | 174 | 22 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 176 | 198 | 22 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 200 | 222 | 22 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 224 | 240 | 16 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 86 | 108 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 110 | 132 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 134 | 156 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 158 | 180 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 182 | 204 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 206 | 228 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 230 | 243 | 13 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 74 | 96 | 22 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 98 | 120 | 22 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 122 | 144 | 22 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 146 | 168 | 22 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 170 | 192 | 22 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 194 | 216 | 22 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 218 | 237 | 19 |
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 357 | 319 |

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

Nodes: 36 | Edges: 199

## Decompiler AST

Nodes: 542 | Edges: 541

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e83a0 | — |
| stmt_0 | StmtNode | load | 0x3e83b8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e83b8 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e83b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e83bc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e83bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e83bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e83bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e83bc | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000251, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3e83cc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x3e83d4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e83d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e83d4 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e83dc | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x3e83dc | 13 |
| expr_27 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e83dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e83dc | 15 |
| expr_31 | ExprNode | (unique, 0x10000269, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e83e0 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x3e83e0 | 17 |
| expr_35 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e83e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0xf8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e83e0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000271, 8) (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e83e4 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x3e83e4 | 21 |
| expr_43 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e83e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0xf0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e83e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000279, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e83e8 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | load | 0x3e83e8 | 25 |
| expr_51 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e83e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0xe8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e83e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000281, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e83ec | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | store | 0x3e83ec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x49100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e83ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0xfc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e83ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000289, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e83f0 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x3e83f0 | 33 |
| expr_67 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e83f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0xe0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e83f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000291, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e83f4 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | store | 0x3e83f4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x49100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e83f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0xf4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e83f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000299, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e83f8 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | load | 0x3e83f8 | 41 |
| expr_83 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e83f8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0xd8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e83f8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e83fc | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | store | 0x3e83fc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x49100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e83fc | 46 |
| expr_93 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0xec, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e83fc | 47 |
| expr_95 | ExprNode | (unique, 0x100002a9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e8400 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | load | 0x3e8400 | 49 |
| expr_99 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e8400 | 50 |
| expr_101 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0xd0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e8400 | 51 |
| expr_103 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e8404 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | store | 0x3e8404 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x49100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e8404 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0xe4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e8404 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e8408 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x3e8408 | 57 |
| expr_115 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e8408 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e8408 | 59 |
| expr_119 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e840c | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | store | 0x3e840c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c9, 8), (unique, 0x49100, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e840c | 62 |
| expr_125 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0xdc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e840c | 63 |
| expr_127 | ExprNode | (unique, 0x100002c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e8410 | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | load | 0x3e8410 | 65 |
| expr_131 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e8410 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0xc0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e8410 | 67 |
| expr_135 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e8414 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | store | 0x3e8414 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x49100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e8414 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0xd4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e8414 | 71 |
| expr_143 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e8418 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x3e8418 | 73 |
| expr_147 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e8418 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e8418 | 75 |
| expr_151 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e841c | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | store | 0x3e841c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x49100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e841c | 78 |
| expr_157 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e841c | 79 |
| expr_159 | ExprNode | (unique, 0x100002e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e8420 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | load | 0x3e8420 | 81 |
| expr_163 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e8420 | 82 |
| expr_165 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0xb0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e8420 | 83 |
| expr_167 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e8424 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | store | 0x3e8424 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x49100, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e8424 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0xc4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e8424 | 87 |
| expr_175 | ExprNode | (unique, 0x100002f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e8428 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | load | 0x3e8428 | 89 |
| expr_179 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e8428 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e8428 | 91 |
| expr_183 | ExprNode | (unique, 0x10000301, 8) (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e842c | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | store | 0x3e842c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x49100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e842c | 94 |
| expr_189 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0xbc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e842c | 95 |
| expr_191 | ExprNode | (unique, 0x10000309, 8) (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e8430 | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | load | 0x3e8430 | 97 |
| expr_195 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e8430 | 98 |
| expr_197 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e8430 | 99 |
| expr_199 | ExprNode | (unique, 0x10000311, 8) (unique, 0xcb00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e8434 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | store | 0x3e8434 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x49100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e8434 | 102 |
| expr_205 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0xb4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e8434 | 103 |
| expr_207 | ExprNode | (unique, 0x10000319, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e8438 | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | load | 0x3e8438 | 105 |
| expr_211 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e8438 | 106 |
| expr_213 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x98, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e8438 | 107 |
| expr_215 | ExprNode | (unique, 0x10000321, 8) (unique, 0xcb00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e843c | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | store | 0x3e843c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x49100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e843c | 110 |
| expr_221 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e843c | 111 |
| expr_223 | ExprNode | (unique, 0x10000329, 8) (unique, 0xcb00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e8440 | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | load | 0x3e8440 | 113 |
| expr_227 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e8440 | 114 |
| expr_229 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e8440 | 115 |
| expr_231 | ExprNode | (unique, 0x10000331, 8) (unique, 0xcb00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e8444 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | store | 0x3e8444 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x49100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e8444 | 118 |
| expr_237 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (const, 0xa4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e8444 | 119 |
| expr_239 | ExprNode | (unique, 0x10000339, 8) (unique, 0xcb00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e8448 | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | load | 0x3e8448 | 121 |
| expr_243 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e8448 | 122 |
| expr_245 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e8448 | 123 |
| expr_247 | ExprNode | (unique, 0x10000341, 8) (unique, 0xcb00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e844c | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | store | 0x3e844c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x49100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e844c | 126 |
| expr_253 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x9c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e844c | 127 |
| expr_255 | ExprNode | (unique, 0x10000349, 8) (unique, 0xcb00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e8450 | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0... | — | — |
| stmt_258 | StmtNode | load | 0x3e8450 | 129 |
| expr_259 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e8450 | 130 |
| expr_261 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e8450 | 131 |
| expr_263 | ExprNode | (unique, 0x10000351, 8) (unique, 0xcb00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e8454 | 132 |
| expr_265 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0... | — | — |
| stmt_266 | StmtNode | store | 0x3e8454 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x49100, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e8454 | 134 |
| expr_269 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0x94, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e8454 | 135 |
| expr_271 | ExprNode | (unique, 0x10000359, 8) (unique, 0xcb00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e8458 | 136 |
| expr_273 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | load | 0x3e8458 | 137 |
| expr_275 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e8458 | 138 |
| expr_277 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e8458 | 139 |
| expr_279 | ExprNode | (unique, 0x10000361, 8) (unique, 0xcb00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e845c | 140 |
| expr_281 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | store | 0x3e845c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x49100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e845c | 142 |
| expr_285 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e845c | 143 |
| expr_287 | ExprNode | (unique, 0x10000369, 8) (unique, 0xcb00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e8460 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | load | 0x3e8460 | 145 |
| expr_291 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e8460 | 146 |
| expr_293 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e8460 | 147 |
| expr_295 | ExprNode | (unique, 0x10000371, 8) (unique, 0xcb00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e8464 | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0... | — | — |
| stmt_298 | StmtNode | store | 0x3e8464 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x49100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e8464 | 150 |
| expr_301 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x84, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e8464 | 151 |
| expr_303 | ExprNode | (unique, 0x10000379, 8) (unique, 0xcb00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e8468 | 152 |
| expr_305 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x3e8468 | 153 |
| expr_307 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000381, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e8468 | 154 |
| expr_309 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e8468 | 155 |
| expr_311 | ExprNode | (unique, 0x10000381, 8) (unique, 0xcb00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e846c | 156 |
| expr_313 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | store | 0x3e846c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x49100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e846c | 158 |
| expr_317 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x7c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e846c | 159 |
| expr_319 | ExprNode | (unique, 0x10000389, 8) (unique, 0xcb00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3e8470 | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | load | 0x3e8470 | 161 |
| expr_323 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e8470 | 162 |
| expr_325 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e8470 | 163 |
| expr_327 | ExprNode | (unique, 0x10000391, 8) (unique, 0xcb00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e8474 | 164 |
| expr_329 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | store | 0x3e8474 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x49100, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e8474 | 166 |
| expr_333 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x74, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e8474 | 167 |
| expr_335 | ExprNode | (unique, 0x10000399, 8) (unique, 0xcb00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e8478 | 168 |
| expr_337 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0... | — | — |
| stmt_338 | StmtNode | load | 0x3e8478 | 169 |
| expr_339 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e8478 | 170 |
| expr_341 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e8478 | 171 |
| expr_343 | ExprNode | (unique, 0x100003a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3e847c | 172 |
| expr_345 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | store | 0x3e847c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x49100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e847c | 174 |
| expr_349 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x6c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e847c | 175 |
| expr_351 | ExprNode | (unique, 0x100003a9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e8480 | 176 |
| expr_353 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | load | 0x3e8480 | 177 |
| expr_355 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100003b1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e8480 | 178 |
| expr_357 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e8480 | 179 |
| expr_359 | ExprNode | (unique, 0x100003b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e8484 | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | store | 0x3e8484 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x49100, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e8484 | 182 |
| expr_365 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e8484 | 183 |
| expr_367 | ExprNode | (unique, 0x100003b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3e8488 | 184 |
| expr_369 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | load | 0x3e8488 | 185 |
| expr_371 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100003c1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e8488 | 186 |
| expr_373 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e8488 | 187 |
| expr_375 | ExprNode | (unique, 0x100003c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3e848c | 188 |
| expr_377 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | store | 0x3e848c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x49100, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e848c | 190 |
| expr_381 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x5c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e848c | 191 |
| expr_383 | ExprNode | (unique, 0x100003c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e8490 | 192 |
| expr_385 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | load | 0x3e8490 | 193 |
| expr_387 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100003d1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e8490 | 194 |
| expr_389 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e8490 | 195 |
| expr_391 | ExprNode | (unique, 0x100003d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3e8494 | 196 |
| expr_393 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | store | 0x3e8494 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x49100, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e8494 | 198 |
| expr_397 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x54, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3e8494 | 199 |
| expr_399 | ExprNode | (unique, 0x100003d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3e8498 | 200 |
| expr_401 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | load | 0x3e8498 | 201 |
| expr_403 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e8498 | 202 |
| expr_405 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e8498 | 203 |
| expr_407 | ExprNode | (unique, 0x100003e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e849c | 204 |
| expr_409 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | store | 0x3e849c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x49100, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e849c | 206 |
| expr_413 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e849c | 207 |
| expr_415 | ExprNode | (unique, 0x100003e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e84a0 | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0... | — | — |
| stmt_418 | StmtNode | load | 0x3e84a0 | 209 |
| expr_419 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e84a0 | 210 |
| expr_421 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e84a0 | 211 |
| expr_423 | ExprNode | (unique, 0x100003f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3e84a4 | 212 |
| expr_425 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0... | — | — |
| stmt_426 | StmtNode | store | 0x3e84a4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x49100, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e84a4 | 214 |
| expr_429 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e84a4 | 215 |
| expr_431 | ExprNode | (unique, 0x100003f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e84a8 | 216 |
| expr_433 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0... | — | — |
| stmt_434 | StmtNode | load | 0x3e84a8 | 217 |
| expr_435 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e84a8 | 218 |
| expr_437 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3e84a8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000401, 8) (unique, 0xcb00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3e84ac | 220 |
| expr_441 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0... | — | — |
| stmt_442 | StmtNode | store | 0x3e84ac | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x49100, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3e84ac | 222 |
| expr_445 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3e84ac | 223 |
| expr_447 | ExprNode | (unique, 0x10000409, 8) (unique, 0xcb00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3e84b0 | 224 |
| expr_449 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0... | — | — |
| stmt_450 | StmtNode | load | 0x3e84b0 | 225 |
| expr_451 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3e84b0 | 226 |
| expr_453 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3e84b0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000411, 8) (unique, 0xcb00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3e84b4 | 228 |
| expr_457 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0... | — | — |
| stmt_458 | StmtNode | store | 0x3e84b4 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x49100, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3e84b4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3e84b4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000419, 8) (unique, 0xcb00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3e84b8 | 232 |
| expr_465 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0... | — | — |
| stmt_466 | StmtNode | load | 0x3e84b8 | 233 |
| expr_467 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3e84b8 | 234 |
| expr_469 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3e84b8 | 235 |
| expr_471 | ExprNode | (unique, 0x10000421, 8) (unique, 0xcb00, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3e84bc | 236 |
| expr_473 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0... | — | — |
| stmt_474 | StmtNode | store | 0x3e84bc | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x49100, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3e84bc | 238 |
| expr_477 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3e84bc | 239 |
| expr_479 | ExprNode | (unique, 0x10000429, 8) (unique, 0xcb00, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3e84c0 | 240 |
| expr_481 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0... | — | — |
| stmt_482 | StmtNode | load | 0x3e84c0 | 241 |
| expr_483 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000431, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3e84c0 | 242 |
| expr_485 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3e84c0 | 243 |
| expr_487 | ExprNode | (unique, 0x10000431, 8) (unique, 0xcb00, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x3e84c4 | 244 |
| expr_489 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0... | — | — |
| stmt_490 | StmtNode | store | 0x3e84c4 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000439, 8), (unique, 0x49100, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x3e84c4 | 246 |
| expr_493 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3e84c4 | 247 |
| expr_495 | ExprNode | (unique, 0x10000439, 8) (unique, 0xcb00, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x3e84c8 | 248 |
| expr_497 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e83b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e83b8 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e83b8 | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e83bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e83bc | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e83bc | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e83bc | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e83bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000251, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000251, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3e83cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 9 | 0x3e83d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x3e83d4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e83d4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3e83dc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3e83dc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 14 | 0x3e83dc | (unique, 0x10000051, 8) = (register, 0x4040, 8) - (const, 0x100, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x100, 8) | exact |
| 15 | 0x3e83dc | (unique, 0x10000269, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000269, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x3e83e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3e83e0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 18 | 0x3e83e0 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0xf8, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0xf8, 8) | exact |
| 19 | 0x3e83e0 | (unique, 0x10000271, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000271, 8) | (unique, 0xcb00, 8) | inferred |
| 20 | 0x3e83e4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3e83e4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 22 | 0x3e83e4 | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0xf0, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0xf0, 8) | exact |
| 23 | 0x3e83e4 | (unique, 0x10000279, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000279, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x3e83e8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3e83e8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 26 | 0x3e83e8 | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0xe8, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0xe8, 8) | exact |
| 27 | 0x3e83e8 | (unique, 0x10000281, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000281, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x3e83ec | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3e83ec | *((unique, 0x10000289, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x49100, 4) | exact |
| 30 | 0x3e83ec | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0xfc, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0xfc, 8) | exact |
| 31 | 0x3e83ec | (unique, 0x10000289, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000289, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x3e83f0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3e83f0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 34 | 0x3e83f0 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0xe0, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0xe0, 8) | exact |
| 35 | 0x3e83f0 | (unique, 0x10000291, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000291, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x3e83f4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3e83f4 | *((unique, 0x10000299, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x49100, 4) | exact |
| 38 | 0x3e83f4 | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0xf4, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0xf4, 8) | exact |
| 39 | 0x3e83f4 | (unique, 0x10000299, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000299, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x3e83f8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3e83f8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 42 | 0x3e83f8 | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0xd8, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0xd8, 8) | exact |
| 43 | 0x3e83f8 | (unique, 0x100002a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002a1, 8) | (unique, 0xcb00, 8) | inferred |
| 44 | 0x3e83fc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3e83fc | *((unique, 0x100002a9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x49100, 4) | exact |
| 46 | 0x3e83fc | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0xec, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0xec, 8) | exact |
| 47 | 0x3e83fc | (unique, 0x100002a9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002a9, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x3e8400 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3e8400 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 50 | 0x3e8400 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0xd0, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0xd0, 8) | exact |
| 51 | 0x3e8400 | (unique, 0x100002b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b1, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x3e8404 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3e8404 | *((unique, 0x100002b9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x49100, 4) | exact |
| 54 | 0x3e8404 | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0xe4, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0xe4, 8) | exact |
| 55 | 0x3e8404 | (unique, 0x100002b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b9, 8) | (unique, 0xcb00, 8) | inferred |
| 56 | 0x3e8408 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3e8408 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 58 | 0x3e8408 | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0xc8, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 59 | 0x3e8408 | (unique, 0x100002c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c1, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x3e840c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3e840c | *((unique, 0x100002c9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (unique, 0x49100, 4) | exact |
| 62 | 0x3e840c | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0xdc, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0xdc, 8) | exact |
| 63 | 0x3e840c | (unique, 0x100002c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c9, 8) | (unique, 0xcb00, 8) | inferred |
| 64 | 0x3e8410 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e8410 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 66 | 0x3e8410 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0xc0, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | exact |
| 67 | 0x3e8410 | (unique, 0x100002d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d1, 8) | (unique, 0xcb00, 8) | inferred |
| 68 | 0x3e8414 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e8414 | *((unique, 0x100002d9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x49100, 4) | exact |
| 70 | 0x3e8414 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0xd4, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0xd4, 8) | exact |
| 71 | 0x3e8414 | (unique, 0x100002d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d9, 8) | (unique, 0xcb00, 8) | inferred |
| 72 | 0x3e8418 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e8418 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 74 | 0x3e8418 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0xb8, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | exact |
| 75 | 0x3e8418 | (unique, 0x100002e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002e1, 8) | (unique, 0xcb00, 8) | inferred |
| 76 | 0x3e841c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e841c | *((unique, 0x100002e9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x49100, 4) | exact |
| 78 | 0x3e841c | (unique, 0x100000d1, 8) = (register, 0x4040, 8) - (const, 0xcc, 8) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | exact |
| 79 | 0x3e841c | (unique, 0x100002e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002e9, 8) | (unique, 0xcb00, 8) | inferred |
| 80 | 0x3e8420 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3e8420 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 82 | 0x3e8420 | (unique, 0x100000d9, 8) = (register, 0x4040, 8) - (const, 0xb0, 8) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | exact |
| 83 | 0x3e8420 | (unique, 0x100002f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f1, 8) | (unique, 0xcb00, 8) | inferred |
| 84 | 0x3e8424 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3e8424 | *((unique, 0x100002f9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x49100, 4) | exact |
| 86 | 0x3e8424 | (unique, 0x100000e1, 8) = (register, 0x4040, 8) - (const, 0xc4, 8) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0xc4, 8) | exact |
| 87 | 0x3e8424 | (unique, 0x100002f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f9, 8) | (unique, 0xcb00, 8) | inferred |
| 88 | 0x3e8428 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3e8428 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 90 | 0x3e8428 | (unique, 0x100000e9, 8) = (register, 0x4040, 8) - (const, 0xa8, 8) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | exact |
| 91 | 0x3e8428 | (unique, 0x10000301, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000301, 8) | (unique, 0xcb00, 8) | inferred |
| 92 | 0x3e842c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3e842c | *((unique, 0x10000309, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x49100, 4) | exact |
| 94 | 0x3e842c | (unique, 0x100000f1, 8) = (register, 0x4040, 8) - (const, 0xbc, 8) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | exact |
| 95 | 0x3e842c | (unique, 0x10000309, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000309, 8) | (unique, 0xcb00, 8) | inferred |
| 96 | 0x3e8430 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3e8430 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 98 | 0x3e8430 | (unique, 0x100000f9, 8) = (register, 0x4040, 8) - (const, 0xa0, 8) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | exact |
| 99 | 0x3e8430 | (unique, 0x10000311, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000311, 8) | (unique, 0xcb00, 8) | inferred |
| 100 | 0x3e8434 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 101 | 0x3e8434 | *((unique, 0x10000319, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x49100, 4) | exact |
| 102 | 0x3e8434 | (unique, 0x10000101, 8) = (register, 0x4040, 8) - (const, 0xb4, 8) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0xb4, 8) | exact |
| 103 | 0x3e8434 | (unique, 0x10000319, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000319, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x3e8438 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3e8438 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 106 | 0x3e8438 | (unique, 0x10000109, 8) = (register, 0x4040, 8) - (const, 0x98, 8) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x98, 8) | exact |
| 107 | 0x3e8438 | (unique, 0x10000321, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000321, 8) | (unique, 0xcb00, 8) | inferred |
| 108 | 0x3e843c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3e843c | *((unique, 0x10000329, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x49100, 4) | exact |
| 110 | 0x3e843c | (unique, 0x10000111, 8) = (register, 0x4040, 8) - (const, 0xac, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0xac, 8) | exact |
| 111 | 0x3e843c | (unique, 0x10000329, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000329, 8) | (unique, 0xcb00, 8) | inferred |
| 112 | 0x3e8440 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3e8440 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 114 | 0x3e8440 | (unique, 0x10000119, 8) = (register, 0x4040, 8) - (const, 0x90, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x90, 8) | exact |
| 115 | 0x3e8440 | (unique, 0x10000331, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000331, 8) | (unique, 0xcb00, 8) | inferred |
| 116 | 0x3e8444 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3e8444 | *((unique, 0x10000339, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x49100, 4) | exact |
| 118 | 0x3e8444 | (unique, 0x10000121, 8) = (register, 0x4040, 8) - (const, 0xa4, 8) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (const, 0xa4, 8) | exact |
| 119 | 0x3e8444 | (unique, 0x10000339, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000339, 8) | (unique, 0xcb00, 8) | inferred |
| 120 | 0x3e8448 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 121 | 0x3e8448 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 122 | 0x3e8448 | (unique, 0x10000129, 8) = (register, 0x4040, 8) - (const, 0x88, 8) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x88, 8) | exact |
| 123 | 0x3e8448 | (unique, 0x10000341, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000341, 8) | (unique, 0xcb00, 8) | inferred |
| 124 | 0x3e844c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3e844c | *((unique, 0x10000349, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x49100, 4) | exact |
| 126 | 0x3e844c | (unique, 0x10000131, 8) = (register, 0x4040, 8) - (const, 0x9c, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x9c, 8) | exact |
| 127 | 0x3e844c | (unique, 0x10000349, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000349, 8) | (unique, 0xcb00, 8) | inferred |
| 128 | 0x3e8450 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8) | inferred |
| 129 | 0x3e8450 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 130 | 0x3e8450 | (unique, 0x10000139, 8) = (register, 0x4040, 8) - (const, 0x80, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 131 | 0x3e8450 | (unique, 0x10000351, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000351, 8) | (unique, 0xcb00, 8) | inferred |
| 132 | 0x3e8454 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3e8454 | *((unique, 0x10000359, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x49100, 4) | exact |
| 134 | 0x3e8454 | (unique, 0x10000141, 8) = (register, 0x4040, 8) - (const, 0x94, 8) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0x94, 8) | exact |
| 135 | 0x3e8454 | (unique, 0x10000359, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000359, 8) | (unique, 0xcb00, 8) | inferred |
| 136 | 0x3e8458 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8) | inferred |
| 137 | 0x3e8458 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 138 | 0x3e8458 | (unique, 0x10000149, 8) = (register, 0x4040, 8) - (const, 0x78, 8) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 139 | 0x3e8458 | (unique, 0x10000361, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000361, 8) | (unique, 0xcb00, 8) | inferred |
| 140 | 0x3e845c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 141 | 0x3e845c | *((unique, 0x10000369, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x49100, 4) | exact |
| 142 | 0x3e845c | (unique, 0x10000151, 8) = (register, 0x4040, 8) - (const, 0x8c, 8) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | exact |
| 143 | 0x3e845c | (unique, 0x10000369, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000369, 8) | (unique, 0xcb00, 8) | inferred |
| 144 | 0x3e8460 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3e8460 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 146 | 0x3e8460 | (unique, 0x10000159, 8) = (register, 0x4040, 8) - (const, 0x70, 8) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x70, 8) | exact |
| 147 | 0x3e8460 | (unique, 0x10000371, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000371, 8) | (unique, 0xcb00, 8) | inferred |
| 148 | 0x3e8464 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8) | inferred |
| 149 | 0x3e8464 | *((unique, 0x10000379, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x49100, 4) | exact |
| 150 | 0x3e8464 | (unique, 0x10000161, 8) = (register, 0x4040, 8) - (const, 0x84, 8) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x84, 8) | exact |
| 151 | 0x3e8464 | (unique, 0x10000379, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000379, 8) | (unique, 0xcb00, 8) | inferred |
| 152 | 0x3e8468 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8) | inferred |
| 153 | 0x3e8468 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 154 | 0x3e8468 | (unique, 0x10000169, 8) = (register, 0x4040, 8) - (const, 0x68, 8) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x68, 8) | exact |
| 155 | 0x3e8468 | (unique, 0x10000381, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000381, 8) | (unique, 0xcb00, 8) | inferred |
| 156 | 0x3e846c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3e846c | *((unique, 0x10000389, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x49100, 4) | exact |
| 158 | 0x3e846c | (unique, 0x10000171, 8) = (register, 0x4040, 8) - (const, 0x7c, 8) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x7c, 8) | exact |
| 159 | 0x3e846c | (unique, 0x10000389, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000389, 8) | (unique, 0xcb00, 8) | inferred |
| 160 | 0x3e8470 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8) | inferred |
| 161 | 0x3e8470 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 162 | 0x3e8470 | (unique, 0x10000179, 8) = (register, 0x4040, 8) - (const, 0x60, 8) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 163 | 0x3e8470 | (unique, 0x10000391, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000391, 8) | (unique, 0xcb00, 8) | inferred |
| 164 | 0x3e8474 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8) | inferred |
| 165 | 0x3e8474 | *((unique, 0x10000399, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x49100, 4) | exact |
| 166 | 0x3e8474 | (unique, 0x10000181, 8) = (register, 0x4040, 8) - (const, 0x74, 8) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x74, 8) | exact |
| 167 | 0x3e8474 | (unique, 0x10000399, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000399, 8) | (unique, 0xcb00, 8) | inferred |
| 168 | 0x3e8478 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 169 | 0x3e8478 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 170 | 0x3e8478 | (unique, 0x10000189, 8) = (register, 0x4040, 8) - (const, 0x58, 8) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 171 | 0x3e8478 | (unique, 0x100003a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003a1, 8) | (unique, 0xcb00, 8) | inferred |
| 172 | 0x3e847c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 173 | 0x3e847c | *((unique, 0x100003a9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x49100, 4) | exact |
| 174 | 0x3e847c | (unique, 0x10000191, 8) = (register, 0x4040, 8) - (const, 0x6c, 8) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | exact |
| 175 | 0x3e847c | (unique, 0x100003a9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003a9, 8) | (unique, 0xcb00, 8) | inferred |
| 176 | 0x3e8480 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8) | inferred |
| 177 | 0x3e8480 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 178 | 0x3e8480 | (unique, 0x10000199, 8) = (register, 0x4040, 8) - (const, 0x50, 8) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 179 | 0x3e8480 | (unique, 0x100003b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b1, 8) | (unique, 0xcb00, 8) | inferred |
| 180 | 0x3e8484 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3e8484 | *((unique, 0x100003b9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x49100, 4) | exact |
| 182 | 0x3e8484 | (unique, 0x100001a1, 8) = (register, 0x4040, 8) - (const, 0x64, 8) | (unique, 0x100001a1, 8) | (register, 0x4040, 8), (const, 0x64, 8) | exact |
| 183 | 0x3e8484 | (unique, 0x100003b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b9, 8) | (unique, 0xcb00, 8) | inferred |
| 184 | 0x3e8488 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3e8488 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 186 | 0x3e8488 | (unique, 0x100001a9, 8) = (register, 0x4040, 8) - (const, 0x48, 8) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 187 | 0x3e8488 | (unique, 0x100003c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c1, 8) | (unique, 0xcb00, 8) | inferred |
| 188 | 0x3e848c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x3e848c | *((unique, 0x100003c9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x49100, 4) | exact |
| 190 | 0x3e848c | (unique, 0x100001b1, 8) = (register, 0x4040, 8) - (const, 0x5c, 8) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | exact |
| 191 | 0x3e848c | (unique, 0x100003c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c9, 8) | (unique, 0xcb00, 8) | inferred |
| 192 | 0x3e8490 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8) | inferred |
| 193 | 0x3e8490 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 194 | 0x3e8490 | (unique, 0x100001b9, 8) = (register, 0x4040, 8) - (const, 0x40, 8) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 195 | 0x3e8490 | (unique, 0x100003d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d1, 8) | (unique, 0xcb00, 8) | inferred |
| 196 | 0x3e8494 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8) | inferred |
| 197 | 0x3e8494 | *((unique, 0x100003d9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x49100, 4) | exact |
| 198 | 0x3e8494 | (unique, 0x100001c1, 8) = (register, 0x4040, 8) - (const, 0x54, 8) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x54, 8) | exact |
| 199 | 0x3e8494 | (unique, 0x100003d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d9, 8) | (unique, 0xcb00, 8) | inferred |
| 200 | 0x3e8498 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8) | inferred |
| 201 | 0x3e8498 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 202 | 0x3e8498 | (unique, 0x100001c9, 8) = (register, 0x4040, 8) - (const, 0x38, 8) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 203 | 0x3e8498 | (unique, 0x100003e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003e1, 8) | (unique, 0xcb00, 8) | inferred |
| 204 | 0x3e849c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 205 | 0x3e849c | *((unique, 0x100003e9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x49100, 4) | exact |
| 206 | 0x3e849c | (unique, 0x100001d1, 8) = (register, 0x4040, 8) - (const, 0x4c, 8) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | exact |
| 207 | 0x3e849c | (unique, 0x100003e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003e9, 8) | (unique, 0xcb00, 8) | inferred |
| 208 | 0x3e84a0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8) | inferred |
| 209 | 0x3e84a0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 210 | 0x3e84a0 | (unique, 0x100001d9, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 211 | 0x3e84a0 | (unique, 0x100003f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003f1, 8) | (unique, 0xcb00, 8) | inferred |
| 212 | 0x3e84a4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8) | inferred |
| 213 | 0x3e84a4 | *((unique, 0x100003f9, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x49100, 4) | exact |
| 214 | 0x3e84a4 | (unique, 0x100001e1, 8) = (register, 0x4040, 8) - (const, 0x44, 8) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x44, 8) | exact |
| 215 | 0x3e84a4 | (unique, 0x100003f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003f9, 8) | (unique, 0xcb00, 8) | inferred |
| 216 | 0x3e84a8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8) | inferred |
| 217 | 0x3e84a8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 218 | 0x3e84a8 | (unique, 0x100001e9, 8) = (register, 0x4040, 8) - (const, 0x28, 8) | (unique, 0x100001e9, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 219 | 0x3e84a8 | (unique, 0x10000401, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000401, 8) | (unique, 0xcb00, 8) | inferred |
| 220 | 0x3e84ac | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8) | inferred |
| 221 | 0x3e84ac | *((unique, 0x10000409, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x49100, 4) | exact |
| 222 | 0x3e84ac | (unique, 0x100001f1, 8) = (register, 0x4040, 8) - (const, 0x3c, 8) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | exact |
| 223 | 0x3e84ac | (unique, 0x10000409, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000409, 8) | (unique, 0xcb00, 8) | inferred |
| 224 | 0x3e84b0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8) | inferred |
| 225 | 0x3e84b0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 226 | 0x3e84b0 | (unique, 0x100001f9, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x100001f9, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 227 | 0x3e84b0 | (unique, 0x10000411, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000411, 8) | (unique, 0xcb00, 8) | inferred |
| 228 | 0x3e84b4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8) | inferred |
| 229 | 0x3e84b4 | *((unique, 0x10000419, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x49100, 4) | exact |
| 230 | 0x3e84b4 | (unique, 0x10000201, 8) = (register, 0x4040, 8) - (const, 0x34, 8) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 231 | 0x3e84b4 | (unique, 0x10000419, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000419, 8) | (unique, 0xcb00, 8) | inferred |
| 232 | 0x3e84b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8) | inferred |
| 233 | 0x3e84b8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 234 | 0x3e84b8 | (unique, 0x10000209, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 235 | 0x3e84b8 | (unique, 0x10000421, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000421, 8) | (unique, 0xcb00, 8) | inferred |
| 236 | 0x3e84bc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8) | inferred |
| 237 | 0x3e84bc | *((unique, 0x10000429, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x49100, 4) | exact |
| 238 | 0x3e84bc | (unique, 0x10000211, 8) = (register, 0x4040, 8) - (const, 0x2c, 8) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 239 | 0x3e84bc | (unique, 0x10000429, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000429, 8) | (unique, 0xcb00, 8) | inferred |
| 240 | 0x3e84c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8) | inferred |
| 241 | 0x3e84c0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 242 | 0x3e84c0 | (unique, 0x10000219, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000219, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 243 | 0x3e84c0 | (unique, 0x10000431, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000431, 8) | (unique, 0xcb00, 8) | inferred |
| 244 | 0x3e84c4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8) | inferred |
| 245 | 0x3e84c4 | *((unique, 0x10000439, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000439, 8), (unique, 0x49100, 4) | exact |
| 246 | 0x3e84c4 | (unique, 0x10000221, 8) = (register, 0x4040, 8) - (const, 0x24, 8) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 247 | 0x3e84c4 | (unique, 0x10000439, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000439, 8) | (unique, 0xcb00, 8) | inferred |
| 248 | 0x3e84c8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8) | inferred |
| 249 | 0x3e84c8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000441, 8) | exact |
| 250 | 0x3e84c8 | (unique, 0x10000229, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x10000229, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 251 | 0x3e84c8 | (unique, 0x10000441, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000441, 8) | (unique, 0xcb00, 8) | inferred |
| 252 | 0x3e84cc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8) | inferred |
| 253 | 0x3e84cc | *((unique, 0x10000449, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x49100, 4) | exact |
| 254 | 0x3e84cc | (unique, 0x10000231, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 255 | 0x3e84cc | (unique, 0x10000449, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000449, 8) | (unique, 0xcb00, 8) | inferred |
| 256 | 0x3e84d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8) | inferred |
| 257 | 0x3e84d0 | *((unique, 0x10000451, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (unique, 0x49100, 4) | exact |
| 258 | 0x3e84d0 | (unique, 0x10000239, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 259 | 0x3e84d0 | (unique, 0x10000451, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000451, 8) | (unique, 0xcb00, 8) | inferred |
| 260 | 0x3e84d4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8) | inferred |
| 261 | 0x3e84d4 | *((unique, 0x10000459, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (unique, 0x49100, 4) | exact |
| 262 | 0x3e84d4 | (unique, 0x10000241, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 263 | 0x3e84d4 | (unique, 0x10000459, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000459, 8) | (unique, 0xcb00, 8) | inferred |
| 264 | 0x3e84d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8) | inferred |
| 265 | 0x3e84d8 | *((unique, 0x10000461, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x49100, 4) | exact |
| 266 | 0x3e84d8 | (unique, 0x10000249, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x10000249, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 267 | 0x3e84d8 | (unique, 0x10000461, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000461, 8) | (unique, 0xcb00, 8) | inferred |
| 268 | 0x3e84e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 269 | 0x3e84e4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e83a0\n0x3e84e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e83a0 | 0x3e84e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e83a0\n0x3e84e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e83a0 | 0x3e84e7 | 82 |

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
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0x10000299, 8) |
| global_write | addr: (unique, 0x100002a9, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| global_write | addr: (unique, 0x100002c9, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0x100002e9, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| global_write | addr: (unique, 0x10000309, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| global_write | addr: (unique, 0x10000329, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| global_write | addr: (unique, 0x10000359, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (unique, 0x10000399, 8) |
| global_write | addr: (unique, 0x100003a9, 8) |
| global_write | addr: (unique, 0x100003b9, 8) |
| global_write | addr: (unique, 0x100003c9, 8) |
| global_write | addr: (unique, 0x100003d9, 8) |
| global_write | addr: (unique, 0x100003e9, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| global_write | addr: (unique, 0x10000409, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| global_write | addr: (unique, 0x10000429, 8) |
| global_write | addr: (unique, 0x10000439, 8) |
| global_write | addr: (unique, 0x10000449, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_s32_m2s["INT123_synth_1to1_s32_m2s"]
    None_callee[""]
    INT123_synth_1to1_s32_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e83cc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf50` | — | — | INDIRECTION | No | Yes |
| `0x89c898` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_1to1_s32_m2s | — | WRITE | Yes | Yes |
