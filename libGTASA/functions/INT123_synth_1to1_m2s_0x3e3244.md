# Function: `INT123_synth_1to1_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e3244` |
| **Signature** | `int INT123_synth_1to1_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3e3244` .. `0x3e338b` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f79bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e3244
 * Signature: int INT123_synth_1to1_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uchar * | uchar
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* synth_mono.h:49
   DWARF DIE: 1f79bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_m2s(double *bandPtr,mpg123_handle *fr)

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
  iVar5 = (*(fr->synths).plain[0][0])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x7c));
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x78));
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 0x74));
  *(undefined2 *)(puVar7 + (sVar6 - 0x7e)) = *(undefined2 *)(puVar7 + (sVar6 - 0x80));
  uVar4 = *(undefined2 *)(puVar7 + (sVar6 - 0x70));
  *(undefined2 *)(puVar7 + (sVar6 - 0x7a)) = uVar1;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x6c));
  *(undefined2 *)(puVar7 + (sVar6 - 0x76)) = uVar2;
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x68));
  *(undefined2 *)(puVar7 + (sVar6 - 0x72)) = uVar3;
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 100));
  *(undefined2 *)(puVar7 + (sVar6 - 0x6e)) = uVar4;
  uVar4 = *(undefined2 *)(puVar7 + (sVar6 - 0x60));
  *(undefined2 *)(puVar7 + (sVar6 - 0x6a)) = uVar1;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x5c));
  *(undefined2 *)(puVar7 + (sVar6 - 0x66)) = uVar2;
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x58));
  *(undefined2 *)(puVar7 + (sVar6 - 0x62)) = uVar3;
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 0x54));
  *(undefined2 *)(puVar7 + (sVar6 - 0x5e)) = uVar4;
  uVar4 = *(undefined2 *)(puVar7 + (sVar6 - 0x50));
  *(undefined2 *)(puVar7 + (sVar6 - 0x5a)) = uVar1;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x4c));
  *(undefined2 *)(puVar7 + (sVar6 - 0x56)) = uVar2;
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x48));
  *(undefined2 *)(puVar7 + (sVar6 - 0x52)) = uVar3;
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 0x44));
  *(undefined2 *)(puVar7 + (sVar6 - 0x4e)) = uVar4;
  uVar4 = *(undefined2 *)(puVar7 + (sVar6 - 0x40));
  *(undefined2 *)(puVar7 + (sVar6 - 0x4a)) = uVar1;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x3c));
  *(undefined2 *)(puVar7 + (sVar6 - 0x46)) = uVar2;
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x38));
  *(undefined2 *)(puVar7 + (sVar6 - 0x42)) = uVar3;
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 0x34));
  *(undefined2 *)(puVar7 + (sVar6 - 0x3e)) = uVar4;
  uVar4 = *(undefined2 *)(puVar7 + (sVar6 - 0x30));
  *(undefined2 *)(puVar7 + (sVar6 - 0x3a)) = uVar1;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x2c));
  *(undefined2 *)(puVar7 + (sVar6 - 0x36)) = uVar2;
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x28));
  *(undefined2 *)(puVar7 + (sVar6 - 0x32)) = uVar3;
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 0x24));
  *(undefined2 *)(puVar7 + (sVar6 - 0x2e)) = uVar4;
  uVar4 = *(undefined2 *)(puVar7 + (sVar6 - 0x20));
  *(undefined2 *)(puVar7 + (sVar6 - 0x2a)) = uVar1;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x1c));
  *(undefined2 *)(puVar7 + (sVar6 - 0x26)) = uVar2;
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x18));
  *(undefined2 *)(puVar7 + (sVar6 - 0x22)) = uVar3;
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 0x14));
  *(undefined2 *)(puVar7 + (sVar6 - 0x1e)) = uVar4;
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
| 0 | `0x3e325c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e325c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e325c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e3260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 4 | `0x3e3260` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e3260` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e3260` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e3270` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 8 | `0x3e3278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3e3278` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e3278` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e3280` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000049, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3e3280` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 13 | `0x3e3280` | **INT_SUB** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 14 | `0x3e3280` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 15 | `0x3e3284` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3e3284` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 17 | `0x3e3284` | **INT_SUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x7c, 8)` | Integer subtraction |
| 18 | `0x3e3284` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x3e3288` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3e3288` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 21 | `0x3e3288` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 22 | `0x3e3288` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 23 | `0x3e328c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3e328c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 25 | `0x3e328c` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Integer subtraction |
| 26 | `0x3e328c` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 27 | `0x3e3290` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3e3290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 29 | `0x3e3290` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x7e, 8)` | Integer subtraction |
| 30 | `0x3e3290` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 31 | `0x3e3294` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3e3294` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 33 | `0x3e3294` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 34 | `0x3e3294` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 35 | `0x3e3298` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3e3298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 37 | `0x3e3298` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x7a, 8)` | Integer subtraction |
| 38 | `0x3e3298` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 39 | `0x3e329c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3e329c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 41 | `0x3e329c` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Integer subtraction |
| 42 | `0x3e329c` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 43 | `0x3e32a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3e32a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 45 | `0x3e32a0` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x76, 8)` | Integer subtraction |
| 46 | `0x3e32a0` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x3e32a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e32a4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 49 | `0x3e32a4` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 50 | `0x3e32a4` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 51 | `0x3e32a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3e32a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 53 | `0x3e32a8` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x72, 8)` | Integer subtraction |
| 54 | `0x3e32a8` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x3e32ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3e32ac` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 57 | `0x3e32ac` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer subtraction |
| 58 | `0x3e32ac` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 59 | `0x3e32b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3e32b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 61 | `0x3e32b0` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x6e, 8)` | Integer subtraction |
| 62 | `0x3e32b0` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 63 | `0x3e32b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e32b4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 65 | `0x3e32b4` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 66 | `0x3e32b4` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x3e32b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3e32b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 69 | `0x3e32b8` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x6a, 8)` | Integer subtraction |
| 70 | `0x3e32b8` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 71 | `0x3e32bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3e32bc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 73 | `0x3e32bc` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Integer subtraction |
| 74 | `0x3e32bc` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 75 | `0x3e32c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3e32c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 77 | `0x3e32c0` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x66, 8)` | Integer subtraction |
| 78 | `0x3e32c0` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 79 | `0x3e32c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3e32c4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 81 | `0x3e32c4` | **INT_SUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 82 | `0x3e32c4` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 83 | `0x3e32c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3e32c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 85 | `0x3e32c8` | **INT_SUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0x62, 8)` | Integer subtraction |
| 86 | `0x3e32c8` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 87 | `0x3e32cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3e32cc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 89 | `0x3e32cc` | **INT_SUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Integer subtraction |
| 90 | `0x3e32cc` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 91 | `0x3e32d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3e32d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 93 | `0x3e32d0` | **INT_SUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0x5e, 8)` | Integer subtraction |
| 94 | `0x3e32d0` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 95 | `0x3e32d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3e32d4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 97 | `0x3e32d4` | **INT_SUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 98 | `0x3e32d4` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 99 | `0x3e32d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3e32d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 101 | `0x3e32d8` | **INT_SUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Integer subtraction |
| 102 | `0x3e32d8` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 103 | `0x3e32dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3e32dc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 105 | `0x3e32dc` | **INT_SUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Integer subtraction |
| 106 | `0x3e32dc` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 107 | `0x3e32e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3e32e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 109 | `0x3e32e0` | **INT_SUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x56, 8)` | Integer subtraction |
| 110 | `0x3e32e0` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 111 | `0x3e32e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e32e4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 113 | `0x3e32e4` | **INT_SUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 114 | `0x3e32e4` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 115 | `0x3e32e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3e32e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 117 | `0x3e32e8` | **INT_SUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x52, 8)` | Integer subtraction |
| 118 | `0x3e32e8` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 119 | `0x3e32ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3e32ec` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 121 | `0x3e32ec` | **INT_SUB** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Integer subtraction |
| 122 | `0x3e32ec` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 123 | `0x3e32f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3e32f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 125 | `0x3e32f0` | **INT_SUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x4e, 8)` | Integer subtraction |
| 126 | `0x3e32f0` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 127 | `0x3e32f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3e32f4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 129 | `0x3e32f4` | **INT_SUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 130 | `0x3e32f4` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 131 | `0x3e32f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3e32f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 133 | `0x3e32f8` | **INT_SUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x4a, 8)` | Integer subtraction |
| 134 | `0x3e32f8` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 135 | `0x3e32fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e32fc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 137 | `0x3e32fc` | **INT_SUB** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 138 | `0x3e32fc` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 139 | `0x3e3300` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3e3300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 141 | `0x3e3300` | **INT_SUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Integer subtraction |
| 142 | `0x3e3300` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 143 | `0x3e3304` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3e3304` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 145 | `0x3e3304` | **INT_SUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 146 | `0x3e3304` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 147 | `0x3e3308` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3e3308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 149 | `0x3e3308` | **INT_SUB** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x42, 8)` | Integer subtraction |
| 150 | `0x3e3308` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 151 | `0x3e330c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3e330c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 153 | `0x3e330c` | **INT_SUB** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 154 | `0x3e330c` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 155 | `0x3e3310` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3e3310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 157 | `0x3e3310` | **INT_SUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x3e, 8)` | Integer subtraction |
| 158 | `0x3e3310` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 159 | `0x3e3314` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3e3314` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 161 | `0x3e3314` | **INT_SUB** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 162 | `0x3e3314` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 163 | `0x3e3318` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3e3318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 165 | `0x3e3318` | **INT_SUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8)` | Integer subtraction |
| 166 | `0x3e3318` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 167 | `0x3e331c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3e331c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 169 | `0x3e331c` | **INT_SUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 170 | `0x3e331c` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 171 | `0x3e3320` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3e3320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 173 | `0x3e3320` | **INT_SUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x36, 8)` | Integer subtraction |
| 174 | `0x3e3320` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 175 | `0x3e3324` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3e3324` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 177 | `0x3e3324` | **INT_SUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 178 | `0x3e3324` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 179 | `0x3e3328` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3e3328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 181 | `0x3e3328` | **INT_SUB** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Integer subtraction |
| 182 | `0x3e3328` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 183 | `0x3e332c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3e332c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 185 | `0x3e332c` | **INT_SUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 186 | `0x3e332c` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 187 | `0x3e3330` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3e3330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 189 | `0x3e3330` | **INT_SUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Integer subtraction |
| 190 | `0x3e3330` | **CAST** | `(unique, 0x100003a9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 191 | `0x3e3334` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3e3334` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 193 | `0x3e3334` | **INT_SUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 194 | `0x3e3334` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 195 | `0x3e3338` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3e3338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 197 | `0x3e3338` | **INT_SUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Integer subtraction |
| 198 | `0x3e3338` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 199 | `0x3e333c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3e333c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 201 | `0x3e333c` | **INT_SUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 202 | `0x3e333c` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 203 | `0x3e3340` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3e3340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 205 | `0x3e3340` | **INT_SUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0x26, 8)` | Integer subtraction |
| 206 | `0x3e3340` | **CAST** | `(unique, 0x100003c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 207 | `0x3e3344` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3e3344` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 209 | `0x3e3344` | **INT_SUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 210 | `0x3e3344` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 211 | `0x3e3348` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3e3348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 213 | `0x3e3348` | **INT_SUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Integer subtraction |
| 214 | `0x3e3348` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 215 | `0x3e334c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3e334c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 217 | `0x3e334c` | **INT_SUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 218 | `0x3e334c` | **CAST** | `(unique, 0x100003e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 219 | `0x3e3350` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3e3350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 221 | `0x3e3350` | **INT_SUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer subtraction |
| 222 | `0x3e3350` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 223 | `0x3e3354` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3e3354` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 225 | `0x3e3354` | **INT_SUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 226 | `0x3e3354` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 227 | `0x3e3358` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3e3358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 229 | `0x3e3358` | **INT_SUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Integer subtraction |
| 230 | `0x3e3358` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 231 | `0x3e335c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3e335c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 233 | `0x3e335c` | **INT_SUB** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 234 | `0x3e335c` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 235 | `0x3e3360` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3e3360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 237 | `0x3e3360` | **INT_SUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Integer subtraction |
| 238 | `0x3e3360` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 239 | `0x3e3364` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x3e3364` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 241 | `0x3e3364` | **INT_SUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 242 | `0x3e3364` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 243 | `0x3e3368` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3e3368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 245 | `0x3e3368` | **INT_SUB** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer subtraction |
| 246 | `0x3e3368` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 247 | `0x3e336c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3e336c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 249 | `0x3e336c` | **INT_SUB** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 250 | `0x3e336c` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 251 | `0x3e3370` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3e3370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 253 | `0x3e3370` | **INT_SUB** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 254 | `0x3e3370` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 255 | `0x3e3374` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3e3374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000431, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 257 | `0x3e3374` | **INT_SUB** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 258 | `0x3e3374` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 259 | `0x3e3378` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3e3378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000439, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 261 | `0x3e3378` | **INT_SUB** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 262 | `0x3e3378` | **CAST** | `(unique, 0x10000439, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 263 | `0x3e337c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3e337c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 265 | `0x3e337c` | **INT_SUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 266 | `0x3e337c` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 267 | `0x3e3388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 268 | `0x3e3388` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 520 | 476 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 242 | 216 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 80 | 102 | 22 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 104 | 126 | 22 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 128 | 150 | 22 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 152 | 174 | 22 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 176 | 198 | 22 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 200 | 222 | 22 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 224 | 240 | 16 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 86 | 108 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 110 | 132 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 134 | 156 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 158 | 180 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 182 | 204 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 206 | 228 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 230 | 243 | 13 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 68 | 90 | 22 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 92 | 114 | 22 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 116 | 138 | 22 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 140 | 162 | 22 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 164 | 186 | 22 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 188 | 210 | 22 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 212 | 234 | 22 |
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 299 | 261 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 74 | 96 | 22 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 98 | 120 | 22 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 122 | 144 | 22 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 146 | 168 | 22 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 170 | 192 | 22 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 194 | 216 | 22 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 218 | 237 | 19 |
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 453 | 415 |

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

Nodes: 540 | Edges: 539

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e3244 | — |
| stmt_0 | StmtNode | load | 0x3e325c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e325c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e325c | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e3260 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e3260 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e3260 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e3260 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3e3270 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x3e3278 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e3278 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e3278 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e3280 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000049, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x3e3280 | 12 |
| expr_25 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e3280 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e3280 | 14 |
| expr_29 | ExprNode | (unique, 0x10000249, 8) (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e3284 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | load | 0x3e3284 | 16 |
| expr_33 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e3284 | 17 |
| expr_35 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x7c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e3284 | 18 |
| expr_37 | ExprNode | (unique, 0x10000251, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e3288 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | load | 0x3e3288 | 20 |
| expr_41 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e3288 | 21 |
| expr_43 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e3288 | 22 |
| expr_45 | ExprNode | (unique, 0x10000259, 8) (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e328c | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x3e328c | 24 |
| expr_49 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e328c | 25 |
| expr_51 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x74, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e328c | 26 |
| expr_53 | ExprNode | (unique, 0x10000261, 8) (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e3290 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | store | 0x3e3290 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x4d600, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e3290 | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x7e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e3290 | 30 |
| expr_61 | ExprNode | (unique, 0x10000269, 8) (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e3294 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | load | 0x3e3294 | 32 |
| expr_65 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e3294 | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e3294 | 34 |
| expr_69 | ExprNode | (unique, 0x10000271, 8) (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e3298 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | store | 0x3e3298 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x4d600, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e3298 | 37 |
| expr_75 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x7a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e3298 | 38 |
| expr_77 | ExprNode | (unique, 0x10000279, 8) (unique, 0xcb00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e329c | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | load | 0x3e329c | 40 |
| expr_81 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e329c | 41 |
| expr_83 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x6c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e329c | 42 |
| expr_85 | ExprNode | (unique, 0x10000281, 8) (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e32a0 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | store | 0x3e32a0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x4d600, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e32a0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x76, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e32a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000289, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e32a4 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | load | 0x3e32a4 | 48 |
| expr_97 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e32a4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e32a4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000291, 8) (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e32a8 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | store | 0x3e32a8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x4d600, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e32a8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x72, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e32a8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000299, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e32ac | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | load | 0x3e32ac | 56 |
| expr_113 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e32ac | 57 |
| expr_115 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e32ac | 58 |
| expr_117 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e32b0 | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | store | 0x3e32b0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e32b0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x6e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e32b0 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e32b4 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | load | 0x3e32b4 | 64 |
| expr_129 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e32b4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e32b4 | 66 |
| expr_133 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e32b8 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | store | 0x3e32b8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e32b8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x6a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e32b8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e32bc | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | load | 0x3e32bc | 72 |
| expr_145 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e32bc | 73 |
| expr_147 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x5c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e32bc | 74 |
| expr_149 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e32c0 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | store | 0x3e32c0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e32c0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x66, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e32c0 | 78 |
| expr_157 | ExprNode | (unique, 0x100002c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e32c4 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | load | 0x3e32c4 | 80 |
| expr_161 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e32c4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e32c4 | 82 |
| expr_165 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e32c8 | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | store | 0x3e32c8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e32c8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0x62, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e32c8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e32cc | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x3e32cc | 88 |
| expr_177 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e32cc | 89 |
| expr_179 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x54, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e32cc | 90 |
| expr_181 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e32d0 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | store | 0x3e32d0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e32d0 | 93 |
| expr_187 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0x5e, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e32d0 | 94 |
| expr_189 | ExprNode | (unique, 0x100002e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e32d4 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | load | 0x3e32d4 | 96 |
| expr_193 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e32d4 | 97 |
| expr_195 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e32d4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e32d8 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | store | 0x3e32d8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e32d8 | 101 |
| expr_203 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e32d8 | 102 |
| expr_205 | ExprNode | (unique, 0x100002f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e32dc | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | load | 0x3e32dc | 104 |
| expr_209 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e32dc | 105 |
| expr_211 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e32dc | 106 |
| expr_213 | ExprNode | (unique, 0x10000301, 8) (unique, 0xcb00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e32e0 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | store | 0x3e32e0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x4d600, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e32e0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x56, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e32e0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000309, 8) (unique, 0xcb00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e32e4 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | load | 0x3e32e4 | 112 |
| expr_225 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e32e4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e32e4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000311, 8) (unique, 0xcb00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e32e8 | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | store | 0x3e32e8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x4d600, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e32e8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x52, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e32e8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000319, 8) (unique, 0xcb00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e32ec | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | load | 0x3e32ec | 120 |
| expr_241 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e32ec | 121 |
| expr_243 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e32ec | 122 |
| expr_245 | ExprNode | (unique, 0x10000321, 8) (unique, 0xcb00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e32f0 | 123 |
| expr_247 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0... | — | — |
| stmt_248 | StmtNode | store | 0x3e32f0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x4d600, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e32f0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x4e, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e32f0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000329, 8) (unique, 0xcb00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e32f4 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0... | — | — |
| stmt_256 | StmtNode | load | 0x3e32f4 | 128 |
| expr_257 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e32f4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e32f4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000331, 8) (unique, 0xcb00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e32f8 | 131 |
| expr_263 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | store | 0x3e32f8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x4d600, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e32f8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x4a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e32f8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000339, 8) (unique, 0xcb00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e32fc | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | load | 0x3e32fc | 136 |
| expr_273 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e32fc | 137 |
| expr_275 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e32fc | 138 |
| expr_277 | ExprNode | (unique, 0x10000341, 8) (unique, 0xcb00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e3300 | 139 |
| expr_279 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | store | 0x3e3300 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x4d600, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e3300 | 141 |
| expr_283 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e3300 | 142 |
| expr_285 | ExprNode | (unique, 0x10000349, 8) (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e3304 | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | load | 0x3e3304 | 144 |
| expr_289 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e3304 | 145 |
| expr_291 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e3304 | 146 |
| expr_293 | ExprNode | (unique, 0x10000351, 8) (unique, 0xcb00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e3308 | 147 |
| expr_295 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | store | 0x3e3308 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x4d600, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e3308 | 149 |
| expr_299 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x42, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e3308 | 150 |
| expr_301 | ExprNode | (unique, 0x10000359, 8) (unique, 0xcb00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e330c | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0... | — | — |
| stmt_304 | StmtNode | load | 0x3e330c | 152 |
| expr_305 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e330c | 153 |
| expr_307 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e330c | 154 |
| expr_309 | ExprNode | (unique, 0x10000361, 8) (unique, 0xcb00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e3310 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0... | — | — |
| stmt_312 | StmtNode | store | 0x3e3310 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x4d600, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e3310 | 157 |
| expr_315 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x3e, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e3310 | 158 |
| expr_317 | ExprNode | (unique, 0x10000369, 8) (unique, 0xcb00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e3314 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0... | — | — |
| stmt_320 | StmtNode | load | 0x3e3314 | 160 |
| expr_321 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e3314 | 161 |
| expr_323 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e3314 | 162 |
| expr_325 | ExprNode | (unique, 0x10000371, 8) (unique, 0xcb00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e3318 | 163 |
| expr_327 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0... | — | — |
| stmt_328 | StmtNode | store | 0x3e3318 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x4d600, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e3318 | 165 |
| expr_331 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x3a, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e3318 | 166 |
| expr_333 | ExprNode | (unique, 0x10000379, 8) (unique, 0xcb00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e331c | 167 |
| expr_335 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | load | 0x3e331c | 168 |
| expr_337 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000381, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3e331c | 169 |
| expr_339 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e331c | 170 |
| expr_341 | ExprNode | (unique, 0x10000381, 8) (unique, 0xcb00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e3320 | 171 |
| expr_343 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | store | 0x3e3320 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x4d600, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e3320 | 173 |
| expr_347 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x36, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e3320 | 174 |
| expr_349 | ExprNode | (unique, 0x10000389, 8) (unique, 0xcb00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e3324 | 175 |
| expr_351 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0... | — | — |
| stmt_352 | StmtNode | load | 0x3e3324 | 176 |
| expr_353 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e3324 | 177 |
| expr_355 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e3324 | 178 |
| expr_357 | ExprNode | (unique, 0x10000391, 8) (unique, 0xcb00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e3328 | 179 |
| expr_359 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0... | — | — |
| stmt_360 | StmtNode | store | 0x3e3328 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x4d600, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e3328 | 181 |
| expr_363 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e3328 | 182 |
| expr_365 | ExprNode | (unique, 0x10000399, 8) (unique, 0xcb00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e332c | 183 |
| expr_367 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | load | 0x3e332c | 184 |
| expr_369 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e332c | 185 |
| expr_371 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e332c | 186 |
| expr_373 | ExprNode | (unique, 0x100003a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e3330 | 187 |
| expr_375 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0... | — | — |
| stmt_376 | StmtNode | store | 0x3e3330 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e3330 | 189 |
| expr_379 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x2e, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e3330 | 190 |
| expr_381 | ExprNode | (unique, 0x100003a9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e3334 | 191 |
| expr_383 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | load | 0x3e3334 | 192 |
| expr_385 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003b1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3e3334 | 193 |
| expr_387 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e3334 | 194 |
| expr_389 | ExprNode | (unique, 0x100003b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e3338 | 195 |
| expr_391 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0... | — | — |
| stmt_392 | StmtNode | store | 0x3e3338 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e3338 | 197 |
| expr_395 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0x2a, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e3338 | 198 |
| expr_397 | ExprNode | (unique, 0x100003b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3e333c | 199 |
| expr_399 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | load | 0x3e333c | 200 |
| expr_401 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003c1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e333c | 201 |
| expr_403 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e333c | 202 |
| expr_405 | ExprNode | (unique, 0x100003c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e3340 | 203 |
| expr_407 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | store | 0x3e3340 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e3340 | 205 |
| expr_411 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0x26, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e3340 | 206 |
| expr_413 | ExprNode | (unique, 0x100003c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e3344 | 207 |
| expr_415 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0... | — | — |
| stmt_416 | StmtNode | load | 0x3e3344 | 208 |
| expr_417 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003d1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3e3344 | 209 |
| expr_419 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e3344 | 210 |
| expr_421 | ExprNode | (unique, 0x100003d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e3348 | 211 |
| expr_423 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0... | — | — |
| stmt_424 | StmtNode | store | 0x3e3348 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x3e3348 | 213 |
| expr_427 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e3348 | 214 |
| expr_429 | ExprNode | (unique, 0x100003d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e334c | 215 |
| expr_431 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0... | — | — |
| stmt_432 | StmtNode | load | 0x3e334c | 216 |
| expr_433 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3e334c | 217 |
| expr_435 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3e334c | 218 |
| expr_437 | ExprNode | (unique, 0x100003e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3e3350 | 219 |
| expr_439 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0... | — | — |
| stmt_440 | StmtNode | store | 0x3e3350 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x3e3350 | 221 |
| expr_443 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3e3350 | 222 |
| expr_445 | ExprNode | (unique, 0x100003e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3e3354 | 223 |
| expr_447 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0... | — | — |
| stmt_448 | StmtNode | load | 0x3e3354 | 224 |
| expr_449 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3e3354 | 225 |
| expr_451 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3e3354 | 226 |
| expr_453 | ExprNode | (unique, 0x100003f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3e3358 | 227 |
| expr_455 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0... | — | — |
| stmt_456 | StmtNode | store | 0x3e3358 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x4d600, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x3e3358 | 229 |
| expr_459 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3e3358 | 230 |
| expr_461 | ExprNode | (unique, 0x100003f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3e335c | 231 |
| expr_463 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0... | — | — |
| stmt_464 | StmtNode | load | 0x3e335c | 232 |
| expr_465 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3e335c | 233 |
| expr_467 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3e335c | 234 |
| expr_469 | ExprNode | (unique, 0x10000401, 8) (unique, 0xcb00, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3e3360 | 235 |
| expr_471 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0... | — | — |
| stmt_472 | StmtNode | store | 0x3e3360 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x4d600, 2) | — | — |
| stmt_474 | StmtNode | assignment | 0x3e3360 | 237 |
| expr_475 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x16, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3e3360 | 238 |
| expr_477 | ExprNode | (unique, 0x10000409, 8) (unique, 0xcb00, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3e3364 | 239 |
| expr_479 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0... | — | — |
| stmt_480 | StmtNode | load | 0x3e3364 | 240 |
| expr_481 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3e3364 | 241 |
| expr_483 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3e3364 | 242 |
| expr_485 | ExprNode | (unique, 0x10000411, 8) (unique, 0xcb00, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3e3368 | 243 |
| expr_487 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0... | — | — |
| stmt_488 | StmtNode | store | 0x3e3368 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x4d600, 2) | — | — |
| stmt_490 | StmtNode | assignment | 0x3e3368 | 245 |
| expr_491 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3e3368 | 246 |
| expr_493 | ExprNode | (unique, 0x10000419, 8) (unique, 0xcb00, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3e336c | 247 |
| expr_495 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0... | — | — |
| stmt_496 | StmtNode | load | 0x3e336c | 248 |
| expr_497 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e325c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e325c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e325c | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e3260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 4 | 0x3e3260 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e3260 | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e3260 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e3270 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 8 | 0x3e3278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3e3278 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 10 | 0x3e3278 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3e3280 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000049, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000049, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3e3280 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 13 | 0x3e3280 | (unique, 0x10000049, 8) = (register, 0x4040, 8) - (const, 0x80, 8) | (unique, 0x10000049, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 14 | 0x3e3280 | (unique, 0x10000249, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000249, 8) | (unique, 0xcb00, 8) | inferred |
| 15 | 0x3e3284 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3e3284 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 17 | 0x3e3284 | (unique, 0x10000051, 8) = (register, 0x4040, 8) - (const, 0x7c, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x7c, 8) | exact |
| 18 | 0x3e3284 | (unique, 0x10000251, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000251, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x3e3288 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3e3288 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 21 | 0x3e3288 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0x78, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 22 | 0x3e3288 | (unique, 0x10000259, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000259, 8) | (unique, 0xcb00, 8) | inferred |
| 23 | 0x3e328c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 24 | 0x3e328c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 25 | 0x3e328c | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0x74, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x74, 8) | exact |
| 26 | 0x3e328c | (unique, 0x10000261, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000261, 8) | (unique, 0xcb00, 8) | inferred |
| 27 | 0x3e3290 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3e3290 | *((unique, 0x10000269, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x4d600, 2) | exact |
| 29 | 0x3e3290 | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0x7e, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x7e, 8) | exact |
| 30 | 0x3e3290 | (unique, 0x10000269, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000269, 8) | (unique, 0xcb00, 8) | inferred |
| 31 | 0x3e3294 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3e3294 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 33 | 0x3e3294 | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0x70, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x70, 8) | exact |
| 34 | 0x3e3294 | (unique, 0x10000271, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000271, 8) | (unique, 0xcb00, 8) | inferred |
| 35 | 0x3e3298 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3e3298 | *((unique, 0x10000279, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (unique, 0x4d600, 2) | exact |
| 37 | 0x3e3298 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x7a, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x7a, 8) | exact |
| 38 | 0x3e3298 | (unique, 0x10000279, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000279, 8) | (unique, 0xcb00, 8) | inferred |
| 39 | 0x3e329c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3e329c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 41 | 0x3e329c | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0x6c, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | exact |
| 42 | 0x3e329c | (unique, 0x10000281, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000281, 8) | (unique, 0xcb00, 8) | inferred |
| 43 | 0x3e32a0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3e32a0 | *((unique, 0x10000289, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x4d600, 2) | exact |
| 45 | 0x3e32a0 | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x76, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x76, 8) | exact |
| 46 | 0x3e32a0 | (unique, 0x10000289, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000289, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x3e32a4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3e32a4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 49 | 0x3e32a4 | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0x68, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x68, 8) | exact |
| 50 | 0x3e32a4 | (unique, 0x10000291, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000291, 8) | (unique, 0xcb00, 8) | inferred |
| 51 | 0x3e32a8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3e32a8 | *((unique, 0x10000299, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x4d600, 2) | exact |
| 53 | 0x3e32a8 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x72, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x72, 8) | exact |
| 54 | 0x3e32a8 | (unique, 0x10000299, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000299, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x3e32ac | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3e32ac | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 57 | 0x3e32ac | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x64, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x64, 8) | exact |
| 58 | 0x3e32ac | (unique, 0x100002a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002a1, 8) | (unique, 0xcb00, 8) | inferred |
| 59 | 0x3e32b0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3e32b0 | *((unique, 0x100002a9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x4d600, 2) | exact |
| 61 | 0x3e32b0 | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x6e, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x6e, 8) | exact |
| 62 | 0x3e32b0 | (unique, 0x100002a9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002a9, 8) | (unique, 0xcb00, 8) | inferred |
| 63 | 0x3e32b4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3e32b4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 65 | 0x3e32b4 | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x60, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 66 | 0x3e32b4 | (unique, 0x100002b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b1, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x3e32b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3e32b8 | *((unique, 0x100002b9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x4d600, 2) | exact |
| 69 | 0x3e32b8 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0x6a, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x6a, 8) | exact |
| 70 | 0x3e32b8 | (unique, 0x100002b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b9, 8) | (unique, 0xcb00, 8) | inferred |
| 71 | 0x3e32bc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3e32bc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 73 | 0x3e32bc | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0x5c, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | exact |
| 74 | 0x3e32bc | (unique, 0x100002c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c1, 8) | (unique, 0xcb00, 8) | inferred |
| 75 | 0x3e32c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3e32c0 | *((unique, 0x100002c9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (unique, 0x4d600, 2) | exact |
| 77 | 0x3e32c0 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0x66, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x66, 8) | exact |
| 78 | 0x3e32c0 | (unique, 0x100002c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c9, 8) | (unique, 0xcb00, 8) | inferred |
| 79 | 0x3e32c4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3e32c4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 81 | 0x3e32c4 | (unique, 0x100000d1, 8) = (register, 0x4040, 8) - (const, 0x58, 8) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 82 | 0x3e32c4 | (unique, 0x100002d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d1, 8) | (unique, 0xcb00, 8) | inferred |
| 83 | 0x3e32c8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3e32c8 | *((unique, 0x100002d9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x4d600, 2) | exact |
| 85 | 0x3e32c8 | (unique, 0x100000d9, 8) = (register, 0x4040, 8) - (const, 0x62, 8) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0x62, 8) | exact |
| 86 | 0x3e32c8 | (unique, 0x100002d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d9, 8) | (unique, 0xcb00, 8) | inferred |
| 87 | 0x3e32cc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3e32cc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 89 | 0x3e32cc | (unique, 0x100000e1, 8) = (register, 0x4040, 8) - (const, 0x54, 8) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x54, 8) | exact |
| 90 | 0x3e32cc | (unique, 0x100002e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002e1, 8) | (unique, 0xcb00, 8) | inferred |
| 91 | 0x3e32d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3e32d0 | *((unique, 0x100002e9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (unique, 0x4d600, 2) | exact |
| 93 | 0x3e32d0 | (unique, 0x100000e9, 8) = (register, 0x4040, 8) - (const, 0x5e, 8) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0x5e, 8) | exact |
| 94 | 0x3e32d0 | (unique, 0x100002e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002e9, 8) | (unique, 0xcb00, 8) | inferred |
| 95 | 0x3e32d4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3e32d4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 97 | 0x3e32d4 | (unique, 0x100000f1, 8) = (register, 0x4040, 8) - (const, 0x50, 8) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 98 | 0x3e32d4 | (unique, 0x100002f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f1, 8) | (unique, 0xcb00, 8) | inferred |
| 99 | 0x3e32d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 100 | 0x3e32d8 | *((unique, 0x100002f9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x4d600, 2) | exact |
| 101 | 0x3e32d8 | (unique, 0x100000f9, 8) = (register, 0x4040, 8) - (const, 0x5a, 8) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | exact |
| 102 | 0x3e32d8 | (unique, 0x100002f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f9, 8) | (unique, 0xcb00, 8) | inferred |
| 103 | 0x3e32dc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3e32dc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 105 | 0x3e32dc | (unique, 0x10000101, 8) = (register, 0x4040, 8) - (const, 0x4c, 8) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | exact |
| 106 | 0x3e32dc | (unique, 0x10000301, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000301, 8) | (unique, 0xcb00, 8) | inferred |
| 107 | 0x3e32e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3e32e0 | *((unique, 0x10000309, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (unique, 0x4d600, 2) | exact |
| 109 | 0x3e32e0 | (unique, 0x10000109, 8) = (register, 0x4040, 8) - (const, 0x56, 8) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x56, 8) | exact |
| 110 | 0x3e32e0 | (unique, 0x10000309, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000309, 8) | (unique, 0xcb00, 8) | inferred |
| 111 | 0x3e32e4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3e32e4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 113 | 0x3e32e4 | (unique, 0x10000111, 8) = (register, 0x4040, 8) - (const, 0x48, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 114 | 0x3e32e4 | (unique, 0x10000311, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000311, 8) | (unique, 0xcb00, 8) | inferred |
| 115 | 0x3e32e8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3e32e8 | *((unique, 0x10000319, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x4d600, 2) | exact |
| 117 | 0x3e32e8 | (unique, 0x10000119, 8) = (register, 0x4040, 8) - (const, 0x52, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x52, 8) | exact |
| 118 | 0x3e32e8 | (unique, 0x10000319, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000319, 8) | (unique, 0xcb00, 8) | inferred |
| 119 | 0x3e32ec | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3e32ec | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 121 | 0x3e32ec | (unique, 0x10000121, 8) = (register, 0x4040, 8) - (const, 0x44, 8) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (const, 0x44, 8) | exact |
| 122 | 0x3e32ec | (unique, 0x10000321, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000321, 8) | (unique, 0xcb00, 8) | inferred |
| 123 | 0x3e32f0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3e32f0 | *((unique, 0x10000329, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x4d600, 2) | exact |
| 125 | 0x3e32f0 | (unique, 0x10000129, 8) = (register, 0x4040, 8) - (const, 0x4e, 8) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x4e, 8) | exact |
| 126 | 0x3e32f0 | (unique, 0x10000329, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000329, 8) | (unique, 0xcb00, 8) | inferred |
| 127 | 0x3e32f4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3e32f4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 129 | 0x3e32f4 | (unique, 0x10000131, 8) = (register, 0x4040, 8) - (const, 0x40, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 130 | 0x3e32f4 | (unique, 0x10000331, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000331, 8) | (unique, 0xcb00, 8) | inferred |
| 131 | 0x3e32f8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3e32f8 | *((unique, 0x10000339, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x4d600, 2) | exact |
| 133 | 0x3e32f8 | (unique, 0x10000139, 8) = (register, 0x4040, 8) - (const, 0x4a, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x4a, 8) | exact |
| 134 | 0x3e32f8 | (unique, 0x10000339, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000339, 8) | (unique, 0xcb00, 8) | inferred |
| 135 | 0x3e32fc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8) | inferred |
| 136 | 0x3e32fc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 137 | 0x3e32fc | (unique, 0x10000141, 8) = (register, 0x4040, 8) - (const, 0x3c, 8) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | exact |
| 138 | 0x3e32fc | (unique, 0x10000341, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000341, 8) | (unique, 0xcb00, 8) | inferred |
| 139 | 0x3e3300 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3e3300 | *((unique, 0x10000349, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x4d600, 2) | exact |
| 141 | 0x3e3300 | (unique, 0x10000149, 8) = (register, 0x4040, 8) - (const, 0x46, 8) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x46, 8) | exact |
| 142 | 0x3e3300 | (unique, 0x10000349, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000349, 8) | (unique, 0xcb00, 8) | inferred |
| 143 | 0x3e3304 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3e3304 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 145 | 0x3e3304 | (unique, 0x10000151, 8) = (register, 0x4040, 8) - (const, 0x38, 8) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 146 | 0x3e3304 | (unique, 0x10000351, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000351, 8) | (unique, 0xcb00, 8) | inferred |
| 147 | 0x3e3308 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8) | inferred |
| 148 | 0x3e3308 | *((unique, 0x10000359, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x4d600, 2) | exact |
| 149 | 0x3e3308 | (unique, 0x10000159, 8) = (register, 0x4040, 8) - (const, 0x42, 8) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x42, 8) | exact |
| 150 | 0x3e3308 | (unique, 0x10000359, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000359, 8) | (unique, 0xcb00, 8) | inferred |
| 151 | 0x3e330c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3e330c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 153 | 0x3e330c | (unique, 0x10000161, 8) = (register, 0x4040, 8) - (const, 0x34, 8) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 154 | 0x3e330c | (unique, 0x10000361, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000361, 8) | (unique, 0xcb00, 8) | inferred |
| 155 | 0x3e3310 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8) | inferred |
| 156 | 0x3e3310 | *((unique, 0x10000369, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (unique, 0x4d600, 2) | exact |
| 157 | 0x3e3310 | (unique, 0x10000169, 8) = (register, 0x4040, 8) - (const, 0x3e, 8) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x3e, 8) | exact |
| 158 | 0x3e3310 | (unique, 0x10000369, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000369, 8) | (unique, 0xcb00, 8) | inferred |
| 159 | 0x3e3314 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3e3314 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 161 | 0x3e3314 | (unique, 0x10000171, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 162 | 0x3e3314 | (unique, 0x10000371, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000371, 8) | (unique, 0xcb00, 8) | inferred |
| 163 | 0x3e3318 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8) | inferred |
| 164 | 0x3e3318 | *((unique, 0x10000379, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x4d600, 2) | exact |
| 165 | 0x3e3318 | (unique, 0x10000179, 8) = (register, 0x4040, 8) - (const, 0x3a, 8) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x3a, 8) | exact |
| 166 | 0x3e3318 | (unique, 0x10000379, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000379, 8) | (unique, 0xcb00, 8) | inferred |
| 167 | 0x3e331c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8) | inferred |
| 168 | 0x3e331c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 169 | 0x3e331c | (unique, 0x10000181, 8) = (register, 0x4040, 8) - (const, 0x2c, 8) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 170 | 0x3e331c | (unique, 0x10000381, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000381, 8) | (unique, 0xcb00, 8) | inferred |
| 171 | 0x3e3320 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 172 | 0x3e3320 | *((unique, 0x10000389, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x4d600, 2) | exact |
| 173 | 0x3e3320 | (unique, 0x10000189, 8) = (register, 0x4040, 8) - (const, 0x36, 8) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x36, 8) | exact |
| 174 | 0x3e3320 | (unique, 0x10000389, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000389, 8) | (unique, 0xcb00, 8) | inferred |
| 175 | 0x3e3324 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3e3324 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 177 | 0x3e3324 | (unique, 0x10000191, 8) = (register, 0x4040, 8) - (const, 0x28, 8) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 178 | 0x3e3324 | (unique, 0x10000391, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000391, 8) | (unique, 0xcb00, 8) | inferred |
| 179 | 0x3e3328 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8) | inferred |
| 180 | 0x3e3328 | *((unique, 0x10000399, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x4d600, 2) | exact |
| 181 | 0x3e3328 | (unique, 0x10000199, 8) = (register, 0x4040, 8) - (const, 0x32, 8) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x32, 8) | exact |
| 182 | 0x3e3328 | (unique, 0x10000399, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000399, 8) | (unique, 0xcb00, 8) | inferred |
| 183 | 0x3e332c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3e332c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 185 | 0x3e332c | (unique, 0x100001a1, 8) = (register, 0x4040, 8) - (const, 0x24, 8) | (unique, 0x100001a1, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 186 | 0x3e332c | (unique, 0x100003a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003a1, 8) | (unique, 0xcb00, 8) | inferred |
| 187 | 0x3e3330 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 188 | 0x3e3330 | *((unique, 0x100003a9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x4d600, 2) | exact |
| 189 | 0x3e3330 | (unique, 0x100001a9, 8) = (register, 0x4040, 8) - (const, 0x2e, 8) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x2e, 8) | exact |
| 190 | 0x3e3330 | (unique, 0x100003a9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003a9, 8) | (unique, 0xcb00, 8) | inferred |
| 191 | 0x3e3334 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 192 | 0x3e3334 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 193 | 0x3e3334 | (unique, 0x100001b1, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 194 | 0x3e3334 | (unique, 0x100003b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b1, 8) | (unique, 0xcb00, 8) | inferred |
| 195 | 0x3e3338 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8) | inferred |
| 196 | 0x3e3338 | *((unique, 0x100003b9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x4d600, 2) | exact |
| 197 | 0x3e3338 | (unique, 0x100001b9, 8) = (register, 0x4040, 8) - (const, 0x2a, 8) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0x2a, 8) | exact |
| 198 | 0x3e3338 | (unique, 0x100003b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b9, 8) | (unique, 0xcb00, 8) | inferred |
| 199 | 0x3e333c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8) | inferred |
| 200 | 0x3e333c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 201 | 0x3e333c | (unique, 0x100001c1, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 202 | 0x3e333c | (unique, 0x100003c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c1, 8) | (unique, 0xcb00, 8) | inferred |
| 203 | 0x3e3340 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8) | inferred |
| 204 | 0x3e3340 | *((unique, 0x100003c9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x4d600, 2) | exact |
| 205 | 0x3e3340 | (unique, 0x100001c9, 8) = (register, 0x4040, 8) - (const, 0x26, 8) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0x26, 8) | exact |
| 206 | 0x3e3340 | (unique, 0x100003c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c9, 8) | (unique, 0xcb00, 8) | inferred |
| 207 | 0x3e3344 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 208 | 0x3e3344 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 209 | 0x3e3344 | (unique, 0x100001d1, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 210 | 0x3e3344 | (unique, 0x100003d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d1, 8) | (unique, 0xcb00, 8) | inferred |
| 211 | 0x3e3348 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8) | inferred |
| 212 | 0x3e3348 | *((unique, 0x100003d9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100003d9, 8), (unique, 0x4d600, 2) | exact |
| 213 | 0x3e3348 | (unique, 0x100001d9, 8) = (register, 0x4040, 8) - (const, 0x22, 8) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0x22, 8) | exact |
| 214 | 0x3e3348 | (unique, 0x100003d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d9, 8) | (unique, 0xcb00, 8) | inferred |
| 215 | 0x3e334c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8) | inferred |
| 216 | 0x3e334c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 217 | 0x3e334c | (unique, 0x100001e1, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 218 | 0x3e334c | (unique, 0x100003e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003e1, 8) | (unique, 0xcb00, 8) | inferred |
| 219 | 0x3e3350 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8) | inferred |
| 220 | 0x3e3350 | *((unique, 0x100003e9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x4d600, 2) | exact |
| 221 | 0x3e3350 | (unique, 0x100001e9, 8) = (register, 0x4040, 8) - (const, 0x1e, 8) | (unique, 0x100001e9, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | exact |
| 222 | 0x3e3350 | (unique, 0x100003e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003e9, 8) | (unique, 0xcb00, 8) | inferred |
| 223 | 0x3e3354 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8) | inferred |
| 224 | 0x3e3354 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 225 | 0x3e3354 | (unique, 0x100001f1, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 226 | 0x3e3354 | (unique, 0x100003f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003f1, 8) | (unique, 0xcb00, 8) | inferred |
| 227 | 0x3e3358 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8) | inferred |
| 228 | 0x3e3358 | *((unique, 0x100003f9, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (unique, 0x4d600, 2) | exact |
| 229 | 0x3e3358 | (unique, 0x100001f9, 8) = (register, 0x4040, 8) - (const, 0x1a, 8) | (unique, 0x100001f9, 8) | (register, 0x4040, 8), (const, 0x1a, 8) | exact |
| 230 | 0x3e3358 | (unique, 0x100003f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003f9, 8) | (unique, 0xcb00, 8) | inferred |
| 231 | 0x3e335c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8) | inferred |
| 232 | 0x3e335c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 233 | 0x3e335c | (unique, 0x10000201, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 234 | 0x3e335c | (unique, 0x10000401, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000401, 8) | (unique, 0xcb00, 8) | inferred |
| 235 | 0x3e3360 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8) | inferred |
| 236 | 0x3e3360 | *((unique, 0x10000409, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x4d600, 2) | exact |
| 237 | 0x3e3360 | (unique, 0x10000209, 8) = (register, 0x4040, 8) - (const, 0x16, 8) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x16, 8) | exact |
| 238 | 0x3e3360 | (unique, 0x10000409, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000409, 8) | (unique, 0xcb00, 8) | inferred |
| 239 | 0x3e3364 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8) | inferred |
| 240 | 0x3e3364 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 241 | 0x3e3364 | (unique, 0x10000211, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 242 | 0x3e3364 | (unique, 0x10000411, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000411, 8) | (unique, 0xcb00, 8) | inferred |
| 243 | 0x3e3368 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8) | inferred |
| 244 | 0x3e3368 | *((unique, 0x10000419, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x4d600, 2) | exact |
| 245 | 0x3e3368 | (unique, 0x10000219, 8) = (register, 0x4040, 8) - (const, 0x12, 8) | (unique, 0x10000219, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 246 | 0x3e3368 | (unique, 0x10000419, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000419, 8) | (unique, 0xcb00, 8) | inferred |
| 247 | 0x3e336c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8) | inferred |
| 248 | 0x3e336c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 249 | 0x3e336c | (unique, 0x10000221, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 250 | 0x3e336c | (unique, 0x10000421, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000421, 8) | (unique, 0xcb00, 8) | inferred |
| 251 | 0x3e3370 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8) | inferred |
| 252 | 0x3e3370 | *((unique, 0x10000429, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x4d600, 2) | exact |
| 253 | 0x3e3370 | (unique, 0x10000229, 8) = (register, 0x4040, 8) - (const, 0xe, 8) | (unique, 0x10000229, 8) | (register, 0x4040, 8), (const, 0xe, 8) | exact |
| 254 | 0x3e3370 | (unique, 0x10000429, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000429, 8) | (unique, 0xcb00, 8) | inferred |
| 255 | 0x3e3374 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8) | inferred |
| 256 | 0x3e3374 | *((unique, 0x10000431, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000431, 8), (unique, 0x4d600, 2) | exact |
| 257 | 0x3e3374 | (unique, 0x10000231, 8) = (register, 0x4040, 8) - (const, 0xa, 8) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 258 | 0x3e3374 | (unique, 0x10000431, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000431, 8) | (unique, 0xcb00, 8) | inferred |
| 259 | 0x3e3378 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8) | inferred |
| 260 | 0x3e3378 | *((unique, 0x10000439, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000439, 8), (unique, 0x4d600, 2) | exact |
| 261 | 0x3e3378 | (unique, 0x10000239, 8) = (register, 0x4040, 8) - (const, 0x6, 8) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (const, 0x6, 8) | exact |
| 262 | 0x3e3378 | (unique, 0x10000439, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000439, 8) | (unique, 0xcb00, 8) | inferred |
| 263 | 0x3e337c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8) | inferred |
| 264 | 0x3e337c | *((unique, 0x10000441, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x4d600, 2) | exact |
| 265 | 0x3e337c | (unique, 0x10000241, 8) = (register, 0x4040, 8) - (const, 0x2, 8) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 266 | 0x3e337c | (unique, 0x10000441, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000441, 8) | (unique, 0xcb00, 8) | inferred |
| 267 | 0x3e3388 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 268 | 0x3e3388 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3244\n0x3e3388"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e3244 | 0x3e3388 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3244\n0x3e338b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e3244 | 0x3e338b | 82 |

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
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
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

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_m2s["INT123_synth_1to1_m2s"]
    None_callee[""]
    INT123_synth_1to1_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e3270` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be30` | — | — | INDIRECTION | No | Yes |
| `0x89c340` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_1to1_m2s | — | WRITE | Yes | Yes |
