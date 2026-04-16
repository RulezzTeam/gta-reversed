# Function: `OrBlockToPixels<unsigned_short>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x345bbc` |
| **Signature** | `void OrBlockToPixels<unsigned_short>(u1 * dxtBlock, unsigned short * pixels, u4 pitch, unsigned short * colorTable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x345bbc` .. `0x345dd3` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:114
DWARF DIE: 2ef0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: OrBlockToPixels<unsigned short>

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x345bbc
 * Signature: void OrBlockToPixels<unsigned_short>(u1 * dxtBlock, unsigned short * pixels, u4 pitch, unsigned short * colorTable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: u1 * | u1
 * TYPE: unsigned short * | unsigned short
 * TYPE: typedef u4 uint | typedef u4 uint
 */

/* DXTTextureSwizzler.cpp:114
   DWARF DIE: 2ef0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: OrBlockToPixels<unsigned short> */

void OrBlockToPixels<unsigned_short>
               (u1 *dxtBlock,unsigned_short *pixels,u4 pitch,unsigned_short *colorTable)

{
  uint uVar1;
  uint uVar2;
  
  *pixels = *pixels | colorTable[(ulong)dxtBlock[4] & 3];
  pixels[1] = pixels[1] | *(ushort *)((long)colorTable + (((ulong)dxtBlock[4] & 0xc) >> 1));
  pixels[2] = pixels[2] | *(ushort *)((long)colorTable + (((ulong)dxtBlock[4] & 0x30) >> 3));
  pixels[3] = pixels[3] | *(ushort *)((long)colorTable + ((ulong)(dxtBlock[4] >> 5) & 6));
  pixels[pitch] = pixels[pitch] | colorTable[(ulong)dxtBlock[5] & 3];
  pixels[pitch + 1] =
       pixels[pitch + 1] | *(ushort *)((long)colorTable + (((ulong)dxtBlock[5] & 0xc) >> 1));
  pixels[pitch + 2] =
       pixels[pitch + 2] | *(ushort *)((long)colorTable + (((ulong)dxtBlock[5] & 0x30) >> 3));
  pixels[pitch + 3] =
       pixels[pitch + 3] | *(ushort *)((long)colorTable + ((ulong)(dxtBlock[5] >> 5) & 6));
  uVar2 = pitch * 2;
  pixels[uVar2] = pixels[uVar2] | colorTable[(ulong)dxtBlock[6] & 3];
  uVar1 = pitch << 1 | 1;
  pixels[uVar1] = pixels[uVar1] | *(ushort *)((long)colorTable + (((ulong)dxtBlock[6] & 0xc) >> 1));
  pixels[uVar2 + 2] =
       pixels[uVar2 + 2] | *(ushort *)((long)colorTable + (((ulong)dxtBlock[6] & 0x30) >> 3));
  uVar1 = pitch * 3;
  pixels[uVar2 + 3] =
       pixels[uVar2 + 3] | *(ushort *)((long)colorTable + ((ulong)(dxtBlock[6] >> 5) & 6));
  pixels[uVar1] = pixels[uVar1] | colorTable[(ulong)dxtBlock[7] & 3];
  pixels[uVar1 + 1] =
       pixels[uVar1 + 1] | *(ushort *)((long)colorTable + (((ulong)dxtBlock[7] & 0xc) >> 1));
  pixels[uVar1 + 2] =
       pixels[uVar1 + 2] | *(ushort *)((long)colorTable + (((ulong)dxtBlock[7] & 0x30) >> 3));
  pixels[uVar1 + 3] =
       pixels[uVar1 + 3] | *(ushort *)((long)colorTable + ((ulong)(dxtBlock[7] >> 5) & 6));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x345bbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x345bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x345bbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x345bc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 4 | `0x345bc4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 5 | `0x345bc8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x345bc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x345bcc` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 8 | `0x345bd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 9 | `0x345bd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x345bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x345bd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x345bd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x345bd8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x345bdc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 15 | `0x345be0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 16 | `0x345be4` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (register, 0x4040, 8)` | Integer addition |
| 17 | `0x345be4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x345be4` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 19 | `0x345be4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 20 | `0x345be8` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 21 | `0x345bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 22 | `0x345bec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x345bf0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x345bf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x345bf0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x345bf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x345bf4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x345bf8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 29 | `0x345bfc` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 30 | `0x345c00` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (register, 0x4040, 8)` | Integer addition |
| 31 | `0x345c00` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x345c00` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 33 | `0x345c00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 34 | `0x345c04` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 35 | `0x345c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 36 | `0x345c08` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x345c0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x345c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x345c10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x345c10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x345c14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000000, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x345c14` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 43 | `0x345c18` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Bitwise AND |
| 44 | `0x345c1c` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (register, 0x4040, 8)` | Integer addition |
| 45 | `0x345c1c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x345c1c` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 47 | `0x345c1c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 48 | `0x345c20` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 49 | `0x345c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 50 | `0x345c24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x345c28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x345c28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x345c28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x345c2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x345c2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x345c34` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x345c34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x345c38` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 59 | `0x345c3c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x345c3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x345c40` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 62 | `0x345c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 63 | `0x345c44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x345c48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x345c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x345c48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x345c4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x345c4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x345c4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x345c54` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x345c54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x345c58` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 73 | `0x345c5c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 74 | `0x345c60` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (register, 0x4040, 8)` | Integer addition |
| 75 | `0x345c60` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x345c60` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 77 | `0x345c60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 78 | `0x345c64` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 79 | `0x345c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 80 | `0x345c68` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x345c6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x345c6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x345c6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x345c70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 85 | `0x345c70` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x345c70` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x345c78` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x345c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x345c7c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 90 | `0x345c80` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 91 | `0x345c84` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (register, 0x4040, 8)` | Integer addition |
| 92 | `0x345c84` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x345c84` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 94 | `0x345c84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 95 | `0x345c88` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 96 | `0x345c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 97 | `0x345c8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x345c90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x345c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x345c94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 101 | `0x345c94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x345c94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x345c9c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x345c9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x345ca0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000001, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x345ca0` | **INT_RIGHT** | `(unique, 0x10000001, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 107 | `0x345ca4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Bitwise AND |
| 108 | `0x345ca8` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (register, 0x4040, 8)` | Integer addition |
| 109 | `0x345ca8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x345ca8` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 111 | `0x345ca8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 112 | `0x345cac` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 113 | `0x345cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 114 | `0x345cb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x345cb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x345cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x345cb4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x345cb8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 119 | `0x345cb8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x345cb8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x345cc0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x345cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x345cc4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 124 | `0x345cc8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x345cc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x345ccc` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 127 | `0x345cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 128 | `0x345cd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x345cd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x345cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x345cd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x345cdc` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000000a, 4), (const, 0x1, 4)` | Bitwise OR |
| 133 | `0x345cdc` | **INT_LEFT** | `(unique, 0x1000000a, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Left bit shift |
| 134 | `0x345cdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x345cdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x345ce4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 137 | `0x345ce8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 138 | `0x345cec` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 139 | `0x345cec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x345cf0` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (register, 0x4040, 8)` | Integer addition |
| 141 | `0x345cf0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x345cf0` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 143 | `0x345cf0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 144 | `0x345cf4` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 145 | `0x345cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 146 | `0x345cf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x345cfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x345cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x345cfc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x345d00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 151 | `0x345d00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x345d00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x345d08` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 154 | `0x345d08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x345d0c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 156 | `0x345d10` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 157 | `0x345d14` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (register, 0x4040, 8)` | Integer addition |
| 158 | `0x345d14` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 159 | `0x345d14` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 160 | `0x345d14` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 161 | `0x345d18` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 162 | `0x345d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 163 | `0x345d1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x345d20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x345d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x345d24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 167 | `0x345d24` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 168 | `0x345d24` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 169 | `0x345d2c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 170 | `0x345d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x345d30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000e, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x345d30` | **INT_RIGHT** | `(unique, 0x1000000e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 173 | `0x345d34` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Bitwise AND |
| 174 | `0x345d38` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8)` | Integer addition |
| 175 | `0x345d38` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 176 | `0x345d38` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 177 | `0x345d38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 178 | `0x345d3c` | **INT_MULT** | `(unique, 0x10000038, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer multiplication |
| 179 | `0x345d3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000038, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x345d3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000038, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x345d40` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 182 | `0x345d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 183 | `0x345d44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x345d48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x345d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x345d48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x345d50` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 188 | `0x345d50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x345d54` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 190 | `0x345d58` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 191 | `0x345d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x345d5c` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 193 | `0x345d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 194 | `0x345d60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x345d64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x345d64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x345d64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x345d68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000038, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x345d68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x345d68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 201 | `0x345d70` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x345d70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x345d74` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 204 | `0x345d78` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 205 | `0x345d7c` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (register, 0x4040, 8)` | Integer addition |
| 206 | `0x345d7c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 207 | `0x345d7c` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 208 | `0x345d7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 209 | `0x345d80` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 210 | `0x345d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 211 | `0x345d84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x345d88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x345d88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x345d88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 215 | `0x345d8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000038, 4), (const, 0x2, 4)` | Integer addition |
| 216 | `0x345d8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x345d8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x345d94` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 219 | `0x345d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x345d98` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 221 | `0x345d9c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 222 | `0x345da0` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (register, 0x4040, 8)` | Integer addition |
| 223 | `0x345da0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 224 | `0x345da0` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 225 | `0x345da0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 226 | `0x345da4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000038, 4), (const, 0x3, 4)` | Integer addition |
| 227 | `0x345da4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 228 | `0x345da4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 229 | `0x345dac` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 230 | `0x345db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 231 | `0x345db0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x345db4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x345db4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 234 | `0x345db8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 235 | `0x345db8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x345dbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000f, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x345dbc` | **INT_RIGHT** | `(unique, 0x1000000f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 238 | `0x345dc0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Bitwise AND |
| 239 | `0x345dc4` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (register, 0x4040, 8)` | Integer addition |
| 240 | `0x345dc4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 241 | `0x345dc4` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 242 | `0x345dc4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 243 | `0x345dc8` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Bitwise OR |
| 244 | `0x345dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 245 | `0x345dcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x345dd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x28400, 4) | ? | — | 242 | 784 | 542 |
| uVar1 | (unique, 0x10000038, 4) | ? | — | 375 | 790 | 415 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 203 | 782 | 579 |
| dxtBlock | (register, 0x4000, 8) | ? | — | 0 | 443 | 443 |
| pixels | (register, 0x4008, 8) | ? | — | 4 | 772 | 768 |
| pitch | (register, 0x4010, 4) | ? | — | 107 | 774 | 667 |
| colorTable | (register, 0x4018, 8) | ? | — | 739 | 819 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | u1 * | 1 |
| pixels | unsigned short * | 1 |
| pitch | typedef u4 uint | 1 |
| colorTable | unsigned short * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 86

## Decompiler AST

Nodes: 496 | Edges: 495

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x345bbc | — |
| stmt_0 | StmtNode | assignment | 0x345bbc | 0 |
| expr_1 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x345bbc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x345bbc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | load | 0x345bc0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x345bc4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | load | 0x345bc8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x345bc8 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x345bcc | 7 |
| expr_15 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_16 | StmtNode | store | 0x345bd0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x345bd4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x345bd4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x345bd4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x345bd8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x345bd8 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x345bdc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x345be0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x345be4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | load | 0x345be4 | 17 |
| expr_35 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x345be4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4018, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x345be4 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000154, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x345be8 | 20 |
| expr_41 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_42 | StmtNode | store | 0x345bec | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x345bec | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x345bf0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | load | 0x345bf0 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x345bf0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x345bf4 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x345bf4 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x345bf8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x345bfc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x345c00 | 30 |
| expr_61 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | load | 0x345c00 | 31 |
| expr_63 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x345c00 | 32 |
| expr_65 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4018, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x345c00 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000164, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x345c04 | 34 |
| expr_69 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_70 | StmtNode | store | 0x345c08 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x345c08 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x345c0c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x345c0c | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x345c10 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x345c10 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x345c14 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x345c14 | 42 |
| expr_85 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x345c18 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x345c1c | 44 |
| expr_89 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | load | 0x345c1c | 45 |
| expr_91 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x345c1c | 46 |
| expr_93 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4018, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x345c1c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000174, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x345c20 | 48 |
| expr_97 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_98 | StmtNode | store | 0x345c24 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x345c24 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x345c28 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x345c28 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x345c28 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x345c2c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x345c2c | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_112 | StmtNode | load | 0x345c34 | 56 |
| expr_113 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x345c34 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_116 | StmtNode | assignment | 0x345c38 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_118 | StmtNode | load | 0x345c3c | 59 |
| expr_119 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x345c3c | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_122 | StmtNode | assignment | 0x345c40 | 61 |
| expr_123 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_124 | StmtNode | store | 0x345c44 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x345c44 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x345c48 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x345c48 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x345c48 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x345c4c | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x345c4c | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x345c4c | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | load | 0x345c54 | 70 |
| expr_141 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x345c54 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_144 | StmtNode | assignment | 0x345c58 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x345c5c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x345c60 | 74 |
| expr_149 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | load | 0x345c60 | 75 |
| expr_151 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x345c60 | 76 |
| expr_153 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4018, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x345c60 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000184, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x345c64 | 78 |
| expr_157 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_158 | StmtNode | store | 0x345c68 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x345c68 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_162 | StmtNode | assignment | 0x345c6c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x345c6c | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x345c6c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x345c70 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x345c70 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x345c70 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | load | 0x345c78 | 87 |
| expr_175 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x345c78 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_178 | StmtNode | assignment | 0x345c7c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x345c80 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x345c84 | 91 |
| expr_183 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | load | 0x345c84 | 92 |
| expr_185 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x345c84 | 93 |
| expr_187 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4018, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x345c84 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000194, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x345c88 | 95 |
| expr_191 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_192 | StmtNode | store | 0x345c8c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x345c8c | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_196 | StmtNode | assignment | 0x345c90 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x345c90 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x345c94 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x345c94 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x345c94 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x345c9c | 103 |
| expr_207 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x345c9c | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_210 | StmtNode | assignment | 0x345ca0 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x10000001, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x345ca0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000001, 1) (unique, 0x4a100, 1), (const, 0x5, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x345ca4 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x345ca8 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | load | 0x345ca8 | 109 |
| expr_219 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x345ca8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4018, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x345ca8 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x345cac | 112 |
| expr_225 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_226 | StmtNode | store | 0x345cb0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x345cb0 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_230 | StmtNode | assignment | 0x345cb4 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x345cb4 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x345cb4 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x345cb8 | 118 |
| expr_237 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x345cb8 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x345cb8 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_242 | StmtNode | load | 0x345cc0 | 121 |
| expr_243 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x345cc0 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_246 | StmtNode | assignment | 0x345cc4 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_248 | StmtNode | load | 0x345cc8 | 124 |
| expr_249 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x345cc8 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_252 | StmtNode | assignment | 0x345ccc | 126 |
| expr_253 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_254 | StmtNode | store | 0x345cd0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x345cd0 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_258 | StmtNode | assignment | 0x345cd4 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x345cd4 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x345cd4 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x345cdc | 132 |
| expr_265 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000000a, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x345cdc | 133 |
| expr_267 | ExprNode | (unique, 0x1000000a, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x345cdc | 134 |
| expr_269 | ExprNode | (register, 0x4058, 8) (unique, 0x28400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x345cdc | 135 |
| expr_271 | ExprNode | (register, 0x4058, 8) (unique, 0x28400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x345ce4 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x345ce8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x345cec | 138 |
| expr_277 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x345cec | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x2... | — | — |
| stmt_280 | StmtNode | assignment | 0x345cf0 | 140 |
| expr_281 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | load | 0x345cf0 | 141 |
| expr_283 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x345cf0 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4018, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x345cf0 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x345cf4 | 144 |
| expr_289 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_290 | StmtNode | store | 0x345cf8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x345cf8 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x2... | — | — |
| stmt_294 | StmtNode | assignment | 0x345cfc | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | load | 0x345cfc | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x345cfc | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x345d00 | 150 |
| expr_301 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x345d00 | 151 |
| expr_303 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x345d00 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_306 | StmtNode | load | 0x345d08 | 153 |
| expr_307 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x345d08 | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_310 | StmtNode | assignment | 0x345d0c | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x345d10 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x345d14 | 157 |
| expr_315 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | load | 0x345d14 | 158 |
| expr_317 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x345d14 | 159 |
| expr_319 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4018, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x345d14 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x345d18 | 161 |
| expr_323 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_324 | StmtNode | store | 0x345d1c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x345d1c | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_328 | StmtNode | assignment | 0x345d20 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | load | 0x345d20 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x345d24 | 166 |
| expr_333 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x345d24 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x345d24 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | load | 0x345d2c | 169 |
| expr_339 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x345d2c | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_342 | StmtNode | assignment | 0x345d30 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000e, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x345d30 | 172 |
| expr_345 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4a100, 1), (const, 0x5, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x345d34 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x345d38 | 174 |
| expr_349 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | load | 0x345d38 | 175 |
| expr_351 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x345d38 | 176 |
| expr_353 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4018, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x345d38 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x345d3c | 178 |
| expr_357 | ExprNode | (unique, 0x10000038, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x345d3c | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (unique, 0x10000038, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x345d3c | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (unique, 0x10000038, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x345d40 | 181 |
| expr_363 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_364 | StmtNode | store | 0x345d44 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x345d44 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_368 | StmtNode | assignment | 0x345d48 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | load | 0x345d48 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x345d48 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | load | 0x345d50 | 187 |
| expr_375 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x345d50 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_378 | StmtNode | assignment | 0x345d54 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_380 | StmtNode | load | 0x345d58 | 190 |
| expr_381 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x345d58 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_384 | StmtNode | assignment | 0x345d5c | 192 |
| expr_385 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_386 | StmtNode | store | 0x345d60 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x345d60 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_390 | StmtNode | assignment | 0x345d64 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x345d64 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x345d64 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x345d68 | 198 |
| expr_397 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000038, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x345d68 | 199 |
| expr_399 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x345d68 | 200 |
| expr_401 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_402 | StmtNode | load | 0x345d70 | 201 |
| expr_403 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x345d70 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_406 | StmtNode | assignment | 0x345d74 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x345d78 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x345d7c | 205 |
| expr_411 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (register, 0x4040, 8) | — | — |
| stmt_412 | StmtNode | load | 0x345d7c | 206 |
| expr_413 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x345d7c | 207 |
| expr_415 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4018, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x345d7c | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x345d80 | 209 |
| expr_419 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_420 | StmtNode | store | 0x345d84 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x345d84 | 211 |
| expr_423 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_424 | StmtNode | assignment | 0x345d88 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | load | 0x345d88 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x345d88 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x345d8c | 215 |
| expr_431 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000038, 4), (const, 0x2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x345d8c | 216 |
| expr_433 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x345d8c | 217 |
| expr_435 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_436 | StmtNode | load | 0x345d94 | 218 |
| expr_437 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x345d94 | 219 |
| expr_439 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_440 | StmtNode | assignment | 0x345d98 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x345d9c | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x345da0 | 222 |
| expr_445 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (register, 0x4040, 8) | — | — |
| stmt_446 | StmtNode | load | 0x345da0 | 223 |
| expr_447 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x345da0 | 224 |
| expr_449 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4018, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x345da0 | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x345da4 | 226 |
| expr_453 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000038, 4), (const, 0x3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x345da4 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x345da4 | 228 |
| expr_457 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x345dac | 229 |
| expr_459 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_460 | StmtNode | store | 0x345db0 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x345db0 | 231 |
| expr_463 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_464 | StmtNode | assignment | 0x345db4 | 232 |
| expr_465 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_466 | StmtNode | load | 0x345db4 | 233 |
| expr_467 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_468 | StmtNode | load | 0x345db8 | 234 |
| expr_469 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x345db8 | 235 |
| expr_471 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_472 | StmtNode | assignment | 0x345dbc | 236 |
| expr_473 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000f, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x345dbc | 237 |
| expr_475 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x4a100, 1), (const, 0x5, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x345dc0 | 238 |
| expr_477 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x345dc4 | 239 |
| expr_479 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (register, 0x4040, 8) | — | — |
| stmt_480 | StmtNode | load | 0x345dc4 | 240 |
| expr_481 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x345dc4 | 241 |
| expr_483 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4018, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x345dc4 | 242 |
| expr_485 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000204, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x345dc8 | 243 |
| expr_487 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_488 | StmtNode | store | 0x345dcc | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | — | — |
| stmt_490 | StmtNode | assignment | 0x345dcc | 245 |
| expr_491 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_492 | StmtNode | return | 0x345dd0 | 246 |
| expr_493 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x345bbc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 1 | 0x345bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x345bbc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x345bc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 4 | 0x345bc4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 5 | 0x345bc8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x345bc8 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 7 | 0x345bcc | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 8 | 0x345bd0 | *((register, 0x4008, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 2) | exact |
| 9 | 0x345bd4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 10 | 0x345bd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x345bd4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x345bd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x345bd8 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 14 | 0x345bdc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 15 | 0x345be0 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 16 | 0x345be4 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (register, 0x4040, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (register, 0x4040, 8) | exact |
| 17 | 0x345be4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x345be4 | (unique, 0x1000014c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000014c, 8) | (register, 0x4018, 8) | inferred |
| 19 | 0x345be4 | (unique, 0xe300, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xe300, 8) | (unique, 0x10000154, 8) | inferred |
| 20 | 0x345be8 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 21 | 0x345bec | *((unique, 0xbe00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | exact |
| 22 | 0x345bec | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 23 | 0x345bf0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 24 | 0x345bf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x345bf0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x345bf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x345bf4 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 28 | 0x345bf8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 29 | 0x345bfc | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 30 | 0x345c00 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (register, 0x4040, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (register, 0x4040, 8) | exact |
| 31 | 0x345c00 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x345c00 | (unique, 0x1000015c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000015c, 8) | (register, 0x4018, 8) | inferred |
| 33 | 0x345c00 | (unique, 0xe300, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xe300, 8) | (unique, 0x10000164, 8) | inferred |
| 34 | 0x345c04 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 35 | 0x345c08 | *((unique, 0xbe00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | exact |
| 36 | 0x345c08 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 37 | 0x345c0c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 38 | 0x345c0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x345c10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x345c10 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 41 | 0x345c14 | (register, 0x4040, 8) = int_zext((unique, 0x10000000, 1)) | (register, 0x4040, 8) | (unique, 0x10000000, 1) | inferred |
| 42 | 0x345c14 | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 43 | 0x345c18 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 44 | 0x345c1c | (unique, 0x10000174, 8) = (unique, 0x1000016c, 8) + (register, 0x4040, 8) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (register, 0x4040, 8) | exact |
| 45 | 0x345c1c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x345c1c | (unique, 0x1000016c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000016c, 8) | (register, 0x4018, 8) | inferred |
| 47 | 0x345c1c | (unique, 0xe300, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xe300, 8) | (unique, 0x10000174, 8) | inferred |
| 48 | 0x345c20 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 49 | 0x345c24 | *((unique, 0xbe00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | exact |
| 50 | 0x345c24 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 51 | 0x345c28 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 52 | 0x345c28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x345c28 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x345c2c | (register, 0x4048, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 55 | 0x345c2c | (register, 0x4048, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 56 | 0x345c34 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x345c34 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 58 | 0x345c38 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 59 | 0x345c3c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x345c3c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 61 | 0x345c40 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 62 | 0x345c44 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 63 | 0x345c44 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 64 | 0x345c48 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 65 | 0x345c48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x345c48 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x345c4c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 68 | 0x345c4c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 69 | 0x345c4c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x345c54 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x345c54 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 72 | 0x345c58 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 73 | 0x345c5c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 74 | 0x345c60 | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (register, 0x4040, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (register, 0x4040, 8) | exact |
| 75 | 0x345c60 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x345c60 | (unique, 0x1000017c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000017c, 8) | (register, 0x4018, 8) | inferred |
| 77 | 0x345c60 | (unique, 0xe300, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xe300, 8) | (unique, 0x10000184, 8) | inferred |
| 78 | 0x345c64 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 79 | 0x345c68 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 80 | 0x345c68 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 81 | 0x345c6c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 82 | 0x345c6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x345c6c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x345c70 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 85 | 0x345c70 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 86 | 0x345c70 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 87 | 0x345c78 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x345c78 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 89 | 0x345c7c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 90 | 0x345c80 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 91 | 0x345c84 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (register, 0x4040, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (register, 0x4040, 8) | exact |
| 92 | 0x345c84 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x345c84 | (unique, 0x1000018c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000018c, 8) | (register, 0x4018, 8) | inferred |
| 94 | 0x345c84 | (unique, 0xe300, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xe300, 8) | (unique, 0x10000194, 8) | inferred |
| 95 | 0x345c88 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 96 | 0x345c8c | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 97 | 0x345c8c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 98 | 0x345c90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 99 | 0x345c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x345c94 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 101 | 0x345c94 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 102 | 0x345c94 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 103 | 0x345c9c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x345c9c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 105 | 0x345ca0 | (register, 0x4040, 8) = int_zext((unique, 0x10000001, 1)) | (register, 0x4040, 8) | (unique, 0x10000001, 1) | inferred |
| 106 | 0x345ca0 | (unique, 0x10000001, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x10000001, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 107 | 0x345ca4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 108 | 0x345ca8 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (register, 0x4040, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (register, 0x4040, 8) | exact |
| 109 | 0x345ca8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x345ca8 | (unique, 0x1000019c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000019c, 8) | (register, 0x4018, 8) | inferred |
| 111 | 0x345ca8 | (unique, 0xe300, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a4, 8) | inferred |
| 112 | 0x345cac | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 113 | 0x345cb0 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 114 | 0x345cb0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 115 | 0x345cb4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 116 | 0x345cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x345cb4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 118 | 0x345cb8 | (unique, 0x4fd00, 4) = int_mult((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 119 | 0x345cb8 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 120 | 0x345cb8 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 121 | 0x345cc0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x345cc0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 123 | 0x345cc4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 124 | 0x345cc8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x345cc8 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 126 | 0x345ccc | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 127 | 0x345cd0 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 128 | 0x345cd0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 129 | 0x345cd4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 130 | 0x345cd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x345cd4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 132 | 0x345cdc | (unique, 0x28400, 4) = int_or((unique, 0x1000000a, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x1000000a, 4), (const, 0x1, 4) | inferred |
| 133 | 0x345cdc | (unique, 0x1000000a, 4) = int_left((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x1000000a, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 134 | 0x345cdc | (register, 0x4058, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4058, 8) | (unique, 0x28400, 4) | inferred |
| 135 | 0x345cdc | (register, 0x4058, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4058, 8) | (unique, 0x28400, 4) | inferred |
| 136 | 0x345ce4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 137 | 0x345ce8 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 138 | 0x345cec | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 139 | 0x345cec | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 140 | 0x345cf0 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (register, 0x4040, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (register, 0x4040, 8) | exact |
| 141 | 0x345cf0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x345cf0 | (unique, 0x100001ac, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001ac, 8) | (register, 0x4018, 8) | inferred |
| 143 | 0x345cf0 | (unique, 0xe300, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b4, 8) | inferred |
| 144 | 0x345cf4 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 145 | 0x345cf8 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 146 | 0x345cf8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 147 | 0x345cfc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 148 | 0x345cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x345cfc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x345d00 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 151 | 0x345d00 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 152 | 0x345d00 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 153 | 0x345d08 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 154 | 0x345d08 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 155 | 0x345d0c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 156 | 0x345d10 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 157 | 0x345d14 | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (register, 0x4040, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (register, 0x4040, 8) | exact |
| 158 | 0x345d14 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 159 | 0x345d14 | (unique, 0x100001bc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001bc, 8) | (register, 0x4018, 8) | inferred |
| 160 | 0x345d14 | (unique, 0xe300, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c4, 8) | inferred |
| 161 | 0x345d18 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 162 | 0x345d1c | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 163 | 0x345d1c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 164 | 0x345d20 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 165 | 0x345d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x345d24 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 167 | 0x345d24 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 168 | 0x345d24 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 169 | 0x345d2c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 170 | 0x345d2c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 171 | 0x345d30 | (register, 0x4040, 8) = int_zext((unique, 0x1000000e, 1)) | (register, 0x4040, 8) | (unique, 0x1000000e, 1) | inferred |
| 172 | 0x345d30 | (unique, 0x1000000e, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x1000000e, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 173 | 0x345d34 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 174 | 0x345d38 | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (register, 0x4040, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (register, 0x4040, 8) | exact |
| 175 | 0x345d38 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 176 | 0x345d38 | (unique, 0x100001cc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001cc, 8) | (register, 0x4018, 8) | inferred |
| 177 | 0x345d38 | (unique, 0xe300, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d4, 8) | inferred |
| 178 | 0x345d3c | (unique, 0x10000038, 4) = int_mult((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000038, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 179 | 0x345d3c | (register, 0x4048, 8) = int_zext((unique, 0x10000038, 4)) | (register, 0x4048, 8) | (unique, 0x10000038, 4) | inferred |
| 180 | 0x345d3c | (register, 0x4048, 8) = int_zext((unique, 0x10000038, 4)) | (register, 0x4048, 8) | (unique, 0x10000038, 4) | inferred |
| 181 | 0x345d40 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 182 | 0x345d44 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 183 | 0x345d44 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 184 | 0x345d48 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 185 | 0x345d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x345d48 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x345d50 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 188 | 0x345d50 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 189 | 0x345d54 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 190 | 0x345d58 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 191 | 0x345d58 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 192 | 0x345d5c | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 193 | 0x345d60 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 194 | 0x345d60 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 195 | 0x345d64 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 196 | 0x345d64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x345d64 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 198 | 0x345d68 | (unique, 0x22f00, 4) = (unique, 0x10000038, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000038, 4), (const, 0x1, 4) | exact |
| 199 | 0x345d68 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 200 | 0x345d68 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 201 | 0x345d70 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x345d70 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 203 | 0x345d74 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 204 | 0x345d78 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 205 | 0x345d7c | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (register, 0x4040, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (register, 0x4040, 8) | exact |
| 206 | 0x345d7c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 207 | 0x345d7c | (unique, 0x100001dc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001dc, 8) | (register, 0x4018, 8) | inferred |
| 208 | 0x345d7c | (unique, 0xe300, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e4, 8) | inferred |
| 209 | 0x345d80 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 210 | 0x345d84 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 211 | 0x345d84 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 212 | 0x345d88 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 213 | 0x345d88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x345d88 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 215 | 0x345d8c | (unique, 0x22f00, 4) = (unique, 0x10000038, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000038, 4), (const, 0x2, 4) | exact |
| 216 | 0x345d8c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 217 | 0x345d8c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 218 | 0x345d94 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 219 | 0x345d94 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 220 | 0x345d98 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 221 | 0x345d9c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 222 | 0x345da0 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (register, 0x4040, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (register, 0x4040, 8) | exact |
| 223 | 0x345da0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 224 | 0x345da0 | (unique, 0x100001ec, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001ec, 8) | (register, 0x4018, 8) | inferred |
| 225 | 0x345da0 | (unique, 0xe300, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f4, 8) | inferred |
| 226 | 0x345da4 | (unique, 0x22f00, 4) = (unique, 0x10000038, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000038, 4), (const, 0x3, 4) | exact |
| 227 | 0x345da4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 228 | 0x345da4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 229 | 0x345dac | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 230 | 0x345db0 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 231 | 0x345db0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 232 | 0x345db4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 233 | 0x345db4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 234 | 0x345db8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 235 | 0x345db8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 236 | 0x345dbc | (register, 0x4040, 8) = int_zext((unique, 0x1000000f, 1)) | (register, 0x4040, 8) | (unique, 0x1000000f, 1) | inferred |
| 237 | 0x345dbc | (unique, 0x1000000f, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x1000000f, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 238 | 0x345dc0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 239 | 0x345dc4 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (register, 0x4040, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (register, 0x4040, 8) | exact |
| 240 | 0x345dc4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 241 | 0x345dc4 | (unique, 0x100001fc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001fc, 8) | (register, 0x4018, 8) | inferred |
| 242 | 0x345dc4 | (unique, 0xe300, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xe300, 8) | (unique, 0x10000204, 8) | inferred |
| 243 | 0x345dc8 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 244 | 0x345dcc | *((unique, 0xe300, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 2) | exact |
| 245 | 0x345dcc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 246 | 0x345dd0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x345bbc\n0x345dd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x345bbc | 0x345dd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x345bbc\n0x345dd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x345bbc | 0x345dd3 | 134 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | u1 * |
| parameter | pixels | unsigned short * |
| parameter | pitch | typedef u4 uint |
| parameter | colorTable | unsigned short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OrBlockToPixels_unsigned_short_["OrBlockToPixels<unsigned_short>"]
    OrBlockToPixels_unsigned_short__caller["OrBlockToPixels<unsigned_short>"]
    OrBlockToPixels_unsigned_short__caller --> OrBlockToPixels_unsigned_short_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OrBlockToPixels<unsigned_short>` | `—` | `0x326e90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447f8` | — | — | DATA | No | Yes |
| `0x326e9c` | OrBlockToPixels<unsigned_short> | — | COMPUTED_CALL | Yes | Yes |
| `0x867150` | — | — | INDIRECTION | No | Yes |
| `0x888ec0` | — | — | DATA | No | Yes |
