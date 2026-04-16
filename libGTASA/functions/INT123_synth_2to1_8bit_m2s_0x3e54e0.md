# Function: `INT123_synth_2to1_8bit_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e54e0` |
| **Signature** | `int INT123_synth_2to1_8bit_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3e54e0` .. `0x3e55a7` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f7e89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e54e0
 * Signature: int INT123_synth_2to1_8bit_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: uchar | uchar
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_mono.h:49
   DWARF DIE: 1f7e89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_2to1_8bit_m2s(double *bandPtr,mpg123_handle *fr)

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
  iVar5 = (*(fr->synths).plain[1][1])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = puVar7[sVar6 - 0x1e];
  uVar2 = puVar7[sVar6 - 0x1c];
  uVar3 = puVar7[sVar6 - 0x1a];
  puVar7[sVar6 - 0x1f] = puVar7[sVar6 - 0x20];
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
| 0 | `0x3e54f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e54f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e54f8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e54fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e54fc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e54fc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e54fc` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3e54fc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e54fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000159, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3e550c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 10 | `0x3e5514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3e5514` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e5514` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e551c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3e551c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x3e551c` | **INT_SUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 16 | `0x3e5520` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3e5520` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x3e5520` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer subtraction |
| 19 | `0x3e5524` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3e5524` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 21 | `0x3e5524` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 22 | `0x3e5528` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e5528` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 24 | `0x3e5528` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Integer subtraction |
| 25 | `0x3e552c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3e552c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 27 | `0x3e552c` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer subtraction |
| 28 | `0x3e5530` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3e5530` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x3e5530` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 31 | `0x3e5534` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3e5534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 33 | `0x3e5534` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Integer subtraction |
| 34 | `0x3e5538` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3e5538` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x3e5538` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Integer subtraction |
| 37 | `0x3e553c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3e553c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 39 | `0x3e553c` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x1b, 8)` | Integer subtraction |
| 40 | `0x3e5540` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3e5540` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 42 | `0x3e5540` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 43 | `0x3e5544` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3e5544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 45 | `0x3e5544` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Integer subtraction |
| 46 | `0x3e5548` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3e5548` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 48 | `0x3e5548` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer subtraction |
| 49 | `0x3e554c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e554c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 51 | `0x3e554c` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x17, 8)` | Integer subtraction |
| 52 | `0x3e5550` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e5550` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 54 | `0x3e5550` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 55 | `0x3e5554` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3e5554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 57 | `0x3e5554` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Integer subtraction |
| 58 | `0x3e5558` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3e5558` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 60 | `0x3e5558` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 61 | `0x3e555c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e555c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 63 | `0x3e555c` | **INT_SUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x13, 8)` | Integer subtraction |
| 64 | `0x3e5560` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e5560` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 66 | `0x3e5560` | **INT_SUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 67 | `0x3e5564` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3e5564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 69 | `0x3e5564` | **INT_SUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Integer subtraction |
| 70 | `0x3e5568` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3e5568` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 72 | `0x3e5568` | **INT_SUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 73 | `0x3e556c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3e556c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 75 | `0x3e556c` | **INT_SUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer subtraction |
| 76 | `0x3e5570` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3e5570` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 78 | `0x3e5570` | **INT_SUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 79 | `0x3e5574` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3e5574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 81 | `0x3e5574` | **INT_SUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Integer subtraction |
| 82 | `0x3e5578` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3e5578` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 84 | `0x3e5578` | **INT_SUB** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 85 | `0x3e557c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3e557c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 87 | `0x3e557c` | **INT_SUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer subtraction |
| 88 | `0x3e5580` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3e5580` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 90 | `0x3e5580` | **INT_SUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 91 | `0x3e5584` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3e5584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 93 | `0x3e5584` | **INT_SUB** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer subtraction |
| 94 | `0x3e5588` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3e5588` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 96 | `0x3e5588` | **INT_SUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 97 | `0x3e558c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3e558c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 99 | `0x3e558c` | **INT_SUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer subtraction |
| 100 | `0x3e5590` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3e5590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 102 | `0x3e5590` | **INT_SUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer subtraction |
| 103 | `0x3e5594` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3e5594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 105 | `0x3e5594` | **INT_SUB** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer subtraction |
| 106 | `0x3e5598` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3e5598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 108 | `0x3e5598` | **INT_SUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 109 | `0x3e55a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 110 | `0x3e55a4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 187 | 149 |
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 68 | 90 | 22 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 92 | 114 | 22 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 116 | 138 | 22 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 277 | 239 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 86 | 108 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 110 | 132 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 134 | 147 | 13 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 80 | 102 | 22 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 104 | 126 | 22 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 128 | 144 | 16 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 146 | 120 |
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 313 | 269 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 74 | 96 | 22 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 98 | 120 | 22 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 122 | 141 | 19 |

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

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e54e0 | — |
| stmt_0 | StmtNode | load | 0x3e54f8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e54f8 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e54f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e54fc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e54fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e54fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e54fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x3e54fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e54fc | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000159, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3e550c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x3e5514 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e5514 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e5514 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e551c | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x3e551c | 14 |
| expr_29 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e551c | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e5520 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x3e5520 | 17 |
| expr_35 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e5520 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e5524 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | load | 0x3e5524 | 20 |
| expr_41 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e5524 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e5528 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x3e5528 | 23 |
| expr_47 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e5528 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e552c | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | store | 0x3e552c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e552c | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e5530 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x3e5530 | 29 |
| expr_59 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e5530 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e5534 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | store | 0x3e5534 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e5534 | 33 |
| expr_67 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x1d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e5538 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | load | 0x3e5538 | 35 |
| expr_71 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e5538 | 36 |
| expr_73 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x16, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e553c | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | store | 0x3e553c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e553c | 39 |
| expr_79 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x1b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e5540 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | load | 0x3e5540 | 41 |
| expr_83 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e5540 | 42 |
| expr_85 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e5544 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | store | 0x3e5544 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e5544 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x19, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e5548 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | load | 0x3e5548 | 47 |
| expr_95 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e5548 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x12, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e554c | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | store | 0x3e554c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e554c | 51 |
| expr_103 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x17, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e5550 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | load | 0x3e5550 | 53 |
| expr_107 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e5550 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e5554 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | store | 0x3e5554 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e5554 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x15, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e5558 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x3e5558 | 59 |
| expr_119 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e5558 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e555c | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | store | 0x3e555c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e555c | 63 |
| expr_127 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x13, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e5560 | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | load | 0x3e5560 | 65 |
| expr_131 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e5560 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e5564 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | store | 0x3e5564 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e5564 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x11, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e5568 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | load | 0x3e5568 | 71 |
| expr_143 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e5568 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e556c | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | store | 0x3e556c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e556c | 75 |
| expr_151 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e5570 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | load | 0x3e5570 | 77 |
| expr_155 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e5570 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e5574 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | store | 0x3e5574 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e5574 | 81 |
| expr_163 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0xd, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e5578 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | load | 0x3e5578 | 83 |
| expr_167 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e5578 | 84 |
| expr_169 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e557c | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | store | 0x3e557c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e557c | 87 |
| expr_175 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e5580 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | load | 0x3e5580 | 89 |
| expr_179 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e5580 | 90 |
| expr_181 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e5584 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | store | 0x3e5584 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e5584 | 93 |
| expr_187 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e5588 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | load | 0x3e5588 | 95 |
| expr_191 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e5588 | 96 |
| expr_193 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e558c | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | store | 0x3e558c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e558c | 99 |
| expr_199 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e5590 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | store | 0x3e5590 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e5590 | 102 |
| expr_205 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e5594 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | store | 0x3e5594 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e5594 | 105 |
| expr_211 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e5598 | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | store | 0x3e5598 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e5598 | 108 |
| expr_217 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | return | 0x3e55a4 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e55a4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e54f8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e54f8 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e54f8 | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e54fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e54fc | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e54fc | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e54fc | (unique, 0x10000151, 8) = ptradd((unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000039, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3e54fc | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e54fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000159, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000159, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3e550c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 10 | 0x3e5514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3e5514 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 12 | 0x3e5514 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3e551c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3e551c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x3e551c | (unique, 0x10000051, 8) = (register, 0x4040, 8) - (const, 0x20, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 16 | 0x3e5520 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3e5520 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x3e5520 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0x1e, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | exact |
| 19 | 0x3e5524 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3e5524 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 21 | 0x3e5524 | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0x1c, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 22 | 0x3e5528 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3e5528 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 24 | 0x3e5528 | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0x1a, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x1a, 8) | exact |
| 25 | 0x3e552c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3e552c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 27 | 0x3e552c | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0x1f, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | exact |
| 28 | 0x3e5530 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3e5530 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x3e5530 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x18, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 31 | 0x3e5534 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3e5534 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 33 | 0x3e5534 | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0x1d, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x1d, 8) | exact |
| 34 | 0x3e5538 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3e5538 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x3e5538 | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x16, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x16, 8) | exact |
| 37 | 0x3e553c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e553c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 39 | 0x3e553c | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0x1b, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x1b, 8) | exact |
| 40 | 0x3e5540 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3e5540 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 42 | 0x3e5540 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x14, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 43 | 0x3e5544 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3e5544 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 45 | 0x3e5544 | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x19, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x19, 8) | exact |
| 46 | 0x3e5548 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3e5548 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 48 | 0x3e5548 | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x12, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x12, 8) | exact |
| 49 | 0x3e554c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e554c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 51 | 0x3e554c | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x17, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x17, 8) | exact |
| 52 | 0x3e5550 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3e5550 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 54 | 0x3e5550 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 55 | 0x3e5554 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3e5554 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 57 | 0x3e5554 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0x15, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x15, 8) | exact |
| 58 | 0x3e5558 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3e5558 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 60 | 0x3e5558 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0xe, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0xe, 8) | exact |
| 61 | 0x3e555c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d1, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e555c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 63 | 0x3e555c | (unique, 0x100000d1, 8) = (register, 0x4040, 8) - (const, 0x13, 8) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x13, 8) | exact |
| 64 | 0x3e5560 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e5560 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 66 | 0x3e5560 | (unique, 0x100000d9, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 67 | 0x3e5564 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e1, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3e5564 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 69 | 0x3e5564 | (unique, 0x100000e1, 8) = (register, 0x4040, 8) - (const, 0x11, 8) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x11, 8) | exact |
| 70 | 0x3e5568 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3e5568 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 72 | 0x3e5568 | (unique, 0x100000e9, 8) = (register, 0x4040, 8) - (const, 0xa, 8) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 73 | 0x3e556c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3e556c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 75 | 0x3e556c | (unique, 0x100000f1, 8) = (register, 0x4040, 8) - (const, 0xf, 8) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0xf, 8) | exact |
| 76 | 0x3e5570 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3e5570 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 78 | 0x3e5570 | (unique, 0x100000f9, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x100000f9, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 79 | 0x3e5574 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3e5574 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 81 | 0x3e5574 | (unique, 0x10000101, 8) = (register, 0x4040, 8) - (const, 0xd, 8) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0xd, 8) | exact |
| 82 | 0x3e5578 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000109, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3e5578 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 84 | 0x3e5578 | (unique, 0x10000109, 8) = (register, 0x4040, 8) - (const, 0x6, 8) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0x6, 8) | exact |
| 85 | 0x3e557c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3e557c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 87 | 0x3e557c | (unique, 0x10000111, 8) = (register, 0x4040, 8) - (const, 0xb, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0xb, 8) | exact |
| 88 | 0x3e5580 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000119, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3e5580 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 90 | 0x3e5580 | (unique, 0x10000119, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 91 | 0x3e5584 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000121, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3e5584 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 93 | 0x3e5584 | (unique, 0x10000121, 8) = (register, 0x4040, 8) - (const, 0x9, 8) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (const, 0x9, 8) | exact |
| 94 | 0x3e5588 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3e5588 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 96 | 0x3e5588 | (unique, 0x10000129, 8) = (register, 0x4040, 8) - (const, 0x2, 8) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 97 | 0x3e558c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3e558c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 99 | 0x3e558c | (unique, 0x10000131, 8) = (register, 0x4040, 8) - (const, 0x7, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 100 | 0x3e5590 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000139, 8), (const, 0x1, 8) | inferred |
| 101 | 0x3e5590 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 102 | 0x3e5590 | (unique, 0x10000139, 8) = (register, 0x4040, 8) - (const, 0x5, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x5, 8) | exact |
| 103 | 0x3e5594 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000141, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3e5594 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 105 | 0x3e5594 | (unique, 0x10000141, 8) = (register, 0x4040, 8) - (const, 0x3, 8) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 106 | 0x3e5598 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000149, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3e5598 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 108 | 0x3e5598 | (unique, 0x10000149, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 109 | 0x3e55a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x3e55a4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e54e0\n0x3e55a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e54e0 | 0x3e55a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e54e0\n0x3e55a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e54e0 | 0x3e55a7 | 50 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_2to1_8bit_m2s["INT123_synth_2to1_8bit_m2s"]
    None_callee[""]
    INT123_synth_2to1_8bit_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e550c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bea8` | — | — | INDIRECTION | No | Yes |
| `0x89c578` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_2to1_8bit_m2s | — | WRITE | Yes | Yes |
