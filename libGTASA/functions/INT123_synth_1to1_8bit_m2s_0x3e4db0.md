# Function: `INT123_synth_1to1_8bit_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e4db0` |
| **Signature** | `int INT123_synth_1to1_8bit_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3e4db0` .. `0x3e4ef7` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f7d97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e4db0
 * Signature: int INT123_synth_1to1_8bit_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* synth_mono.h:49
   DWARF DIE: 1f7d97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_1to1_8bit_m2s(double *bandPtr,mpg123_handle *fr)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  uchar uVar4;
  int iVar5;
  size_t sVar6;
  uchar *puVar7;
  
                    /* Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???] */
  puVar7 = (fr->buffer).data;
  iVar5 = (*(fr->synths).plain[0][1])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = puVar7[sVar6 - 0x3e];
  uVar2 = puVar7[sVar6 - 0x3c];
  uVar3 = puVar7[sVar6 - 0x3a];
  puVar7[sVar6 - 0x3f] = puVar7[sVar6 - 0x40];
  uVar4 = puVar7[sVar6 - 0x38];
  puVar7[sVar6 - 0x3d] = uVar1;
  uVar1 = puVar7[sVar6 - 0x36];
  puVar7[sVar6 - 0x3b] = uVar2;
  uVar2 = puVar7[sVar6 - 0x34];
  puVar7[sVar6 - 0x39] = uVar3;
  uVar3 = puVar7[sVar6 - 0x32];
  puVar7[sVar6 - 0x37] = uVar4;
  uVar4 = puVar7[sVar6 - 0x30];
  puVar7[sVar6 - 0x35] = uVar1;
  uVar1 = puVar7[sVar6 - 0x2e];
  puVar7[sVar6 - 0x33] = uVar2;
  uVar2 = puVar7[sVar6 - 0x2c];
  puVar7[sVar6 - 0x31] = uVar3;
  uVar3 = puVar7[sVar6 - 0x2a];
  puVar7[sVar6 - 0x2f] = uVar4;
  uVar4 = puVar7[sVar6 - 0x28];
  puVar7[sVar6 - 0x2d] = uVar1;
  uVar1 = puVar7[sVar6 - 0x26];
  puVar7[sVar6 - 0x2b] = uVar2;
  uVar2 = puVar7[sVar6 - 0x24];
  puVar7[sVar6 - 0x29] = uVar3;
  uVar3 = puVar7[sVar6 - 0x22];
  puVar7[sVar6 - 0x27] = uVar4;
  uVar4 = puVar7[sVar6 - 0x20];
  puVar7[sVar6 - 0x25] = uVar1;
  uVar1 = puVar7[sVar6 - 0x1e];
  puVar7[sVar6 - 0x23] = uVar2;
  uVar2 = puVar7[sVar6 - 0x1c];
  puVar7[sVar6 - 0x21] = uVar3;
  uVar3 = puVar7[sVar6 - 0x1a];
  puVar7[sVar6 - 0x1f] = uVar4;
  uVar4 = puVar7[sVar6 - 0x18];
  puVar7[sVar6 - 0x1d] = uVar1;
  uVar1 = puVar7[sVar6 - 0x16];
  puVar7[sVar6 - 0x1b] = uVar2;
  uVar2 = puVar7[sVar6 - 0x14];
  puVar7[sVar6 - 0x19] = uVar3;
  uVar3 = puVar7[sVar6 - 0x12];
  puVar7[sVar6 - 0x17] = uVar4;
  uVar4 = puVar7[sVar6 - 0x10];
  puVar7[sVar6 - 0x15] = uVar1;
  uVar1 = puVar7[sVar6 - 0xe];
  puVar7[sVar6 - 0x13] = uVar2;
  uVar2 = puVar7[sVar6 - 0xc];
  puVar7[sVar6 - 0x11] = uVar3;
  uVar3 = puVar7[sVar6 - 10];
  puVar7[sVar6 - 0xf] = uVar4;
  uVar4 = puVar7[sVar6 - 8];
  puVar7[sVar6 - 0xd] = uVar1;
  uVar1 = puVar7[sVar6 - 6];
  puVar7[sVar6 - 0xb] = uVar2;
  uVar2 = puVar7[sVar6 - 4];
  puVar7[sVar6 - 9] = uVar3;
  uVar3 = puVar7[sVar6 - 2];
  puVar7[sVar6 - 7] = uVar4;
  puVar7[sVar6 - 5] = uVar1;
  puVar7[sVar6 - 3] = uVar2;
  puVar7[sVar6 - 1] = uVar3;
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e4dc8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e4dc8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e4dc8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e4dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e4dcc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e4dcc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e4dcc` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e4dcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3e4ddc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 9 | `0x3e4de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x3e4de4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e4de4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e4dec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e4dec` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 14 | `0x3e4dec` | **INT_SUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 15 | `0x3e4df0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3e4df0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 17 | `0x3e4df0` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x3e, 8)` | Integer subtraction |
| 18 | `0x3e4df4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3e4df4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 20 | `0x3e4df4` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 21 | `0x3e4df8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e4df8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 23 | `0x3e4df8` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8)` | Integer subtraction |
| 24 | `0x3e4dfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3e4dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 26 | `0x3e4dfc` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Integer subtraction |
| 27 | `0x3e4e00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3e4e00` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 29 | `0x3e4e00` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 30 | `0x3e4e04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3e4e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 32 | `0x3e4e04` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x3d, 8)` | Integer subtraction |
| 33 | `0x3e4e08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3e4e08` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 35 | `0x3e4e08` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x36, 8)` | Integer subtraction |
| 36 | `0x3e4e0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3e4e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 38 | `0x3e4e0c` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x3b, 8)` | Integer subtraction |
| 39 | `0x3e4e10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3e4e10` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 41 | `0x3e4e10` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 42 | `0x3e4e14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3e4e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 44 | `0x3e4e14` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x39, 8)` | Integer subtraction |
| 45 | `0x3e4e18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3e4e18` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 47 | `0x3e4e18` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Integer subtraction |
| 48 | `0x3e4e1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3e4e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 50 | `0x3e4e1c` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x37, 8)` | Integer subtraction |
| 51 | `0x3e4e20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3e4e20` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 53 | `0x3e4e20` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 54 | `0x3e4e24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3e4e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 56 | `0x3e4e24` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x35, 8)` | Integer subtraction |
| 57 | `0x3e4e28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3e4e28` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 59 | `0x3e4e28` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Integer subtraction |
| 60 | `0x3e4e2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3e4e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 62 | `0x3e4e2c` | **INT_SUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x33, 8)` | Integer subtraction |
| 63 | `0x3e4e30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3e4e30` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 65 | `0x3e4e30` | **INT_SUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 66 | `0x3e4e34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3e4e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 68 | `0x3e4e34` | **INT_SUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x31, 8)` | Integer subtraction |
| 69 | `0x3e4e38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3e4e38` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 71 | `0x3e4e38` | **INT_SUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Integer subtraction |
| 72 | `0x3e4e3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e4e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 74 | `0x3e4e3c` | **INT_SUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x2f, 8)` | Integer subtraction |
| 75 | `0x3e4e40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3e4e40` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 77 | `0x3e4e40` | **INT_SUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 78 | `0x3e4e44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3e4e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 80 | `0x3e4e44` | **INT_SUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8)` | Integer subtraction |
| 81 | `0x3e4e48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3e4e48` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 83 | `0x3e4e48` | **INT_SUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x26, 8)` | Integer subtraction |
| 84 | `0x3e4e4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3e4e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 86 | `0x3e4e4c` | **INT_SUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x2b, 8)` | Integer subtraction |
| 87 | `0x3e4e50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3e4e50` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 89 | `0x3e4e50` | **INT_SUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 90 | `0x3e4e54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3e4e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 92 | `0x3e4e54` | **INT_SUB** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (const, 0x29, 8)` | Integer subtraction |
| 93 | `0x3e4e58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3e4e58` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 95 | `0x3e4e58` | **INT_SUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Integer subtraction |
| 96 | `0x3e4e5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3e4e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 98 | `0x3e4e5c` | **INT_SUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x27, 8)` | Integer subtraction |
| 99 | `0x3e4e60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3e4e60` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 101 | `0x3e4e60` | **INT_SUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 102 | `0x3e4e64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3e4e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 104 | `0x3e4e64` | **INT_SUB** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0x25, 8)` | Integer subtraction |
| 105 | `0x3e4e68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3e4e68` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 107 | `0x3e4e68` | **INT_SUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer subtraction |
| 108 | `0x3e4e6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3e4e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 110 | `0x3e4e6c` | **INT_SUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Integer subtraction |
| 111 | `0x3e4e70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e4e70` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 113 | `0x3e4e70` | **INT_SUB** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 114 | `0x3e4e74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3e4e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 116 | `0x3e4e74` | **INT_SUB** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Integer subtraction |
| 117 | `0x3e4e78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3e4e78` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 119 | `0x3e4e78` | **INT_SUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Integer subtraction |
| 120 | `0x3e4e7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3e4e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 122 | `0x3e4e7c` | **INT_SUB** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer subtraction |
| 123 | `0x3e4e80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3e4e80` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 125 | `0x3e4e80` | **INT_SUB** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 126 | `0x3e4e84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3e4e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 128 | `0x3e4e84` | **INT_SUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Integer subtraction |
| 129 | `0x3e4e88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3e4e88` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 131 | `0x3e4e88` | **INT_SUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Integer subtraction |
| 132 | `0x3e4e8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3e4e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 134 | `0x3e4e8c` | **INT_SUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x1b, 8)` | Integer subtraction |
| 135 | `0x3e4e90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e4e90` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 137 | `0x3e4e90` | **INT_SUB** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 138 | `0x3e4e94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3e4e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 140 | `0x3e4e94` | **INT_SUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Integer subtraction |
| 141 | `0x3e4e98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3e4e98` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 143 | `0x3e4e98` | **INT_SUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer subtraction |
| 144 | `0x3e4e9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3e4e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 146 | `0x3e4e9c` | **INT_SUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x17, 8)` | Integer subtraction |
| 147 | `0x3e4ea0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3e4ea0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 149 | `0x3e4ea0` | **INT_SUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 150 | `0x3e4ea4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3e4ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 152 | `0x3e4ea4` | **INT_SUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Integer subtraction |
| 153 | `0x3e4ea8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3e4ea8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 155 | `0x3e4ea8` | **INT_SUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 156 | `0x3e4eac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3e4eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 158 | `0x3e4eac` | **INT_SUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (const, 0x13, 8)` | Integer subtraction |
| 159 | `0x3e4eb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3e4eb0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 161 | `0x3e4eb0` | **INT_SUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 162 | `0x3e4eb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3e4eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 164 | `0x3e4eb4` | **INT_SUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Integer subtraction |
| 165 | `0x3e4eb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3e4eb8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 167 | `0x3e4eb8` | **INT_SUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 168 | `0x3e4ebc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3e4ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 170 | `0x3e4ebc` | **INT_SUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer subtraction |
| 171 | `0x3e4ec0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3e4ec0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 173 | `0x3e4ec0` | **INT_SUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 174 | `0x3e4ec4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3e4ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 176 | `0x3e4ec4` | **INT_SUB** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Integer subtraction |
| 177 | `0x3e4ec8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3e4ec8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 179 | `0x3e4ec8` | **INT_SUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 180 | `0x3e4ecc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3e4ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 182 | `0x3e4ecc` | **INT_SUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer subtraction |
| 183 | `0x3e4ed0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3e4ed0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 185 | `0x3e4ed0` | **INT_SUB** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 186 | `0x3e4ed4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3e4ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 188 | `0x3e4ed4` | **INT_SUB** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer subtraction |
| 189 | `0x3e4ed8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3e4ed8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 191 | `0x3e4ed8` | **INT_SUB** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 192 | `0x3e4edc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3e4edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 194 | `0x3e4edc` | **INT_SUB** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer subtraction |
| 195 | `0x3e4ee0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3e4ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 197 | `0x3e4ee0` | **INT_SUB** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer subtraction |
| 198 | `0x3e4ee4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3e4ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 200 | `0x3e4ee4` | **INT_SUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer subtraction |
| 201 | `0x3e4ee8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3e4ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 203 | `0x3e4ee8` | **INT_SUB** | `(unique, 0x10000249, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 204 | `0x3e4ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 205 | `0x3e4ef4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 521 | 477 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 242 | 216 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 80 | 102 | 22 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 104 | 126 | 22 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 128 | 150 | 22 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 152 | 174 | 22 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 176 | 198 | 22 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 200 | 222 | 22 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 224 | 240 | 16 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 86 | 108 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 110 | 132 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 134 | 156 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 158 | 180 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 182 | 204 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 206 | 228 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 230 | 243 | 13 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 68 | 90 | 22 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 92 | 114 | 22 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 116 | 138 | 22 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 140 | 162 | 22 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 164 | 186 | 22 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 188 | 210 | 22 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 212 | 234 | 22 |
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 299 | 261 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 74 | 96 | 22 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 98 | 120 | 22 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 122 | 144 | 22 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 146 | 168 | 22 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 170 | 192 | 22 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 194 | 216 | 22 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 218 | 237 | 19 |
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

Nodes: 414 | Edges: 413

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e4db0 | — |
| stmt_0 | StmtNode | load | 0x3e4dc8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e4dc8 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e4dc8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e4dcc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e4dcc | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e4dcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e4dcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e4dcc | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3e4ddc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x3e4de4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e4de4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e4de4 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e4dec | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x3e4dec | 13 |
| expr_27 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e4dec | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e4df0 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | load | 0x3e4df0 | 16 |
| expr_33 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e4df0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x3e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e4df4 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | load | 0x3e4df4 | 19 |
| expr_39 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e4df4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e4df8 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x3e4df8 | 22 |
| expr_45 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e4df8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x3a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e4dfc | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | store | 0x3e4dfc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e4dfc | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e4e00 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | load | 0x3e4e00 | 28 |
| expr_57 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e4e00 | 29 |
| expr_59 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e4e04 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | store | 0x3e4e04 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e4e04 | 32 |
| expr_65 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x3d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e4e08 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x3e4e08 | 34 |
| expr_69 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e4e08 | 35 |
| expr_71 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x36, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e4e0c | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | store | 0x3e4e0c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e4e0c | 38 |
| expr_77 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x3b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e4e10 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | load | 0x3e4e10 | 40 |
| expr_81 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e4e10 | 41 |
| expr_83 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e4e14 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | store | 0x3e4e14 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e4e14 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x39, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e4e18 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | load | 0x3e4e18 | 46 |
| expr_93 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e4e18 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e4e1c | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | store | 0x3e4e1c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e4e1c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x37, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e4e20 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | load | 0x3e4e20 | 52 |
| expr_105 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e4e20 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e4e24 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | store | 0x3e4e24 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e4e24 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x35, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e4e28 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x3e4e28 | 58 |
| expr_117 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e4e28 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x2e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e4e2c | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | store | 0x3e4e2c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e4e2c | 62 |
| expr_125 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x33, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e4e30 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | load | 0x3e4e30 | 64 |
| expr_129 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e4e30 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e4e34 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | store | 0x3e4e34 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e4e34 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x31, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e4e38 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | load | 0x3e4e38 | 70 |
| expr_141 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e4e38 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0x2a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e4e3c | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | store | 0x3e4e3c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e4e3c | 74 |
| expr_149 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x2f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e4e40 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | load | 0x3e4e40 | 76 |
| expr_153 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e4e40 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e4e44 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | store | 0x3e4e44 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e4e44 | 80 |
| expr_161 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0x2d, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e4e48 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | load | 0x3e4e48 | 82 |
| expr_165 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e4e48 | 83 |
| expr_167 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x26, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e4e4c | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | store | 0x3e4e4c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e4e4c | 86 |
| expr_173 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x2b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e4e50 | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x3e4e50 | 88 |
| expr_177 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e4e50 | 89 |
| expr_179 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e4e54 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | store | 0x3e4e54 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e4e54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (const, 0x29, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e4e58 | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | load | 0x3e4e58 | 94 |
| expr_189 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e4e58 | 95 |
| expr_191 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e4e5c | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | store | 0x3e4e5c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e4e5c | 98 |
| expr_197 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x27, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e4e60 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | load | 0x3e4e60 | 100 |
| expr_201 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e4e60 | 101 |
| expr_203 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e4e64 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | store | 0x3e4e64 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e4e64 | 104 |
| expr_209 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0x25, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e4e68 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | load | 0x3e4e68 | 106 |
| expr_213 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e4e68 | 107 |
| expr_215 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e4e6c | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | store | 0x3e4e6c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e4e6c | 110 |
| expr_221 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e4e70 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | load | 0x3e4e70 | 112 |
| expr_225 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e4e70 | 113 |
| expr_227 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e4e74 | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | store | 0x3e4e74 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e4e74 | 116 |
| expr_233 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x21, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e4e78 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | load | 0x3e4e78 | 118 |
| expr_237 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e4e78 | 119 |
| expr_239 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e4e7c | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | store | 0x3e4e7c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e4e7c | 122 |
| expr_245 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e4e80 | 123 |
| expr_247 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0... | — | — |
| stmt_248 | StmtNode | load | 0x3e4e80 | 124 |
| expr_249 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e4e80 | 125 |
| expr_251 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e4e84 | 126 |
| expr_253 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0... | — | — |
| stmt_254 | StmtNode | store | 0x3e4e84 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e4e84 | 128 |
| expr_257 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x1d, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e4e88 | 129 |
| expr_259 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | load | 0x3e4e88 | 130 |
| expr_261 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e4e88 | 131 |
| expr_263 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x16, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e4e8c | 132 |
| expr_265 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0... | — | — |
| stmt_266 | StmtNode | store | 0x3e4e8c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e4e8c | 134 |
| expr_269 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x1b, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e4e90 | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | load | 0x3e4e90 | 136 |
| expr_273 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e4e90 | 137 |
| expr_275 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e4e94 | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | store | 0x3e4e94 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e4e94 | 140 |
| expr_281 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4040, 8), (const, 0x19, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e4e98 | 141 |
| expr_283 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | load | 0x3e4e98 | 142 |
| expr_285 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e4e98 | 143 |
| expr_287 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e4e9c | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | store | 0x3e4e9c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e4e9c | 146 |
| expr_293 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x17, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e4ea0 | 147 |
| expr_295 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | load | 0x3e4ea0 | 148 |
| expr_297 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e4ea0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e4ea4 | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0... | — | — |
| stmt_302 | StmtNode | store | 0x3e4ea4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e4ea4 | 152 |
| expr_305 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x15, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e4ea8 | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0... | — | — |
| stmt_308 | StmtNode | load | 0x3e4ea8 | 154 |
| expr_309 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e4ea8 | 155 |
| expr_311 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e4eac | 156 |
| expr_313 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | store | 0x3e4eac | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e4eac | 158 |
| expr_317 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (const, 0x13, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e4eb0 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0... | — | — |
| stmt_320 | StmtNode | load | 0x3e4eb0 | 160 |
| expr_321 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e4eb0 | 161 |
| expr_323 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e4eb4 | 162 |
| expr_325 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0... | — | — |
| stmt_326 | StmtNode | store | 0x3e4eb4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e4eb4 | 164 |
| expr_329 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x11, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e4eb8 | 165 |
| expr_331 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0... | — | — |
| stmt_332 | StmtNode | load | 0x3e4eb8 | 166 |
| expr_333 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e4eb8 | 167 |
| expr_335 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e4ebc | 168 |
| expr_337 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0... | — | — |
| stmt_338 | StmtNode | store | 0x3e4ebc | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e4ebc | 170 |
| expr_341 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e4ec0 | 171 |
| expr_343 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | load | 0x3e4ec0 | 172 |
| expr_345 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e4ec0 | 173 |
| expr_347 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e4ec4 | 174 |
| expr_349 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0... | — | — |
| stmt_350 | StmtNode | store | 0x3e4ec4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e4ec4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0xd, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e4ec8 | 177 |
| expr_355 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0... | — | — |
| stmt_356 | StmtNode | load | 0x3e4ec8 | 178 |
| expr_357 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e4ec8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e4ecc | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | store | 0x3e4ecc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e4ecc | 182 |
| expr_365 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e4ed0 | 183 |
| expr_367 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | load | 0x3e4ed0 | 184 |
| expr_369 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e4ed0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e4ed4 | 186 |
| expr_373 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | store | 0x3e4ed4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3e4ed4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e4ed8 | 189 |
| expr_379 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0... | — | — |
| stmt_380 | StmtNode | load | 0x3e4ed8 | 190 |
| expr_381 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e4ed8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000229, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e4edc | 192 |
| expr_385 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | store | 0x3e4edc | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e4edc | 194 |
| expr_389 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e4ee0 | 195 |
| expr_391 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0... | — | — |
| stmt_392 | StmtNode | store | 0x3e4ee0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e4ee0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000239, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e4ee4 | 198 |
| expr_397 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0... | — | — |
| stmt_398 | StmtNode | store | 0x3e4ee4 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3e4ee4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e4ee8 | 201 |
| expr_403 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | store | 0x3e4ee8 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3e4ee8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000249, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | return | 0x3e4ef4 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e4ef4 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e4dc8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e4dc8 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e4dc8 | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e4dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e4dcc | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e4dcc | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e4dcc | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e4dcc | (unique, 0xe300, 8) = ptradd((unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3e4ddc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 9 | 0x3e4de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x3e4de4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 11 | 0x3e4de4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 12 | 0x3e4dec | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3e4dec | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 14 | 0x3e4dec | (unique, 0x10000051, 8) = (register, 0x4040, 8) - (const, 0x40, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 15 | 0x3e4df0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3e4df0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 17 | 0x3e4df0 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0x3e, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x3e, 8) | exact |
| 18 | 0x3e4df4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 19 | 0x3e4df4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 20 | 0x3e4df4 | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0x3c, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | exact |
| 21 | 0x3e4df8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3e4df8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 23 | 0x3e4df8 | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0x3a, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x3a, 8) | exact |
| 24 | 0x3e4dfc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3e4dfc | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 26 | 0x3e4dfc | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0x3f, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | exact |
| 27 | 0x3e4e00 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3e4e00 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 29 | 0x3e4e00 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x38, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 30 | 0x3e4e04 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 31 | 0x3e4e04 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 32 | 0x3e4e04 | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0x3d, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x3d, 8) | exact |
| 33 | 0x3e4e08 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3e4e08 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 35 | 0x3e4e08 | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x36, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x36, 8) | exact |
| 36 | 0x3e4e0c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3e4e0c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 38 | 0x3e4e0c | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0x3b, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x3b, 8) | exact |
| 39 | 0x3e4e10 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3e4e10 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 41 | 0x3e4e10 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x34, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 42 | 0x3e4e14 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3e4e14 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 44 | 0x3e4e14 | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x39, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x39, 8) | exact |
| 45 | 0x3e4e18 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3e4e18 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 47 | 0x3e4e18 | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x32, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x32, 8) | exact |
| 48 | 0x3e4e1c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3e4e1c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 50 | 0x3e4e1c | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x37, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x37, 8) | exact |
| 51 | 0x3e4e20 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3e4e20 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 53 | 0x3e4e20 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 54 | 0x3e4e24 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3e4e24 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 56 | 0x3e4e24 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0x35, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x35, 8) | exact |
| 57 | 0x3e4e28 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3e4e28 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 59 | 0x3e4e28 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0x2e, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x2e, 8) | exact |
| 60 | 0x3e4e2c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3e4e2c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 62 | 0x3e4e2c | (unique, 0x100000d1, 8) = (register, 0x4040, 8) - (const, 0x33, 8) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x33, 8) | exact |
| 63 | 0x3e4e30 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3e4e30 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 65 | 0x3e4e30 | (unique, 0x100000d9, 8) = (register, 0x4040, 8) - (const, 0x2c, 8) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 66 | 0x3e4e34 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3e4e34 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 68 | 0x3e4e34 | (unique, 0x100000e1, 8) = (register, 0x4040, 8) - (const, 0x31, 8) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x31, 8) | exact |
| 69 | 0x3e4e38 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3e4e38 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 71 | 0x3e4e38 | (unique, 0x100000e9, 8) = (register, 0x4040, 8) - (const, 0x2a, 8) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0x2a, 8) | exact |
| 72 | 0x3e4e3c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e4e3c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 74 | 0x3e4e3c | (unique, 0x100000f1, 8) = (register, 0x4040, 8) - (const, 0x2f, 8) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x2f, 8) | exact |
| 75 | 0x3e4e40 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3e4e40 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 77 | 0x3e4e40 | (unique, 0x100000f9, 8) = (register, 0x4040, 8) - (const, 0x28, 8) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 78 | 0x3e4e44 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3e4e44 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 80 | 0x3e4e44 | (unique, 0x10000101, 8) = (register, 0x4040, 8) - (const, 0x2d, 8) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0x2d, 8) | exact |
| 81 | 0x3e4e48 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3e4e48 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 83 | 0x3e4e48 | (unique, 0x10000109, 8) = (register, 0x4040, 8) - (const, 0x26, 8) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x26, 8) | exact |
| 84 | 0x3e4e4c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3e4e4c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 86 | 0x3e4e4c | (unique, 0x10000111, 8) = (register, 0x4040, 8) - (const, 0x2b, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x2b, 8) | exact |
| 87 | 0x3e4e50 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3e4e50 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 89 | 0x3e4e50 | (unique, 0x10000119, 8) = (register, 0x4040, 8) - (const, 0x24, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 90 | 0x3e4e54 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3e4e54 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 92 | 0x3e4e54 | (unique, 0x10000121, 8) = (register, 0x4040, 8) - (const, 0x29, 8) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (const, 0x29, 8) | exact |
| 93 | 0x3e4e58 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3e4e58 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 95 | 0x3e4e58 | (unique, 0x10000129, 8) = (register, 0x4040, 8) - (const, 0x22, 8) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x22, 8) | exact |
| 96 | 0x3e4e5c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3e4e5c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 98 | 0x3e4e5c | (unique, 0x10000131, 8) = (register, 0x4040, 8) - (const, 0x27, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x27, 8) | exact |
| 99 | 0x3e4e60 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8) | inferred |
| 100 | 0x3e4e60 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 101 | 0x3e4e60 | (unique, 0x10000139, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 102 | 0x3e4e64 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3e4e64 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 104 | 0x3e4e64 | (unique, 0x10000141, 8) = (register, 0x4040, 8) - (const, 0x25, 8) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0x25, 8) | exact |
| 105 | 0x3e4e68 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3e4e68 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 107 | 0x3e4e68 | (unique, 0x10000149, 8) = (register, 0x4040, 8) - (const, 0x1e, 8) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | exact |
| 108 | 0x3e4e6c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3e4e6c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 110 | 0x3e4e6c | (unique, 0x10000151, 8) = (register, 0x4040, 8) - (const, 0x23, 8) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x23, 8) | exact |
| 111 | 0x3e4e70 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000159, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3e4e70 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 113 | 0x3e4e70 | (unique, 0x10000159, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 114 | 0x3e4e74 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000161, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3e4e74 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 116 | 0x3e4e74 | (unique, 0x10000161, 8) = (register, 0x4040, 8) - (const, 0x21, 8) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x21, 8) | exact |
| 117 | 0x3e4e78 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000169, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3e4e78 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 119 | 0x3e4e78 | (unique, 0x10000169, 8) = (register, 0x4040, 8) - (const, 0x1a, 8) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x1a, 8) | exact |
| 120 | 0x3e4e7c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000171, 8), (const, 0x1, 8) | inferred |
| 121 | 0x3e4e7c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 122 | 0x3e4e7c | (unique, 0x10000171, 8) = (register, 0x4040, 8) - (const, 0x1f, 8) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | exact |
| 123 | 0x3e4e80 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000179, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3e4e80 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 125 | 0x3e4e80 | (unique, 0x10000179, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 126 | 0x3e4e84 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000181, 8), (const, 0x1, 8) | inferred |
| 127 | 0x3e4e84 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 128 | 0x3e4e84 | (unique, 0x10000181, 8) = (register, 0x4040, 8) - (const, 0x1d, 8) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x1d, 8) | exact |
| 129 | 0x3e4e88 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3e4e88 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 131 | 0x3e4e88 | (unique, 0x10000189, 8) = (register, 0x4040, 8) - (const, 0x16, 8) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x16, 8) | exact |
| 132 | 0x3e4e8c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3e4e8c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 134 | 0x3e4e8c | (unique, 0x10000191, 8) = (register, 0x4040, 8) - (const, 0x1b, 8) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x1b, 8) | exact |
| 135 | 0x3e4e90 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000199, 8), (const, 0x1, 8) | inferred |
| 136 | 0x3e4e90 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 137 | 0x3e4e90 | (unique, 0x10000199, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 138 | 0x3e4e94 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001a1, 8), (const, 0x1, 8) | inferred |
| 139 | 0x3e4e94 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 140 | 0x3e4e94 | (unique, 0x100001a1, 8) = (register, 0x4040, 8) - (const, 0x19, 8) | (unique, 0x100001a1, 8) | (register, 0x4040, 8), (const, 0x19, 8) | exact |
| 141 | 0x3e4e98 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3e4e98 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 143 | 0x3e4e98 | (unique, 0x100001a9, 8) = (register, 0x4040, 8) - (const, 0x12, 8) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 144 | 0x3e4e9c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3e4e9c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 146 | 0x3e4e9c | (unique, 0x100001b1, 8) = (register, 0x4040, 8) - (const, 0x17, 8) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x17, 8) | exact |
| 147 | 0x3e4ea0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001b9, 8), (const, 0x1, 8) | inferred |
| 148 | 0x3e4ea0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 149 | 0x3e4ea0 | (unique, 0x100001b9, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 150 | 0x3e4ea4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001c1, 8), (const, 0x1, 8) | inferred |
| 151 | 0x3e4ea4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 152 | 0x3e4ea4 | (unique, 0x100001c1, 8) = (register, 0x4040, 8) - (const, 0x15, 8) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x15, 8) | exact |
| 153 | 0x3e4ea8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001c9, 8), (const, 0x1, 8) | inferred |
| 154 | 0x3e4ea8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 155 | 0x3e4ea8 | (unique, 0x100001c9, 8) = (register, 0x4040, 8) - (const, 0xe, 8) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0xe, 8) | exact |
| 156 | 0x3e4eac | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3e4eac | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 158 | 0x3e4eac | (unique, 0x100001d1, 8) = (register, 0x4040, 8) - (const, 0x13, 8) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (const, 0x13, 8) | exact |
| 159 | 0x3e4eb0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001d9, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3e4eb0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 161 | 0x3e4eb0 | (unique, 0x100001d9, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 162 | 0x3e4eb4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001e1, 8), (const, 0x1, 8) | inferred |
| 163 | 0x3e4eb4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 164 | 0x3e4eb4 | (unique, 0x100001e1, 8) = (register, 0x4040, 8) - (const, 0x11, 8) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x11, 8) | exact |
| 165 | 0x3e4eb8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001e9, 8), (const, 0x1, 8) | inferred |
| 166 | 0x3e4eb8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 167 | 0x3e4eb8 | (unique, 0x100001e9, 8) = (register, 0x4040, 8) - (const, 0xa, 8) | (unique, 0x100001e9, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 168 | 0x3e4ebc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001f1, 8), (const, 0x1, 8) | inferred |
| 169 | 0x3e4ebc | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 170 | 0x3e4ebc | (unique, 0x100001f1, 8) = (register, 0x4040, 8) - (const, 0xf, 8) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0xf, 8) | exact |
| 171 | 0x3e4ec0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100001f9, 8), (const, 0x1, 8) | inferred |
| 172 | 0x3e4ec0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 173 | 0x3e4ec0 | (unique, 0x100001f9, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x100001f9, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 174 | 0x3e4ec4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000201, 8), (const, 0x1, 8) | inferred |
| 175 | 0x3e4ec4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 176 | 0x3e4ec4 | (unique, 0x10000201, 8) = (register, 0x4040, 8) - (const, 0xd, 8) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0xd, 8) | exact |
| 177 | 0x3e4ec8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000209, 8), (const, 0x1, 8) | inferred |
| 178 | 0x3e4ec8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 179 | 0x3e4ec8 | (unique, 0x10000209, 8) = (register, 0x4040, 8) - (const, 0x6, 8) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x6, 8) | exact |
| 180 | 0x3e4ecc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000211, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3e4ecc | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 182 | 0x3e4ecc | (unique, 0x10000211, 8) = (register, 0x4040, 8) - (const, 0xb, 8) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0xb, 8) | exact |
| 183 | 0x3e4ed0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000219, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3e4ed0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 185 | 0x3e4ed0 | (unique, 0x10000219, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x10000219, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 186 | 0x3e4ed4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000221, 8), (const, 0x1, 8) | inferred |
| 187 | 0x3e4ed4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 188 | 0x3e4ed4 | (unique, 0x10000221, 8) = (register, 0x4040, 8) - (const, 0x9, 8) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (const, 0x9, 8) | exact |
| 189 | 0x3e4ed8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000229, 8), (const, 0x1, 8) | inferred |
| 190 | 0x3e4ed8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 191 | 0x3e4ed8 | (unique, 0x10000229, 8) = (register, 0x4040, 8) - (const, 0x2, 8) | (unique, 0x10000229, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 192 | 0x3e4edc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000231, 8), (const, 0x1, 8) | inferred |
| 193 | 0x3e4edc | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 194 | 0x3e4edc | (unique, 0x10000231, 8) = (register, 0x4040, 8) - (const, 0x7, 8) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 195 | 0x3e4ee0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000239, 8), (const, 0x1, 8) | inferred |
| 196 | 0x3e4ee0 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 197 | 0x3e4ee0 | (unique, 0x10000239, 8) = (register, 0x4040, 8) - (const, 0x5, 8) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (const, 0x5, 8) | exact |
| 198 | 0x3e4ee4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000241, 8), (const, 0x1, 8) | inferred |
| 199 | 0x3e4ee4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 200 | 0x3e4ee4 | (unique, 0x10000241, 8) = (register, 0x4040, 8) - (const, 0x3, 8) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 201 | 0x3e4ee8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000249, 8), (const, 0x1, 8) | inferred |
| 202 | 0x3e4ee8 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 203 | 0x3e4ee8 | (unique, 0x10000249, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x10000249, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 204 | 0x3e4ef4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 205 | 0x3e4ef4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e4db0\n0x3e4ef4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e4db0 | 0x3e4ef4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e4db0\n0x3e4ef7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e4db0 | 0x3e4ef7 | 82 |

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
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_1to1_8bit_m2s["INT123_synth_1to1_8bit_m2s"]
    None_callee[""]
    INT123_synth_1to1_8bit_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e4ddc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be90` | — | — | INDIRECTION | No | Yes |
| `0x89c508` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_1to1_8bit_m2s | — | WRITE | Yes | Yes |
