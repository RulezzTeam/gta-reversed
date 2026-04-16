# Function: `INT123_synth_2to1_s32_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e8ab4` |
| **Signature** | `int INT123_synth_2to1_s32_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3e8ab4` .. `0x3e8b7b` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f8639
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e8ab4
 * Signature: int INT123_synth_2to1_s32_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_mono.h:49
   DWARF DIE: 1f8639
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_2to1_s32_m2s(double *bandPtr,mpg123_handle *fr)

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
  iVar5 = (*(fr->synths).plain[1][3])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = *(undefined4 *)(puVar7 + (sVar6 - 0x78));
  uVar2 = *(undefined4 *)(puVar7 + (sVar6 - 0x70));
  uVar3 = *(undefined4 *)(puVar7 + (sVar6 - 0x68));
  *(undefined4 *)(puVar7 + (sVar6 - 0x7c)) = *(undefined4 *)(puVar7 + (sVar6 - 0x80));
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
| 0 | `0x3e8acc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e8acc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e8acc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e8ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e8ad0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e8ad0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e8ad0` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3e8ad0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e8ad0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000159, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3e8ae0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 10 | `0x3e8ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3e8ae8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e8ae8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e8af0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3e8af0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 15 | `0x3e8af0` | **INT_SUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 16 | `0x3e8af0` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17 | `0x3e8af4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3e8af4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 19 | `0x3e8af4` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 20 | `0x3e8af4` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x3e8af8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e8af8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 23 | `0x3e8af8` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 24 | `0x3e8af8` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x3e8afc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3e8afc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 27 | `0x3e8afc` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 28 | `0x3e8afc` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 29 | `0x3e8b00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3e8b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 31 | `0x3e8b00` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x7c, 8)` | Integer subtraction |
| 32 | `0x3e8b00` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 33 | `0x3e8b04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3e8b04` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 35 | `0x3e8b04` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 36 | `0x3e8b04` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x3e8b08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3e8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 39 | `0x3e8b08` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Integer subtraction |
| 40 | `0x3e8b08` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x3e8b0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3e8b0c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 43 | `0x3e8b0c` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 44 | `0x3e8b0c` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 45 | `0x3e8b10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3e8b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 47 | `0x3e8b10` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Integer subtraction |
| 48 | `0x3e8b10` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 49 | `0x3e8b14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e8b14` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 51 | `0x3e8b14` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 52 | `0x3e8b14` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 53 | `0x3e8b18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e8b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 55 | `0x3e8b18` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer subtraction |
| 56 | `0x3e8b18` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x3e8b1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3e8b1c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 59 | `0x3e8b1c` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 60 | `0x3e8b1c` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 61 | `0x3e8b20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e8b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 63 | `0x3e8b20` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Integer subtraction |
| 64 | `0x3e8b20` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x3e8b24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e8b24` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 67 | `0x3e8b24` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 68 | `0x3e8b24` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 69 | `0x3e8b28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3e8b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 71 | `0x3e8b28` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Integer subtraction |
| 72 | `0x3e8b28` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 73 | `0x3e8b2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3e8b2c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 75 | `0x3e8b2c` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 76 | `0x3e8b2c` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x3e8b30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3e8b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 79 | `0x3e8b30` | **INT_SUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Integer subtraction |
| 80 | `0x3e8b30` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 81 | `0x3e8b34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3e8b34` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 83 | `0x3e8b34` | **INT_SUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 84 | `0x3e8b34` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 85 | `0x3e8b38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3e8b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 87 | `0x3e8b38` | **INT_SUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Integer subtraction |
| 88 | `0x3e8b38` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 89 | `0x3e8b3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3e8b3c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 91 | `0x3e8b3c` | **INT_SUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 92 | `0x3e8b3c` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 93 | `0x3e8b40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3e8b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 95 | `0x3e8b40` | **INT_SUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 96 | `0x3e8b40` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 97 | `0x3e8b44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3e8b44` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 99 | `0x3e8b44` | **INT_SUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 100 | `0x3e8b44` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 101 | `0x3e8b48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3e8b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 103 | `0x3e8b48` | **INT_SUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 104 | `0x3e8b48` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 105 | `0x3e8b4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3e8b4c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 107 | `0x3e8b4c` | **INT_SUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 108 | `0x3e8b4c` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 109 | `0x3e8b50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3e8b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 111 | `0x3e8b50` | **INT_SUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 112 | `0x3e8b50` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 113 | `0x3e8b54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3e8b54` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 115 | `0x3e8b54` | **INT_SUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 116 | `0x3e8b54` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 117 | `0x3e8b58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3e8b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 119 | `0x3e8b58` | **INT_SUB** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 120 | `0x3e8b58` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 121 | `0x3e8b5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3e8b5c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 123 | `0x3e8b5c` | **INT_SUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 124 | `0x3e8b5c` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 125 | `0x3e8b60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3e8b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 127 | `0x3e8b60` | **INT_SUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 128 | `0x3e8b60` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 129 | `0x3e8b64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3e8b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 131 | `0x3e8b64` | **INT_SUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 132 | `0x3e8b64` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 133 | `0x3e8b68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3e8b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 135 | `0x3e8b68` | **INT_SUB** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 136 | `0x3e8b68` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 137 | `0x3e8b6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3e8b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 139 | `0x3e8b6c` | **INT_SUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 140 | `0x3e8b6c` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 141 | `0x3e8b78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 142 | `0x3e8b78` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| fr | (register, 0x4008, 8) | ? | — | 38 | 229 | 191 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 74 | 96 | 22 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 98 | 120 | 22 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 122 | 141 | 19 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 86 | 108 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 110 | 132 | 22 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 134 | 147 | 13 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 80 | 102 | 22 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 104 | 126 | 22 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 128 | 144 | 16 |
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 171 | 133 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 68 | 90 | 22 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 92 | 114 | 22 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 116 | 138 | 22 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 146 | 120 |
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 265 | 221 |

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

Nodes: 20 | Edges: 103

## Decompiler AST

Nodes: 288 | Edges: 287

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e8ab4 | — |
| stmt_0 | StmtNode | load | 0x3e8acc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e8acc | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e8acc | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e8ad0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e8ad0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e8ad0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e8ad0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x3e8ad0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e8ad0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000159, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3e8ae0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x3e8ae8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e8ae8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e8ae8 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e8af0 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x3e8af0 | 14 |
| expr_29 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e8af0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e8af0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000171, 8) (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e8af4 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x3e8af4 | 18 |
| expr_37 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e8af4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e8af4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000179, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e8af8 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x3e8af8 | 22 |
| expr_45 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e8af8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e8af8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000181, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e8afc | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x3e8afc | 26 |
| expr_53 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e8afc | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e8afc | 28 |
| expr_57 | ExprNode | (unique, 0x10000189, 8) (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e8b00 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | store | 0x3e8b00 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x49100, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e8b00 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x7c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e8b00 | 32 |
| expr_65 | ExprNode | (unique, 0x10000191, 8) (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e8b04 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x3e8b04 | 34 |
| expr_69 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e8b04 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e8b04 | 36 |
| expr_73 | ExprNode | (unique, 0x10000199, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e8b08 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | store | 0x3e8b08 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x49100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e8b08 | 39 |
| expr_79 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x74, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e8b08 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e8b0c | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x3e8b0c | 42 |
| expr_85 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e8b0c | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e8b0c | 44 |
| expr_89 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e8b10 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | store | 0x3e8b10 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x49100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e8b10 | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x6c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e8b10 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e8b14 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x3e8b14 | 50 |
| expr_101 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e8b14 | 51 |
| expr_103 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e8b14 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e8b18 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | store | 0x3e8b18 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x49100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e8b18 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e8b18 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e8b1c | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x3e8b1c | 58 |
| expr_117 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e8b1c | 59 |
| expr_119 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e8b1c | 60 |
| expr_121 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e8b20 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | store | 0x3e8b20 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x49100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e8b20 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x5c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e8b20 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e8b24 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | load | 0x3e8b24 | 66 |
| expr_133 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e8b24 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e8b24 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e8b28 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | store | 0x3e8b28 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x49100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e8b28 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x54, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e8b28 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e8b2c | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | load | 0x3e8b2c | 74 |
| expr_149 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e8b2c | 75 |
| expr_151 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e8b2c | 76 |
| expr_153 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e8b30 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | store | 0x3e8b30 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x49100, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e8b30 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e8b30 | 80 |
| expr_161 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e8b34 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | load | 0x3e8b34 | 82 |
| expr_165 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e8b34 | 83 |
| expr_167 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e8b34 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e8b38 | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | store | 0x3e8b38 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x49100, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e8b38 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e8b38 | 88 |
| expr_177 | ExprNode | (unique, 0x10000201, 8) (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e8b3c | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | load | 0x3e8b3c | 90 |
| expr_181 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e8b3c | 91 |
| expr_183 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e8b3c | 92 |
| expr_185 | ExprNode | (unique, 0x10000209, 8) (unique, 0xcb00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e8b40 | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | store | 0x3e8b40 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x49100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e8b40 | 95 |
| expr_191 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e8b40 | 96 |
| expr_193 | ExprNode | (unique, 0x10000211, 8) (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e8b44 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | load | 0x3e8b44 | 98 |
| expr_197 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e8b44 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e8b44 | 100 |
| expr_201 | ExprNode | (unique, 0x10000219, 8) (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e8b48 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | store | 0x3e8b48 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x49100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e8b48 | 103 |
| expr_207 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e8b48 | 104 |
| expr_209 | ExprNode | (unique, 0x10000221, 8) (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e8b4c | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | load | 0x3e8b4c | 106 |
| expr_213 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e8b4c | 107 |
| expr_215 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e8b4c | 108 |
| expr_217 | ExprNode | (unique, 0x10000229, 8) (unique, 0xcb00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e8b50 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | store | 0x3e8b50 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x49100, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e8b50 | 111 |
| expr_223 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e8b50 | 112 |
| expr_225 | ExprNode | (unique, 0x10000231, 8) (unique, 0xcb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e8b54 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | load | 0x3e8b54 | 114 |
| expr_229 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e8b54 | 115 |
| expr_231 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e8b54 | 116 |
| expr_233 | ExprNode | (unique, 0x10000239, 8) (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e8b58 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | store | 0x3e8b58 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x49100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e8b58 | 119 |
| expr_239 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e8b58 | 120 |
| expr_241 | ExprNode | (unique, 0x10000241, 8) (unique, 0xcb00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e8b5c | 121 |
| expr_243 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0... | — | — |
| stmt_244 | StmtNode | load | 0x3e8b5c | 122 |
| expr_245 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e8b5c | 123 |
| expr_247 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e8b5c | 124 |
| expr_249 | ExprNode | (unique, 0x10000249, 8) (unique, 0xcb00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e8b60 | 125 |
| expr_251 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | store | 0x3e8b60 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x49100, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e8b60 | 127 |
| expr_255 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e8b60 | 128 |
| expr_257 | ExprNode | (unique, 0x10000251, 8) (unique, 0xcb00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e8b64 | 129 |
| expr_259 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | store | 0x3e8b64 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x49100, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e8b64 | 131 |
| expr_263 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e8b64 | 132 |
| expr_265 | ExprNode | (unique, 0x10000259, 8) (unique, 0xcb00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e8b68 | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | store | 0x3e8b68 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x49100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e8b68 | 135 |
| expr_271 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e8b68 | 136 |
| expr_273 | ExprNode | (unique, 0x10000261, 8) (unique, 0xcb00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e8b6c | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | store | 0x3e8b6c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x49100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e8b6c | 139 |
| expr_279 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e8b6c | 140 |
| expr_281 | ExprNode | (unique, 0x10000269, 8) (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | return | 0x3e8b78 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e8b78 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e8acc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e8acc | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e8acc | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e8ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e8ad0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e8ad0 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e8ad0 | (unique, 0x10000151, 8) = ptradd((unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3e8ad0 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e8ad0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000159, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000159, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3e8ae0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 10 | 0x3e8ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3e8ae8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 12 | 0x3e8ae8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3e8af0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3e8af0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 15 | 0x3e8af0 | (unique, 0x10000051, 8) = (register, 0x4040, 8) - (const, 0x80, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 16 | 0x3e8af0 | (unique, 0x10000171, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000171, 8) | (unique, 0xcb00, 8) | inferred |
| 17 | 0x3e8af4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 18 | 0x3e8af4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 19 | 0x3e8af4 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0x78, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 20 | 0x3e8af4 | (unique, 0x10000179, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000179, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x3e8af8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3e8af8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 23 | 0x3e8af8 | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0x70, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x70, 8) | exact |
| 24 | 0x3e8af8 | (unique, 0x10000181, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000181, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x3e8afc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3e8afc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 27 | 0x3e8afc | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0x68, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x68, 8) | exact |
| 28 | 0x3e8afc | (unique, 0x10000189, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000189, 8) | (unique, 0xcb00, 8) | inferred |
| 29 | 0x3e8b00 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3e8b00 | *((unique, 0x10000191, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x49100, 4) | exact |
| 31 | 0x3e8b00 | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0x7c, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x7c, 8) | exact |
| 32 | 0x3e8b00 | (unique, 0x10000191, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000191, 8) | (unique, 0xcb00, 8) | inferred |
| 33 | 0x3e8b04 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3e8b04 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 35 | 0x3e8b04 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x60, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 36 | 0x3e8b04 | (unique, 0x10000199, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000199, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x3e8b08 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e8b08 | *((unique, 0x100001a1, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x49100, 4) | exact |
| 39 | 0x3e8b08 | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0x74, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x74, 8) | exact |
| 40 | 0x3e8b08 | (unique, 0x100001a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a1, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x3e8b0c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3e8b0c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 43 | 0x3e8b0c | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x58, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 44 | 0x3e8b0c | (unique, 0x100001a9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a9, 8) | (unique, 0xcb00, 8) | inferred |
| 45 | 0x3e8b10 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3e8b10 | *((unique, 0x100001b1, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x49100, 4) | exact |
| 47 | 0x3e8b10 | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0x6c, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | exact |
| 48 | 0x3e8b10 | (unique, 0x100001b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b1, 8) | (unique, 0xcb00, 8) | inferred |
| 49 | 0x3e8b14 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e8b14 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 51 | 0x3e8b14 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x50, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 52 | 0x3e8b14 | (unique, 0x100001b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b9, 8) | (unique, 0xcb00, 8) | inferred |
| 53 | 0x3e8b18 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e8b18 | *((unique, 0x100001c1, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x49100, 4) | exact |
| 55 | 0x3e8b18 | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x64, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x64, 8) | exact |
| 56 | 0x3e8b18 | (unique, 0x100001c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c1, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x3e8b1c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3e8b1c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 59 | 0x3e8b1c | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x48, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 60 | 0x3e8b1c | (unique, 0x100001c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c9, 8) | (unique, 0xcb00, 8) | inferred |
| 61 | 0x3e8b20 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e8b20 | *((unique, 0x100001d1, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x49100, 4) | exact |
| 63 | 0x3e8b20 | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x5c, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | exact |
| 64 | 0x3e8b20 | (unique, 0x100001d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d1, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x3e8b24 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3e8b24 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 67 | 0x3e8b24 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0x40, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 68 | 0x3e8b24 | (unique, 0x100001d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d9, 8) | (unique, 0xcb00, 8) | inferred |
| 69 | 0x3e8b28 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3e8b28 | *((unique, 0x100001e1, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x49100, 4) | exact |
| 71 | 0x3e8b28 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0x54, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x54, 8) | exact |
| 72 | 0x3e8b28 | (unique, 0x100001e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e1, 8) | (unique, 0xcb00, 8) | inferred |
| 73 | 0x3e8b2c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3e8b2c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 75 | 0x3e8b2c | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0x38, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 76 | 0x3e8b2c | (unique, 0x100001e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e9, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x3e8b30 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3e8b30 | *((unique, 0x100001f1, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x49100, 4) | exact |
| 79 | 0x3e8b30 | (unique, 0x100000d1, 8) = (register, 0x4040, 8) - (const, 0x4c, 8) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | exact |
| 80 | 0x3e8b30 | (unique, 0x100001f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f1, 8) | (unique, 0xcb00, 8) | inferred |
| 81 | 0x3e8b34 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3e8b34 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 83 | 0x3e8b34 | (unique, 0x100000d9, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 84 | 0x3e8b34 | (unique, 0x100001f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f9, 8) | (unique, 0xcb00, 8) | inferred |
| 85 | 0x3e8b38 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3e8b38 | *((unique, 0x10000201, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x49100, 4) | exact |
| 87 | 0x3e8b38 | (unique, 0x100000e1, 8) = (register, 0x4040, 8) - (const, 0x44, 8) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x44, 8) | exact |
| 88 | 0x3e8b38 | (unique, 0x10000201, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000201, 8) | (unique, 0xcb00, 8) | inferred |
| 89 | 0x3e8b3c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3e8b3c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 91 | 0x3e8b3c | (unique, 0x100000e9, 8) = (register, 0x4040, 8) - (const, 0x28, 8) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 92 | 0x3e8b3c | (unique, 0x10000209, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000209, 8) | (unique, 0xcb00, 8) | inferred |
| 93 | 0x3e8b40 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3e8b40 | *((unique, 0x10000211, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x49100, 4) | exact |
| 95 | 0x3e8b40 | (unique, 0x100000f1, 8) = (register, 0x4040, 8) - (const, 0x3c, 8) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | exact |
| 96 | 0x3e8b40 | (unique, 0x10000211, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000211, 8) | (unique, 0xcb00, 8) | inferred |
| 97 | 0x3e8b44 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3e8b44 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 99 | 0x3e8b44 | (unique, 0x100000f9, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 100 | 0x3e8b44 | (unique, 0x10000219, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000219, 8) | (unique, 0xcb00, 8) | inferred |
| 101 | 0x3e8b48 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3e8b48 | *((unique, 0x10000221, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x49100, 4) | exact |
| 103 | 0x3e8b48 | (unique, 0x10000101, 8) = (register, 0x4040, 8) - (const, 0x34, 8) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 104 | 0x3e8b48 | (unique, 0x10000221, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000221, 8) | (unique, 0xcb00, 8) | inferred |
| 105 | 0x3e8b4c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3e8b4c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 107 | 0x3e8b4c | (unique, 0x10000109, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 108 | 0x3e8b4c | (unique, 0x10000229, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000229, 8) | (unique, 0xcb00, 8) | inferred |
| 109 | 0x3e8b50 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3e8b50 | *((unique, 0x10000231, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x49100, 4) | exact |
| 111 | 0x3e8b50 | (unique, 0x10000111, 8) = (register, 0x4040, 8) - (const, 0x2c, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 112 | 0x3e8b50 | (unique, 0x10000231, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000231, 8) | (unique, 0xcb00, 8) | inferred |
| 113 | 0x3e8b54 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3e8b54 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 115 | 0x3e8b54 | (unique, 0x10000119, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 116 | 0x3e8b54 | (unique, 0x10000239, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000239, 8) | (unique, 0xcb00, 8) | inferred |
| 117 | 0x3e8b58 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3e8b58 | *((unique, 0x10000241, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x49100, 4) | exact |
| 119 | 0x3e8b58 | (unique, 0x10000121, 8) = (register, 0x4040, 8) - (const, 0x24, 8) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 120 | 0x3e8b58 | (unique, 0x10000241, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000241, 8) | (unique, 0xcb00, 8) | inferred |
| 121 | 0x3e8b5c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3e8b5c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 123 | 0x3e8b5c | (unique, 0x10000129, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 124 | 0x3e8b5c | (unique, 0x10000249, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000249, 8) | (unique, 0xcb00, 8) | inferred |
| 125 | 0x3e8b60 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3e8b60 | *((unique, 0x10000251, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x49100, 4) | exact |
| 127 | 0x3e8b60 | (unique, 0x10000131, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 128 | 0x3e8b60 | (unique, 0x10000251, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000251, 8) | (unique, 0xcb00, 8) | inferred |
| 129 | 0x3e8b64 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3e8b64 | *((unique, 0x10000259, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x49100, 4) | exact |
| 131 | 0x3e8b64 | (unique, 0x10000139, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 132 | 0x3e8b64 | (unique, 0x10000259, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000259, 8) | (unique, 0xcb00, 8) | inferred |
| 133 | 0x3e8b68 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3e8b68 | *((unique, 0x10000261, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (unique, 0x49100, 4) | exact |
| 135 | 0x3e8b68 | (unique, 0x10000141, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 136 | 0x3e8b68 | (unique, 0x10000261, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000261, 8) | (unique, 0xcb00, 8) | inferred |
| 137 | 0x3e8b6c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3e8b6c | *((unique, 0x10000269, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x49100, 4) | exact |
| 139 | 0x3e8b6c | (unique, 0x10000149, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 140 | 0x3e8b6c | (unique, 0x10000269, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000269, 8) | (unique, 0xcb00, 8) | inferred |
| 141 | 0x3e8b78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 142 | 0x3e8b78 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e8ab4\n0x3e8b78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e8ab4 | 0x3e8b78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e8ab4\n0x3e8b7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e8ab4 | 0x3e8b7b | 50 |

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
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_2to1_s32_m2s["INT123_synth_2to1_s32_m2s"]
    None_callee[""]
    INT123_synth_2to1_s32_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e8ae0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf68` | — | — | INDIRECTION | No | Yes |
| `0x89c908` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_2to1_s32_m2s | — | WRITE | Yes | Yes |
