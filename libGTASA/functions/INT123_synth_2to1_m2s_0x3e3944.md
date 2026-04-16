# Function: `INT123_synth_2to1_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e3944` |
| **Signature** | `int INT123_synth_2to1_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3e3944` .. `0x3e3a0b` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f7aae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e3944
 * Signature: int INT123_synth_2to1_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: undefined2 | undefined2
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_mono.h:49
   DWARF DIE: 1f7aae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_2to1_m2s(double *bandPtr,mpg123_handle *fr)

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
  iVar5 = (*(fr->synths).plain[1][0])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = *(undefined2 *)(puVar7 + (sVar6 - 0x3c));
  uVar2 = *(undefined2 *)(puVar7 + (sVar6 - 0x38));
  uVar3 = *(undefined2 *)(puVar7 + (sVar6 - 0x34));
  *(undefined2 *)(puVar7 + (sVar6 - 0x3e)) = *(undefined2 *)(puVar7 + (sVar6 - 0x40));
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
| 0 | `0x3e395c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e395c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e395c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e3960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 4 | `0x3e3960` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e3960` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e3960` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e3960` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3e3970` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 9 | `0x3e3978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x3e3978` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e3978` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e3980` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e3980` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 14 | `0x3e3980` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 15 | `0x3e3980` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x3e3984` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3e3984` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 18 | `0x3e3984` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 19 | `0x3e3984` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 20 | `0x3e3988` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e3988` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 22 | `0x3e3988` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 23 | `0x3e3988` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x3e398c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3e398c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 26 | `0x3e398c` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 27 | `0x3e398c` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x3e3990` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3e3990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 30 | `0x3e3990` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x3e, 8)` | Integer subtraction |
| 31 | `0x3e3990` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x3e3994` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3e3994` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 34 | `0x3e3994` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 35 | `0x3e3994` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x3e3998` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3e3998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 38 | `0x3e3998` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8)` | Integer subtraction |
| 39 | `0x3e3998` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x3e399c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3e399c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 42 | `0x3e399c` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 43 | `0x3e399c` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 44 | `0x3e39a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3e39a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 46 | `0x3e39a0` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x36, 8)` | Integer subtraction |
| 47 | `0x3e39a0` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x3e39a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3e39a4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 50 | `0x3e39a4` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 51 | `0x3e39a4` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x3e39a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e39a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 54 | `0x3e39a8` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Integer subtraction |
| 55 | `0x3e39a8` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 56 | `0x3e39ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3e39ac` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 58 | `0x3e39ac` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 59 | `0x3e39ac` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x3e39b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3e39b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 62 | `0x3e39b0` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Integer subtraction |
| 63 | `0x3e39b0` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 64 | `0x3e39b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e39b4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 66 | `0x3e39b4` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 67 | `0x3e39b4` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 68 | `0x3e39b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e39b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 70 | `0x3e39b8` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Integer subtraction |
| 71 | `0x3e39b8` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 72 | `0x3e39bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e39bc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 74 | `0x3e39bc` | **INT_SUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 75 | `0x3e39bc` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 76 | `0x3e39c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e39c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 78 | `0x3e39c0` | **INT_SUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0x26, 8)` | Integer subtraction |
| 79 | `0x3e39c0` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 80 | `0x3e39c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3e39c4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 82 | `0x3e39c4` | **INT_SUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 83 | `0x3e39c4` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 84 | `0x3e39c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3e39c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 86 | `0x3e39c8` | **INT_SUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Integer subtraction |
| 87 | `0x3e39c8` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 88 | `0x3e39cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3e39cc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 90 | `0x3e39cc` | **INT_SUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 91 | `0x3e39cc` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 92 | `0x3e39d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3e39d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 94 | `0x3e39d0` | **INT_SUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer subtraction |
| 95 | `0x3e39d0` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 96 | `0x3e39d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3e39d4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 98 | `0x3e39d4` | **INT_SUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 99 | `0x3e39d4` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 100 | `0x3e39d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3e39d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 102 | `0x3e39d8` | **INT_SUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Integer subtraction |
| 103 | `0x3e39d8` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x3e39dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3e39dc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 106 | `0x3e39dc` | **INT_SUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 107 | `0x3e39dc` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 108 | `0x3e39e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3e39e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 110 | `0x3e39e0` | **INT_SUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Integer subtraction |
| 111 | `0x3e39e0` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 112 | `0x3e39e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3e39e4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 114 | `0x3e39e4` | **INT_SUB** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 115 | `0x3e39e4` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 116 | `0x3e39e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3e39e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 118 | `0x3e39e8` | **INT_SUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer subtraction |
| 119 | `0x3e39e8` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 120 | `0x3e39ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3e39ec` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 122 | `0x3e39ec` | **INT_SUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 123 | `0x3e39ec` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 124 | `0x3e39f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e39f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 126 | `0x3e39f0` | **INT_SUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 127 | `0x3e39f0` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 128 | `0x3e39f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3e39f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 130 | `0x3e39f4` | **INT_SUB** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 131 | `0x3e39f4` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 132 | `0x3e39f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3e39f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 134 | `0x3e39f8` | **INT_SUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 135 | `0x3e39f8` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 136 | `0x3e39fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3e39fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 138 | `0x3e39fc` | **INT_SUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 139 | `0x3e39fc` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 140 | `0x3e3a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 141 | `0x3e3a08` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 187 | 149 |
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 68 | 90 | 22 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 92 | 114 | 22 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 116 | 138 | 22 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 278 | 240 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 86 | 108 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 110 | 132 | 22 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 134 | 147 | 13 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 80 | 102 | 22 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 104 | 126 | 22 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 128 | 144 | 16 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 146 | 120 |
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 314 | 270 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 74 | 96 | 22 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 98 | 120 | 22 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 122 | 141 | 19 |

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

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e3944 | — |
| stmt_0 | StmtNode | load | 0x3e395c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e395c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e395c | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e3960 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e3960 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e3960 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e3960 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e3960 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3e3970 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x3e3978 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e3978 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e3978 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000031, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e3980 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x3e3980 | 13 |
| expr_27 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e3980 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e3980 | 15 |
| expr_31 | ExprNode | (unique, 0x10000161, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e3984 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x3e3984 | 17 |
| expr_35 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e3984 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e3984 | 19 |
| expr_39 | ExprNode | (unique, 0x10000169, 8) (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e3988 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x3e3988 | 21 |
| expr_43 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e3988 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e3988 | 23 |
| expr_47 | ExprNode | (unique, 0x10000171, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e398c | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | load | 0x3e398c | 25 |
| expr_51 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e398c | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e398c | 27 |
| expr_55 | ExprNode | (unique, 0x10000179, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e3990 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | store | 0x3e3990 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x4d600, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e3990 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x3e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e3990 | 31 |
| expr_63 | ExprNode | (unique, 0x10000181, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e3994 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x3e3994 | 33 |
| expr_67 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e3994 | 34 |
| expr_69 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e3994 | 35 |
| expr_71 | ExprNode | (unique, 0x10000189, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e3998 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | store | 0x3e3998 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x4d600, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e3998 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x3a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e3998 | 39 |
| expr_79 | ExprNode | (unique, 0x10000191, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e399c | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | load | 0x3e399c | 41 |
| expr_83 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e399c | 42 |
| expr_85 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e399c | 43 |
| expr_87 | ExprNode | (unique, 0x10000199, 8) (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e39a0 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | store | 0x3e39a0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x4d600, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e39a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x36, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e39a0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e39a4 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | load | 0x3e39a4 | 49 |
| expr_99 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e39a4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e39a4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e39a8 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | store | 0x3e39a8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x4d600, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e39a8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e39a8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e39ac | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x3e39ac | 57 |
| expr_115 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e39ac | 58 |
| expr_117 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e39ac | 59 |
| expr_119 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e39b0 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | store | 0x3e39b0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x4d600, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e39b0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x2e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e39b0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e39b4 | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | load | 0x3e39b4 | 65 |
| expr_131 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e39b4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e39b4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e39b8 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | store | 0x3e39b8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x4d600, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e39b8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x2a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e39b8 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e39bc | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x3e39bc | 73 |
| expr_147 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e39bc | 74 |
| expr_149 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e39bc | 75 |
| expr_151 | ExprNode | (unique, 0x100001d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e39c0 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | store | 0x3e39c0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x4d600, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e39c0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0x26, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e39c0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e39c4 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | load | 0x3e39c4 | 81 |
| expr_163 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e39c4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e39c4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e39c8 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | store | 0x3e39c8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x4d600, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e39c8 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e39c8 | 87 |
| expr_175 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e39cc | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | load | 0x3e39cc | 89 |
| expr_179 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e39cc | 90 |
| expr_181 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e39cc | 91 |
| expr_183 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e39d0 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | store | 0x3e39d0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x4d600, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e39d0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e39d0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000201, 8) (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e39d4 | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | load | 0x3e39d4 | 97 |
| expr_195 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e39d4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e39d4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000209, 8) (unique, 0xcb00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e39d8 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | store | 0x3e39d8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x4d600, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e39d8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e39d8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000211, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e39dc | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | load | 0x3e39dc | 105 |
| expr_211 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e39dc | 106 |
| expr_213 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e39dc | 107 |
| expr_215 | ExprNode | (unique, 0x10000219, 8) (unique, 0xcb00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e39e0 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | store | 0x3e39e0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x4d600, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e39e0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x16, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e39e0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000221, 8) (unique, 0xcb00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e39e4 | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | load | 0x3e39e4 | 113 |
| expr_227 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e39e4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e39e4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000229, 8) (unique, 0xcb00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e39e8 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | store | 0x3e39e8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x4d600, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e39e8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e39e8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000231, 8) (unique, 0xcb00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e39ec | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | load | 0x3e39ec | 121 |
| expr_243 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e39ec | 122 |
| expr_245 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e39ec | 123 |
| expr_247 | ExprNode | (unique, 0x10000239, 8) (unique, 0xcb00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e39f0 | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | store | 0x3e39f0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x4d600, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e39f0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e39f0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000241, 8) (unique, 0xcb00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e39f4 | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0... | — | — |
| stmt_258 | StmtNode | store | 0x3e39f4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x4d600, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e39f4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e39f4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000249, 8) (unique, 0xcb00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e39f8 | 132 |
| expr_265 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0... | — | — |
| stmt_266 | StmtNode | store | 0x3e39f8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x4d600, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e39f8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e39f8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000251, 8) (unique, 0xcb00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e39fc | 136 |
| expr_273 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | store | 0x3e39fc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x4d600, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e39fc | 138 |
| expr_277 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e39fc | 139 |
| expr_279 | ExprNode | (unique, 0x10000259, 8) (unique, 0xcb00, 8) | — | — |
| stmt_280 | StmtNode | return | 0x3e3a08 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e3a08 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e395c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e395c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e395c | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e3960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 4 | 0x3e3960 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e3960 | (unique, 0x10000029, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e3960 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e3960 | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 8 | 0x3e3970 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 9 | 0x3e3978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x3e3978 | (unique, 0x10000031, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e3978 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3e3980 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3e3980 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 14 | 0x3e3980 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0x40, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 15 | 0x3e3980 | (unique, 0x10000161, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000161, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x3e3984 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3e3984 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 18 | 0x3e3984 | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0x3c, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | exact |
| 19 | 0x3e3984 | (unique, 0x10000169, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000169, 8) | (unique, 0xcb00, 8) | inferred |
| 20 | 0x3e3988 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3e3988 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 22 | 0x3e3988 | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0x38, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 23 | 0x3e3988 | (unique, 0x10000171, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000171, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x3e398c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3e398c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 26 | 0x3e398c | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0x34, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 27 | 0x3e398c | (unique, 0x10000179, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000179, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x3e3990 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3e3990 | *((unique, 0x10000181, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x4d600, 2) | exact |
| 30 | 0x3e3990 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x3e, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x3e, 8) | exact |
| 31 | 0x3e3990 | (unique, 0x10000181, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000181, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x3e3994 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3e3994 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 34 | 0x3e3994 | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 35 | 0x3e3994 | (unique, 0x10000189, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000189, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x3e3998 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3e3998 | *((unique, 0x10000191, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x4d600, 2) | exact |
| 38 | 0x3e3998 | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x3a, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x3a, 8) | exact |
| 39 | 0x3e3998 | (unique, 0x10000191, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000191, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x3e399c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3e399c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 42 | 0x3e399c | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0x2c, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 43 | 0x3e399c | (unique, 0x10000199, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000199, 8) | (unique, 0xcb00, 8) | inferred |
| 44 | 0x3e39a0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3e39a0 | *((unique, 0x100001a1, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x4d600, 2) | exact |
| 46 | 0x3e39a0 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x36, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x36, 8) | exact |
| 47 | 0x3e39a0 | (unique, 0x100001a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a1, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x3e39a4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3e39a4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 50 | 0x3e39a4 | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x28, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 51 | 0x3e39a4 | (unique, 0x100001a9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a9, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x3e39a8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3e39a8 | *((unique, 0x100001b1, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x4d600, 2) | exact |
| 54 | 0x3e39a8 | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x32, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x32, 8) | exact |
| 55 | 0x3e39a8 | (unique, 0x100001b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b1, 8) | (unique, 0xcb00, 8) | inferred |
| 56 | 0x3e39ac | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3e39ac | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 58 | 0x3e39ac | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x24, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 59 | 0x3e39ac | (unique, 0x100001b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b9, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x3e39b0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3e39b0 | *((unique, 0x100001c1, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x4d600, 2) | exact |
| 62 | 0x3e39b0 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0x2e, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x2e, 8) | exact |
| 63 | 0x3e39b0 | (unique, 0x100001c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c1, 8) | (unique, 0xcb00, 8) | inferred |
| 64 | 0x3e39b4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e39b4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 66 | 0x3e39b4 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 67 | 0x3e39b4 | (unique, 0x100001c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c9, 8) | (unique, 0xcb00, 8) | inferred |
| 68 | 0x3e39b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e39b8 | *((unique, 0x100001d1, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x4d600, 2) | exact |
| 70 | 0x3e39b8 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0x2a, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x2a, 8) | exact |
| 71 | 0x3e39b8 | (unique, 0x100001d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d1, 8) | (unique, 0xcb00, 8) | inferred |
| 72 | 0x3e39bc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e39bc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 74 | 0x3e39bc | (unique, 0x100000d1, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 75 | 0x3e39bc | (unique, 0x100001d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d9, 8) | (unique, 0xcb00, 8) | inferred |
| 76 | 0x3e39c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e39c0 | *((unique, 0x100001e1, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (unique, 0x4d600, 2) | exact |
| 78 | 0x3e39c0 | (unique, 0x100000d9, 8) = (register, 0x4040, 8) - (const, 0x26, 8) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0x26, 8) | exact |
| 79 | 0x3e39c0 | (unique, 0x100001e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e1, 8) | (unique, 0xcb00, 8) | inferred |
| 80 | 0x3e39c4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3e39c4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 82 | 0x3e39c4 | (unique, 0x100000e1, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 83 | 0x3e39c4 | (unique, 0x100001e9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e9, 8) | (unique, 0xcb00, 8) | inferred |
| 84 | 0x3e39c8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3e39c8 | *((unique, 0x100001f1, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x4d600, 2) | exact |
| 86 | 0x3e39c8 | (unique, 0x100000e9, 8) = (register, 0x4040, 8) - (const, 0x22, 8) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0x22, 8) | exact |
| 87 | 0x3e39c8 | (unique, 0x100001f1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f1, 8) | (unique, 0xcb00, 8) | inferred |
| 88 | 0x3e39cc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3e39cc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 90 | 0x3e39cc | (unique, 0x100000f1, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 91 | 0x3e39cc | (unique, 0x100001f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f9, 8) | (unique, 0xcb00, 8) | inferred |
| 92 | 0x3e39d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3e39d0 | *((unique, 0x10000201, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x4d600, 2) | exact |
| 94 | 0x3e39d0 | (unique, 0x100000f9, 8) = (register, 0x4040, 8) - (const, 0x1e, 8) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | exact |
| 95 | 0x3e39d0 | (unique, 0x10000201, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000201, 8) | (unique, 0xcb00, 8) | inferred |
| 96 | 0x3e39d4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3e39d4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 98 | 0x3e39d4 | (unique, 0x10000101, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 99 | 0x3e39d4 | (unique, 0x10000209, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000209, 8) | (unique, 0xcb00, 8) | inferred |
| 100 | 0x3e39d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8) | inferred |
| 101 | 0x3e39d8 | *((unique, 0x10000211, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x4d600, 2) | exact |
| 102 | 0x3e39d8 | (unique, 0x10000109, 8) = (register, 0x4040, 8) - (const, 0x1a, 8) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x1a, 8) | exact |
| 103 | 0x3e39d8 | (unique, 0x10000211, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000211, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x3e39dc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3e39dc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 106 | 0x3e39dc | (unique, 0x10000111, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 107 | 0x3e39dc | (unique, 0x10000219, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000219, 8) | (unique, 0xcb00, 8) | inferred |
| 108 | 0x3e39e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3e39e0 | *((unique, 0x10000221, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x4d600, 2) | exact |
| 110 | 0x3e39e0 | (unique, 0x10000119, 8) = (register, 0x4040, 8) - (const, 0x16, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x16, 8) | exact |
| 111 | 0x3e39e0 | (unique, 0x10000221, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000221, 8) | (unique, 0xcb00, 8) | inferred |
| 112 | 0x3e39e4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3e39e4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 114 | 0x3e39e4 | (unique, 0x10000121, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 115 | 0x3e39e4 | (unique, 0x10000229, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000229, 8) | (unique, 0xcb00, 8) | inferred |
| 116 | 0x3e39e8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3e39e8 | *((unique, 0x10000231, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x4d600, 2) | exact |
| 118 | 0x3e39e8 | (unique, 0x10000129, 8) = (register, 0x4040, 8) - (const, 0x12, 8) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 119 | 0x3e39e8 | (unique, 0x10000231, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000231, 8) | (unique, 0xcb00, 8) | inferred |
| 120 | 0x3e39ec | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 121 | 0x3e39ec | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 122 | 0x3e39ec | (unique, 0x10000131, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 123 | 0x3e39ec | (unique, 0x10000239, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000239, 8) | (unique, 0xcb00, 8) | inferred |
| 124 | 0x3e39f0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3e39f0 | *((unique, 0x10000241, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (unique, 0x4d600, 2) | exact |
| 126 | 0x3e39f0 | (unique, 0x10000139, 8) = (register, 0x4040, 8) - (const, 0xe, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0xe, 8) | exact |
| 127 | 0x3e39f0 | (unique, 0x10000241, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000241, 8) | (unique, 0xcb00, 8) | inferred |
| 128 | 0x3e39f4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8) | inferred |
| 129 | 0x3e39f4 | *((unique, 0x10000249, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x4d600, 2) | exact |
| 130 | 0x3e39f4 | (unique, 0x10000141, 8) = (register, 0x4040, 8) - (const, 0xa, 8) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 131 | 0x3e39f4 | (unique, 0x10000249, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000249, 8) | (unique, 0xcb00, 8) | inferred |
| 132 | 0x3e39f8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3e39f8 | *((unique, 0x10000251, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x4d600, 2) | exact |
| 134 | 0x3e39f8 | (unique, 0x10000149, 8) = (register, 0x4040, 8) - (const, 0x6, 8) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x6, 8) | exact |
| 135 | 0x3e39f8 | (unique, 0x10000251, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000251, 8) | (unique, 0xcb00, 8) | inferred |
| 136 | 0x3e39fc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 137 | 0x3e39fc | *((unique, 0x10000259, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x4d600, 2) | exact |
| 138 | 0x3e39fc | (unique, 0x10000151, 8) = (register, 0x4040, 8) - (const, 0x2, 8) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 139 | 0x3e39fc | (unique, 0x10000259, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000259, 8) | (unique, 0xcb00, 8) | inferred |
| 140 | 0x3e3a08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 141 | 0x3e3a08 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3944\n0x3e3a08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e3944 | 0x3e3a08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e3944\n0x3e3a0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e3944 | 0x3e3a0b | 50 |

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
| global_write | addr: (unique, 0x10000181, 8) |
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
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_2to1_m2s["INT123_synth_2to1_m2s"]
    None_callee[""]
    INT123_synth_2to1_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e3970` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be48` | — | — | INDIRECTION | No | Yes |
| `0x89c3b0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_2to1_m2s | — | WRITE | Yes | Yes |
