# Function: `AssignBlockToPixels<unsigned_short>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x345dd4` |
| **Signature** | `void AssignBlockToPixels<unsigned_short>(u1 * dxtBlock, unsigned short * pixels, u4 pitch, unsigned short * colorTable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x345dd4` .. `0x345f37` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:159
DWARF DIE: 2ef61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: AssignBlockToPixels<unsigned short>

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x345dd4
 * Signature: void AssignBlockToPixels<unsigned_short>(u1 * dxtBlock, unsigned short * pixels, u4 pitch, unsigned short * colorTable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: u1 * | u1
 * TYPE: unsigned short * | unsigned short
 * TYPE: typedef u4 uint | typedef u4 uint
 * TYPE: uint | uint
 */

/* DXTTextureSwizzler.cpp:159
   DWARF DIE: 2ef61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: AssignBlockToPixels<unsigned short> */

void AssignBlockToPixels<unsigned_short>
               (u1 *dxtBlock,unsigned_short *pixels,u4 pitch,unsigned_short *colorTable)

{
  uint uVar1;
  uint uVar2;
  
  *pixels = colorTable[(ulong)dxtBlock[4] & 3];
  pixels[1] = *(unsigned_short *)((long)colorTable + (((ulong)dxtBlock[4] & 0xc) >> 1));
  pixels[2] = *(unsigned_short *)((long)colorTable + (((ulong)dxtBlock[4] & 0x30) >> 3));
  pixels[3] = *(unsigned_short *)((long)colorTable + ((ulong)(dxtBlock[4] >> 5) & 6));
  pixels[pitch] = colorTable[(ulong)dxtBlock[5] & 3];
  pixels[pitch + 1] = *(unsigned_short *)((long)colorTable + (((ulong)dxtBlock[5] & 0xc) >> 1));
  pixels[pitch + 2] = *(unsigned_short *)((long)colorTable + (((ulong)dxtBlock[5] & 0x30) >> 3));
  pixels[pitch + 3] = *(unsigned_short *)((long)colorTable + ((ulong)(dxtBlock[5] >> 5) & 6));
  uVar1 = pitch * 2;
  pixels[uVar1] = colorTable[(ulong)dxtBlock[6] & 3];
  pixels[pitch << 1 | 1] = *(unsigned_short *)((long)colorTable + (((ulong)dxtBlock[6] & 0xc) >> 1))
  ;
  pixels[uVar1 + 2] = *(unsigned_short *)((long)colorTable + (((ulong)dxtBlock[6] & 0x30) >> 3));
  uVar2 = pitch * 3;
  pixels[uVar1 + 3] = *(unsigned_short *)((long)colorTable + ((ulong)(dxtBlock[6] >> 5) & 6));
  pixels[uVar2] = colorTable[(ulong)dxtBlock[7] & 3];
  pixels[uVar2 + 1] = *(unsigned_short *)((long)colorTable + (((ulong)dxtBlock[7] & 0xc) >> 1));
  pixels[uVar2 + 2] = *(unsigned_short *)((long)colorTable + (((ulong)dxtBlock[7] & 0x30) >> 3));
  pixels[uVar2 + 3] = *(unsigned_short *)((long)colorTable + ((ulong)(dxtBlock[7] >> 5) & 6));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x345dd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x345dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x345dd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x345dd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x345de0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000008, 4), (const, 0x1, 4)` | Bitwise OR |
| 5 | `0x345de0` | **INT_LEFT** | `(unique, 0x10000008, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Left bit shift |
| 6 | `0x345de4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 7 | `0x345de8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x345de8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x345dec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 10 | `0x345df0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x345df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x345df0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x345df4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 14 | `0x345df8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 15 | `0x345dfc` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x345dfc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x345dfc` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 18 | `0x345dfc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 19 | `0x345e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 20 | `0x345e00` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x345e04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x345e04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x345e04` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x345e08` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 25 | `0x345e0c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x345e10` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (register, 0x4040, 8)` | Integer addition |
| 27 | `0x345e10` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x345e10` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 29 | `0x345e10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 30 | `0x345e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 31 | `0x345e14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x345e18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x345e18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x345e1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000c, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x345e1c` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 36 | `0x345e20` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Bitwise AND |
| 37 | `0x345e24` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (register, 0x4040, 8)` | Integer addition |
| 38 | `0x345e24` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x345e24` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 40 | `0x345e24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 41 | `0x345e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 42 | `0x345e28` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x345e2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x345e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x345e2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x345e30` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 47 | `0x345e34` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x345e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x345e38` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x345e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 51 | `0x345e38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x345e3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x345e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x345e3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x345e40` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 56 | `0x345e44` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 57 | `0x345e48` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (register, 0x4040, 8)` | Integer addition |
| 58 | `0x345e48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x345e48` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 60 | `0x345e48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 61 | `0x345e4c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x345e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 63 | `0x345e4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x345e50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x345e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x345e50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x345e54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 68 | `0x345e58` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 69 | `0x345e5c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 70 | `0x345e60` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (register, 0x4040, 8)` | Integer addition |
| 71 | `0x345e60` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x345e60` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 73 | `0x345e60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 74 | `0x345e64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x345e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 76 | `0x345e64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x345e68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x345e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x345e6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 80 | `0x345e70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000d, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x345e70` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 82 | `0x345e74` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Bitwise AND |
| 83 | `0x345e78` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (register, 0x4040, 8)` | Integer addition |
| 84 | `0x345e78` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x345e78` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 86 | `0x345e78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 87 | `0x345e7c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x345e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 89 | `0x345e7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x345e80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x345e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x345e80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x345e84` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 94 | `0x345e88` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 95 | `0x345e8c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x345e8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x345e90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x345e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 99 | `0x345e90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x345e94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x345e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x345e94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x345e98` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 104 | `0x345e9c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 105 | `0x345ea0` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (register, 0x4040, 8)` | Integer addition |
| 106 | `0x345ea0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x345ea0` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 108 | `0x345ea0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 109 | `0x345ea4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x345ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 111 | `0x345ea4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x345ea8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x345ea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x345ea8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x345eac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 116 | `0x345eb0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 117 | `0x345eb4` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 118 | `0x345eb8` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (register, 0x4040, 8)` | Integer addition |
| 119 | `0x345eb8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x345eb8` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 121 | `0x345eb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 122 | `0x345ebc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x345ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 124 | `0x345ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x345ec0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x345ec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x345ec4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 128 | `0x345ec8` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer multiplication |
| 129 | `0x345ecc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000e, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x345ecc` | **INT_RIGHT** | `(unique, 0x1000000e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 131 | `0x345ed0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Bitwise AND |
| 132 | `0x345ed4` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (register, 0x4040, 8)` | Integer addition |
| 133 | `0x345ed4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x345ed4` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 135 | `0x345ed4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 136 | `0x345ed8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x345ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 138 | `0x345ed8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x345edc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x345edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x345edc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x345ee0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x1, 4)` | Integer addition |
| 143 | `0x345ee4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 144 | `0x345ee8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x345ee8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x345eec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10000018, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x345eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 148 | `0x345eec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x345ef0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x345ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x345ef0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 152 | `0x345ef4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 153 | `0x345ef8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 154 | `0x345efc` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (register, 0x4040, 8)` | Integer addition |
| 155 | `0x345efc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x345efc` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 157 | `0x345efc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 158 | `0x345f00` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x345f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 160 | `0x345f00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x345f04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x345f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x345f04` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x345f08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x2, 4)` | Integer addition |
| 165 | `0x345f0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x3, 4)` | Integer addition |
| 166 | `0x345f10` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 167 | `0x345f14` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 168 | `0x345f18` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (register, 0x4040, 8)` | Integer addition |
| 169 | `0x345f18` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 170 | `0x345f18` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 171 | `0x345f18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 172 | `0x345f1c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x345f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 174 | `0x345f1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x345f20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x345f20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x345f24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000f, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x345f24` | **INT_RIGHT** | `(unique, 0x1000000f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 179 | `0x345f28` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Bitwise AND |
| 180 | `0x345f2c` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (register, 0x4040, 8)` | Integer addition |
| 181 | `0x345f2c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x345f2c` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 183 | `0x345f2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 184 | `0x345f30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x345f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 186 | `0x345f30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x345f34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dxtBlock | (register, 0x4000, 8) | ? | — | 0 | 322 | 322 |
| pixels | (register, 0x4008, 8) | ? | — | 37 | 506 | 469 |
| pitch | (register, 0x4010, 4) | ? | — | 6 | 487 | 481 |
| uVar1 | (unique, 0x4fd00, 4) | ? | — | 164 | 226 | 62 |
| colorTable | (register, 0x4018, 8) | ? | — | 488 | 529 | 41 |
| uVar2 | (unique, 0x10000018, 4) | ? | — | 257 | 487 | 230 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | u1 * | 1 |
| pixels | unsigned short * | 1 |
| pitch | typedef u4 uint | 1 |
| colorTable | unsigned short * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 64

## Decompiler AST

Nodes: 378 | Edges: 377

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x345dd4 | — |
| stmt_0 | StmtNode | assignment | 0x345dd4 | 0 |
| expr_1 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x345dd4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x345dd4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x345dd8 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x345de0 | 4 |
| expr_9 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000008, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x345de0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x345de4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | load | 0x345de8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x345de8 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_18 | StmtNode | store | 0x345dec | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a900, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x345df0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x345df0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x345df0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x345df4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x345df8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x345dfc | 15 |
| expr_31 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | load | 0x345dfc | 16 |
| expr_33 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x345dfc | 17 |
| expr_35 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x345dfc | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_38 | StmtNode | store | 0x345e00 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x345e00 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x345e04 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x345e04 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x345e04 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x345e08 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x345e0c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x345e10 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | load | 0x345e10 | 27 |
| expr_55 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x345e10 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4018, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x345e10 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_60 | StmtNode | store | 0x345e14 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x345e14 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x345e18 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x345e18 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x345e1c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x345e1c | 35 |
| expr_71 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x5, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x345e20 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x345e24 | 37 |
| expr_75 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | load | 0x345e24 | 38 |
| expr_77 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x345e24 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4018, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x345e24 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_82 | StmtNode | store | 0x345e28 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x345e28 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x345e2c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x345e2c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x345e2c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x345e30 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_94 | StmtNode | load | 0x345e34 | 47 |
| expr_95 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x345e34 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_98 | StmtNode | assignment | 0x345e38 | 49 |
| expr_99 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_100 | StmtNode | store | 0x345e38 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x345e38 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x345e3c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | load | 0x345e3c | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x345e3c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x345e40 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x345e44 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x345e48 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | load | 0x345e48 | 58 |
| expr_117 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x345e48 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4018, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x345e48 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x345e4c | 61 |
| expr_123 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | store | 0x345e4c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x345e4c | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x345e50 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x345e50 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x345e50 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x345e54 | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x345e58 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x345e5c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x345e60 | 70 |
| expr_141 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | load | 0x345e60 | 71 |
| expr_143 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x345e60 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4018, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x345e60 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x345e64 | 74 |
| expr_149 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | store | 0x345e64 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x345e64 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x345e68 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x345e68 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x345e6c | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x345e70 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000d, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x345e70 | 81 |
| expr_163 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x4a100, 1), (const, 0x5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x345e74 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x345e78 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | load | 0x345e78 | 84 |
| expr_169 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x345e78 | 85 |
| expr_171 | ExprNode | (unique, 0x10000104, 8) (register, 0x4018, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x345e78 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x345e7c | 87 |
| expr_175 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | store | 0x345e7c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x345e7c | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x345e80 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x345e80 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x345e80 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x345e84 | 93 |
| expr_187 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x345e88 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | load | 0x345e8c | 95 |
| expr_191 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x345e8c | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x345e90 | 97 |
| expr_195 | ExprNode | (unique, 0xab00, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_196 | StmtNode | store | 0x345e90 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x345e90 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x345e94 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | load | 0x345e94 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x345e94 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x345e98 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x345e9c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x345ea0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | load | 0x345ea0 | 106 |
| expr_213 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x345ea0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000114, 8) (register, 0x4018, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x345ea0 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x345ea4 | 109 |
| expr_219 | ExprNode | (unique, 0xab00, 8) (unique, 0x28400, 4) | — | — |
| stmt_220 | StmtNode | store | 0x345ea4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x345ea4 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x345ea8 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | load | 0x345ea8 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x345ea8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x345eac | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x345eb0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x345eb4 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x345eb8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | load | 0x345eb8 | 119 |
| expr_239 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x345eb8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000124, 8) (register, 0x4018, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x345eb8 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x345ebc | 122 |
| expr_245 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | store | 0x345ebc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x345ebc | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x345ec0 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x345ec0 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x345ec4 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x345ec8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000018, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x345ecc | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000e, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x345ecc | 130 |
| expr_261 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4a100, 1), (const, 0x5, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x345ed0 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x345ed4 | 132 |
| expr_265 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | load | 0x345ed4 | 133 |
| expr_267 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x345ed4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000134, 8) (register, 0x4018, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x345ed4 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x345ed8 | 136 |
| expr_273 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_274 | StmtNode | store | 0x345ed8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x345ed8 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x345edc | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | load | 0x345edc | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x345edc | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x345ee0 | 142 |
| expr_285 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x345ee4 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_288 | StmtNode | load | 0x345ee8 | 144 |
| expr_289 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x345ee8 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_292 | StmtNode | assignment | 0x345eec | 146 |
| expr_293 | ExprNode | (unique, 0xab00, 8) (unique, 0x10000018, 4) | — | — |
| stmt_294 | StmtNode | store | 0x345eec | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x345eec | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x345ef0 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | load | 0x345ef0 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x345ef0 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x345ef4 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x345ef8 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x345efc | 154 |
| expr_309 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | load | 0x345efc | 155 |
| expr_311 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x345efc | 156 |
| expr_313 | ExprNode | (unique, 0x10000144, 8) (register, 0x4018, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x345efc | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x345f00 | 158 |
| expr_317 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | store | 0x345f00 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x345f00 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x345f04 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | load | 0x345f04 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x345f04 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x345f08 | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x345f0c | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x345f10 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x345f14 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x345f18 | 168 |
| expr_337 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | load | 0x345f18 | 169 |
| expr_339 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x345f18 | 170 |
| expr_341 | ExprNode | (unique, 0x10000154, 8) (register, 0x4018, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x345f18 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x345f1c | 172 |
| expr_345 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | store | 0x345f1c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x345f1c | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x345f20 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | load | 0x345f20 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x345f24 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000f, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x345f24 | 178 |
| expr_357 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x4a100, 1), (const, 0x5, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x345f28 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x345f2c | 180 |
| expr_361 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | load | 0x345f2c | 181 |
| expr_363 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x345f2c | 182 |
| expr_365 | ExprNode | (unique, 0x10000164, 8) (register, 0x4018, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x345f2c | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x345f30 | 184 |
| expr_369 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | store | 0x345f30 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x345f30 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_374 | StmtNode | return | 0x345f34 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x345dd4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 1 | 0x345dd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x345dd4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x345dd8 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 4 | 0x345de0 | (unique, 0x28400, 4) = int_or((unique, 0x10000008, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x10000008, 4), (const, 0x1, 4) | inferred |
| 5 | 0x345de0 | (unique, 0x10000008, 4) = int_left((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x10000008, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 6 | 0x345de4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 7 | 0x345de8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x345de8 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 9 | 0x345dec | *((register, 0x4008, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a900, 2) | exact |
| 10 | 0x345df0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 11 | 0x345df0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x345df0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x345df4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 14 | 0x345df8 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 15 | 0x345dfc | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (register, 0x4040, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8) | exact |
| 16 | 0x345dfc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x345dfc | (unique, 0x100000b4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000b4, 8) | (register, 0x4018, 8) | inferred |
| 18 | 0x345dfc | (unique, 0xe300, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8) | inferred |
| 19 | 0x345e00 | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 20 | 0x345e00 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 21 | 0x345e04 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 22 | 0x345e04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x345e04 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x345e08 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x345e0c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 26 | 0x345e10 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (register, 0x4040, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (register, 0x4040, 8) | exact |
| 27 | 0x345e10 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x345e10 | (unique, 0x100000c4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000c4, 8) | (register, 0x4018, 8) | inferred |
| 29 | 0x345e10 | (unique, 0xe300, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8) | inferred |
| 30 | 0x345e14 | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 31 | 0x345e14 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 32 | 0x345e18 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 33 | 0x345e18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x345e1c | (register, 0x4040, 8) = int_zext((unique, 0x1000000c, 1)) | (register, 0x4040, 8) | (unique, 0x1000000c, 1) | inferred |
| 35 | 0x345e1c | (unique, 0x1000000c, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 36 | 0x345e20 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 37 | 0x345e24 | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (register, 0x4040, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (register, 0x4040, 8) | exact |
| 38 | 0x345e24 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x345e24 | (unique, 0x100000d4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000d4, 8) | (register, 0x4018, 8) | inferred |
| 40 | 0x345e24 | (unique, 0xe300, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8) | inferred |
| 41 | 0x345e28 | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 42 | 0x345e28 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 43 | 0x345e2c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 44 | 0x345e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x345e2c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x345e30 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 47 | 0x345e34 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x345e34 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 49 | 0x345e38 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 50 | 0x345e38 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 51 | 0x345e38 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 52 | 0x345e3c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 53 | 0x345e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x345e3c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x345e40 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 56 | 0x345e44 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 57 | 0x345e48 | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (register, 0x4040, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (register, 0x4040, 8) | exact |
| 58 | 0x345e48 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x345e48 | (unique, 0x100000e4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000e4, 8) | (register, 0x4018, 8) | inferred |
| 60 | 0x345e48 | (unique, 0xe300, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ec, 8) | inferred |
| 61 | 0x345e4c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 62 | 0x345e4c | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 63 | 0x345e4c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 64 | 0x345e50 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 65 | 0x345e50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x345e50 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x345e54 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 68 | 0x345e58 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 69 | 0x345e5c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 70 | 0x345e60 | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (register, 0x4040, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (register, 0x4040, 8) | exact |
| 71 | 0x345e60 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x345e60 | (unique, 0x100000f4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000f4, 8) | (register, 0x4018, 8) | inferred |
| 73 | 0x345e60 | (unique, 0xe300, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fc, 8) | inferred |
| 74 | 0x345e64 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 75 | 0x345e64 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 76 | 0x345e64 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 77 | 0x345e68 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 78 | 0x345e68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x345e6c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 80 | 0x345e70 | (register, 0x4040, 8) = int_zext((unique, 0x1000000d, 1)) | (register, 0x4040, 8) | (unique, 0x1000000d, 1) | inferred |
| 81 | 0x345e70 | (unique, 0x1000000d, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x1000000d, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 82 | 0x345e74 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 83 | 0x345e78 | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (register, 0x4040, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (register, 0x4040, 8) | exact |
| 84 | 0x345e78 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x345e78 | (unique, 0x10000104, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000104, 8) | (register, 0x4018, 8) | inferred |
| 86 | 0x345e78 | (unique, 0xe300, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010c, 8) | inferred |
| 87 | 0x345e7c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 88 | 0x345e7c | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 89 | 0x345e7c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 90 | 0x345e80 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 91 | 0x345e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x345e80 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x345e84 | (unique, 0x4fd00, 4) = int_mult((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 94 | 0x345e88 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 95 | 0x345e8c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x345e8c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 97 | 0x345e90 | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 98 | 0x345e90 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 99 | 0x345e90 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 100 | 0x345e94 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 101 | 0x345e94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x345e94 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 103 | 0x345e98 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 104 | 0x345e9c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 105 | 0x345ea0 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (register, 0x4040, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (register, 0x4040, 8) | exact |
| 106 | 0x345ea0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x345ea0 | (unique, 0x10000114, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000114, 8) | (register, 0x4018, 8) | inferred |
| 108 | 0x345ea0 | (unique, 0xe300, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8) | inferred |
| 109 | 0x345ea4 | (unique, 0xab00, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0xab00, 8) | (unique, 0x28400, 4) | inferred |
| 110 | 0x345ea4 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 111 | 0x345ea4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 112 | 0x345ea8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 113 | 0x345ea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x345ea8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 115 | 0x345eac | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 116 | 0x345eb0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 117 | 0x345eb4 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 118 | 0x345eb8 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (register, 0x4040, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (register, 0x4040, 8) | exact |
| 119 | 0x345eb8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x345eb8 | (unique, 0x10000124, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000124, 8) | (register, 0x4018, 8) | inferred |
| 121 | 0x345eb8 | (unique, 0xe300, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8) | inferred |
| 122 | 0x345ebc | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 123 | 0x345ebc | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 124 | 0x345ebc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 125 | 0x345ec0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 126 | 0x345ec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x345ec4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 128 | 0x345ec8 | (unique, 0x10000018, 4) = int_mult((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000018, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 129 | 0x345ecc | (register, 0x4040, 8) = int_zext((unique, 0x1000000e, 1)) | (register, 0x4040, 8) | (unique, 0x1000000e, 1) | inferred |
| 130 | 0x345ecc | (unique, 0x1000000e, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x1000000e, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 131 | 0x345ed0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 132 | 0x345ed4 | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (register, 0x4040, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (register, 0x4040, 8) | exact |
| 133 | 0x345ed4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x345ed4 | (unique, 0x10000134, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000134, 8) | (register, 0x4018, 8) | inferred |
| 135 | 0x345ed4 | (unique, 0xe300, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8) | inferred |
| 136 | 0x345ed8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 137 | 0x345ed8 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 138 | 0x345ed8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 139 | 0x345edc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 140 | 0x345edc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x345edc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 142 | 0x345ee0 | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x1, 4) | exact |
| 143 | 0x345ee4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 144 | 0x345ee8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x345ee8 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 146 | 0x345eec | (unique, 0xab00, 8) = int_zext((unique, 0x10000018, 4)) | (unique, 0xab00, 8) | (unique, 0x10000018, 4) | inferred |
| 147 | 0x345eec | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 148 | 0x345eec | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 149 | 0x345ef0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 150 | 0x345ef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x345ef0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 152 | 0x345ef4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 153 | 0x345ef8 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 154 | 0x345efc | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (register, 0x4040, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (register, 0x4040, 8) | exact |
| 155 | 0x345efc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x345efc | (unique, 0x10000144, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000144, 8) | (register, 0x4018, 8) | inferred |
| 157 | 0x345efc | (unique, 0xe300, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014c, 8) | inferred |
| 158 | 0x345f00 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 159 | 0x345f00 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 160 | 0x345f00 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 161 | 0x345f04 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 162 | 0x345f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x345f04 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 164 | 0x345f08 | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x2, 4) | exact |
| 165 | 0x345f0c | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x3, 4) | exact |
| 166 | 0x345f10 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 167 | 0x345f14 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 168 | 0x345f18 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (register, 0x4040, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (register, 0x4040, 8) | exact |
| 169 | 0x345f18 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 170 | 0x345f18 | (unique, 0x10000154, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000154, 8) | (register, 0x4018, 8) | inferred |
| 171 | 0x345f18 | (unique, 0xe300, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015c, 8) | inferred |
| 172 | 0x345f1c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 173 | 0x345f1c | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 174 | 0x345f1c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 175 | 0x345f20 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 176 | 0x345f20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x345f24 | (register, 0x4040, 8) = int_zext((unique, 0x1000000f, 1)) | (register, 0x4040, 8) | (unique, 0x1000000f, 1) | inferred |
| 178 | 0x345f24 | (unique, 0x1000000f, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 8)) | (unique, 0x1000000f, 1) | (unique, 0x4a100, 1), (const, 0x5, 8) | inferred |
| 179 | 0x345f28 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 180 | 0x345f2c | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (register, 0x4040, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (register, 0x4040, 8) | exact |
| 181 | 0x345f2c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x345f2c | (unique, 0x10000164, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000164, 8) | (register, 0x4018, 8) | inferred |
| 183 | 0x345f2c | (unique, 0xe300, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016c, 8) | inferred |
| 184 | 0x345f30 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 185 | 0x345f30 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 186 | 0x345f30 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 187 | 0x345f34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x345dd4\n0x345f34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x345dd4 | 0x345f34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x345dd4\n0x345f37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x345dd4 | 0x345f37 | 89 |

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
    AssignBlockToPixels_unsigned_short_["AssignBlockToPixels<unsigned_short>"]
    AssignBlockToPixels_unsigned_short__caller["AssignBlockToPixels<unsigned_short>"]
    AssignBlockToPixels_unsigned_short__caller --> AssignBlockToPixels_unsigned_short_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignBlockToPixels<unsigned_short>` | `—` | `0x31e7c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940490` | — | — | DATA | No | Yes |
| `0x31e7cc` | AssignBlockToPixels<unsigned_short> | — | COMPUTED_CALL | Yes | Yes |
| `0x867158` | — | — | INDIRECTION | No | Yes |
| `0x888ed8` | — | — | DATA | No | Yes |
