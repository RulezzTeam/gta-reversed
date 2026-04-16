# Function: `OrBlockToPixels<unsigned_int>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x345f38` |
| **Signature** | `void OrBlockToPixels<unsigned_int>(u1 * dxtBlock, uint * pixels, u4 pitch, uint * colorTable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x345f38` .. `0x346137` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:114
DWARF DIE: 2efb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: OrBlockToPixels<unsigned int>

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x345f38
 * Signature: void OrBlockToPixels<unsigned_int>(u1 * dxtBlock, uint * pixels, u4 pitch, uint * colorTable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: u1 * | u1
 * TYPE: uint * | uint
 * TYPE: typedef u4 uint | typedef u4 uint
 */

/* DXTTextureSwizzler.cpp:114
   DWARF DIE: 2efb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: OrBlockToPixels<unsigned int> */

void OrBlockToPixels<unsigned_int>(u1 *dxtBlock,uint *pixels,u4 pitch,uint *colorTable)

{
  uint uVar1;
  uint uVar2;
  
  *pixels = *pixels | colorTable[(ulong)dxtBlock[4] & 3];
  pixels[1] = pixels[1] | *(uint *)((long)colorTable + ((ulong)dxtBlock[4] & 0xc));
  pixels[2] = pixels[2] | *(uint *)((long)colorTable + (((ulong)dxtBlock[4] & 0x30) >> 2));
  pixels[3] = pixels[3] | *(uint *)((long)colorTable + ((ulong)(dxtBlock[4] >> 4) & 0xc));
  pixels[pitch] = pixels[pitch] | colorTable[(ulong)dxtBlock[5] & 3];
  pixels[pitch + 1] = pixels[pitch + 1] | *(uint *)((long)colorTable + ((ulong)dxtBlock[5] & 0xc));
  pixels[pitch + 2] =
       pixels[pitch + 2] | *(uint *)((long)colorTable + (((ulong)dxtBlock[5] & 0x30) >> 2));
  pixels[pitch + 3] =
       pixels[pitch + 3] | *(uint *)((long)colorTable + ((ulong)(dxtBlock[5] >> 4) & 0xc));
  uVar2 = pitch * 2;
  pixels[uVar2] = pixels[uVar2] | colorTable[(ulong)dxtBlock[6] & 3];
  uVar1 = pitch << 1 | 1;
  pixels[uVar1] = pixels[uVar1] | *(uint *)((long)colorTable + ((ulong)dxtBlock[6] & 0xc));
  pixels[uVar2 + 2] =
       pixels[uVar2 + 2] | *(uint *)((long)colorTable + (((ulong)dxtBlock[6] & 0x30) >> 2));
  uVar1 = pitch * 3;
  pixels[uVar2 + 3] =
       pixels[uVar2 + 3] | *(uint *)((long)colorTable + ((ulong)(dxtBlock[6] >> 4) & 0xc));
  pixels[uVar1] = pixels[uVar1] | colorTable[(ulong)dxtBlock[7] & 3];
  pixels[uVar1 + 1] = pixels[uVar1 + 1] | *(uint *)((long)colorTable + ((ulong)dxtBlock[7] & 0xc));
  pixels[uVar1 + 2] =
       pixels[uVar1 + 2] | *(uint *)((long)colorTable + (((ulong)dxtBlock[7] & 0x30) >> 2));
  pixels[uVar1 + 3] =
       pixels[uVar1 + 3] | *(uint *)((long)colorTable + ((ulong)(dxtBlock[7] >> 4) & 0xc));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x345f38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x345f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x345f38` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x345f3c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 4 | `0x345f3c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x345f3c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x345f40` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 7 | `0x345f44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x345f44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x345f48` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x47c00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 10 | `0x345f4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 11 | `0x345f50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x345f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x345f50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x345f54` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 15 | `0x345f58` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x345f58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x345f58` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 18 | `0x345f58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 19 | `0x345f5c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48000, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 20 | `0x345f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 21 | `0x345f60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x345f64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x345f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x345f64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x345f68` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x345f68` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 27 | `0x345f68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x345f68` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x345f6c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 30 | `0x345f70` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 31 | `0x345f74` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (register, 0x4040, 8)` | Integer addition |
| 32 | `0x345f74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x345f74` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 34 | `0x345f74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 35 | `0x345f78` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x47c00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 36 | `0x345f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 37 | `0x345f7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x345f80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x345f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x345f84` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x345f84` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x345f8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000000, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x345f8c` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 44 | `0x345f90` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 45 | `0x345f94` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (register, 0x4040, 8)` | Integer addition |
| 46 | `0x345f94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x345f94` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 48 | `0x345f94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 49 | `0x345f98` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48000, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 50 | `0x345f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 51 | `0x345f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x345fa0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x345fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x345fa0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x345fa4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x345fa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x345fa8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 58 | `0x345fac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x345fac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x345fb0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 61 | `0x345fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 62 | `0x345fb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x345fb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x345fb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x345fb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x345fbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x345fbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x345fbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x345fc4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x345fc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x345fc8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 72 | `0x345fcc` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (register, 0x4040, 8)` | Integer addition |
| 73 | `0x345fcc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x345fcc` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 75 | `0x345fcc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 76 | `0x345fd0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 77 | `0x345fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 78 | `0x345fd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x345fd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x345fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x345fd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x345fdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 83 | `0x345fdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x345fdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x345fe4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x345fe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x345fe8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 88 | `0x345fec` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 89 | `0x345ff0` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (register, 0x4040, 8)` | Integer addition |
| 90 | `0x345ff0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x345ff0` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 92 | `0x345ff0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 93 | `0x345ff4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 94 | `0x345ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 95 | `0x345ff8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x345ffc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x345ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x346000` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 99 | `0x346000` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x346000` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x346008` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x346008` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x34600c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000001, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x34600c` | **INT_RIGHT** | `(unique, 0x10000001, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 105 | `0x346010` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 106 | `0x346014` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (register, 0x4040, 8)` | Integer addition |
| 107 | `0x346014` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x346014` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 109 | `0x346014` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 110 | `0x346018` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 111 | `0x34601c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 112 | `0x34601c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x346020` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x346020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x346020` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x346024` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 117 | `0x346024` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x346024` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x34602c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x34602c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x346030` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 122 | `0x346034` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x346034` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x346038` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 125 | `0x34603c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 126 | `0x34603c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x346040` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x346040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x346040` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x346048` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000000a, 4), (const, 0x1, 4)` | Bitwise OR |
| 131 | `0x346048` | **INT_LEFT** | `(unique, 0x1000000a, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Left bit shift |
| 132 | `0x346048` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x346048` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x346050` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 135 | `0x346054` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x346054` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x346058` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (register, 0x4040, 8)` | Integer addition |
| 138 | `0x346058` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 139 | `0x346058` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 140 | `0x346058` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 141 | `0x34605c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 142 | `0x346060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 143 | `0x346060` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x346064` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x346064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x346064` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x346068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 148 | `0x346068` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x346068` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x346070` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x346070` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x346074` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 153 | `0x346078` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 154 | `0x34607c` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (register, 0x4040, 8)` | Integer addition |
| 155 | `0x34607c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x34607c` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 157 | `0x34607c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 158 | `0x346080` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 159 | `0x346084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 160 | `0x346084` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x346088` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x346088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x34608c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 164 | `0x34608c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x34608c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x346094` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x346094` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x346098` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000e, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x346098` | **INT_RIGHT** | `(unique, 0x1000000e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 170 | `0x34609c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 171 | `0x3460a0` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (register, 0x4040, 8)` | Integer addition |
| 172 | `0x3460a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x3460a0` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 174 | `0x3460a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 175 | `0x3460a4` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer multiplication |
| 176 | `0x3460a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000018, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x3460a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000018, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x3460a8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 179 | `0x3460ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 180 | `0x3460ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3460b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3460b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x3460b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3460b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 185 | `0x3460b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3460bc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 187 | `0x3460c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 188 | `0x3460c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3460c4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 190 | `0x3460c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 191 | `0x3460c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3460cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3460cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x3460cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x3460d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x3460d0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x3460d0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x3460d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 199 | `0x3460d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3460dc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 201 | `0x3460e0` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (register, 0x4040, 8)` | Integer addition |
| 202 | `0x3460e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 203 | `0x3460e0` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 204 | `0x3460e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 205 | `0x3460e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 206 | `0x3460e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 207 | `0x3460e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3460ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3460ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x3460ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x3460f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x2, 4)` | Integer addition |
| 212 | `0x3460f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 213 | `0x3460f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 214 | `0x3460f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 215 | `0x3460f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3460fc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 217 | `0x346100` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 218 | `0x346104` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8)` | Integer addition |
| 219 | `0x346104` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 220 | `0x346104` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 221 | `0x346104` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 222 | `0x346108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x3, 4)` | Integer addition |
| 223 | `0x346108` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x346108` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x346110` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 226 | `0x346114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 227 | `0x346114` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x346118` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x346118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x34611c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 231 | `0x34611c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x346120` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000f, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x346120` | **INT_RIGHT** | `(unique, 0x1000000f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 234 | `0x346124` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 235 | `0x346128` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (register, 0x4040, 8)` | Integer addition |
| 236 | `0x346128` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 237 | `0x346128` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 238 | `0x346128` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 239 | `0x34612c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 240 | `0x346130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 241 | `0x346130` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x346134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dxtBlock | (register, 0x4000, 8) | ? | — | 0 | 439 | 439 |
| pixels | (register, 0x4008, 8) | ? | — | 4 | 644 | 640 |
| pitch | (register, 0x4010, 4) | ? | — | 106 | 646 | 540 |
| colorTable | (register, 0x4018, 8) | ? | — | 612 | 691 | 79 |
| uVar1 | (unique, 0x28400, 4) | ? | — | 240 | 656 | 416 |
| uVar1 | (unique, 0x10000018, 4) | ? | — | 372 | 662 | 290 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 201 | 654 | 453 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | u1 * | 1 |
| pixels | uint * | 1 |
| pitch | typedef u4 uint | 1 |
| colorTable | uint * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 86

## Decompiler AST

Nodes: 488 | Edges: 487

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x345f38 | — |
| stmt_0 | StmtNode | assignment | 0x345f38 | 0 |
| expr_1 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x345f38 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x345f38 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | load | 0x345f3c | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | load | 0x345f3c | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x345f3c | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x345f40 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | load | 0x345f44 | 7 |
| expr_15 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x345f44 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x345f48 | 9 |
| expr_19 | ExprNode | (unique, 0x5a100, 4) (unique, 0x47c00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_20 | StmtNode | store | 0x345f4c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x345f50 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x345f50 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x345f50 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x345f54 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x345f58 | 15 |
| expr_31 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | load | 0x345f58 | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x345f58 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x345f58 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000134, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x345f5c | 19 |
| expr_39 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_40 | StmtNode | store | 0x345f60 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x345f60 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x345f64 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x345f64 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x345f64 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | load | 0x345f68 | 25 |
| expr_51 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x345f68 | 26 |
| expr_53 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x345f68 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x345f68 | 28 |
| expr_57 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x345f6c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x345f70 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x345f74 | 31 |
| expr_63 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | load | 0x345f74 | 32 |
| expr_65 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x345f74 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4018, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x345f74 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000144, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x345f78 | 35 |
| expr_71 | ExprNode | (unique, 0x5a100, 4) (unique, 0x47c00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x345f7c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x345f7c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x345f80 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x345f80 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x345f84 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x345f84 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x345f8c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x10000000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x345f8c | 43 |
| expr_87 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x345f90 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x345f94 | 45 |
| expr_91 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | load | 0x345f94 | 46 |
| expr_93 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x345f94 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4018, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x345f94 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000154, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x345f98 | 49 |
| expr_99 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_100 | StmtNode | store | 0x345f9c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x345f9c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x345fa0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | load | 0x345fa0 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x345fa0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x345fa4 | 55 |
| expr_111 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x345fa4 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | assignment | 0x345fa8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_116 | StmtNode | load | 0x345fac | 58 |
| expr_117 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x345fac | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_120 | StmtNode | assignment | 0x345fb0 | 60 |
| expr_121 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x345fb4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x345fb4 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_126 | StmtNode | assignment | 0x345fb8 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | load | 0x345fb8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x345fb8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x345fbc | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x345fbc | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x345fbc | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | load | 0x345fc4 | 69 |
| expr_139 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x345fc4 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_142 | StmtNode | assignment | 0x345fc8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x345fcc | 72 |
| expr_145 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | load | 0x345fcc | 73 |
| expr_147 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x345fcc | 74 |
| expr_149 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4018, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x345fcc | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000164, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x345fd0 | 76 |
| expr_153 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_154 | StmtNode | store | 0x345fd4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x345fd4 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_158 | StmtNode | assignment | 0x345fd8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x345fd8 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x345fd8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x345fdc | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x345fdc | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x345fdc | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | load | 0x345fe4 | 85 |
| expr_171 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x345fe4 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_174 | StmtNode | assignment | 0x345fe8 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x345fec | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x345ff0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | load | 0x345ff0 | 90 |
| expr_181 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x345ff0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4018, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x345ff0 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000174, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x345ff4 | 93 |
| expr_187 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_188 | StmtNode | store | 0x345ff8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x345ff8 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_192 | StmtNode | assignment | 0x345ffc | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | load | 0x345ffc | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x346000 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x346000 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x346000 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | load | 0x346008 | 101 |
| expr_203 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x346008 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_206 | StmtNode | assignment | 0x34600c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x10000001, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x34600c | 104 |
| expr_209 | ExprNode | (unique, 0x10000001, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x346010 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x346014 | 106 |
| expr_213 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | load | 0x346014 | 107 |
| expr_215 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x346014 | 108 |
| expr_217 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4018, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x346014 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000184, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x346018 | 110 |
| expr_221 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_222 | StmtNode | store | 0x34601c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34601c | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_226 | StmtNode | assignment | 0x346020 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x346020 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x346020 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x346024 | 116 |
| expr_233 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x346024 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x346024 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_238 | StmtNode | load | 0x34602c | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x34602c | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x346030 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_244 | StmtNode | load | 0x346034 | 122 |
| expr_245 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x346034 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_248 | StmtNode | assignment | 0x346038 | 124 |
| expr_249 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_250 | StmtNode | store | 0x34603c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x34603c | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_254 | StmtNode | assignment | 0x346040 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | load | 0x346040 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x346040 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x346048 | 130 |
| expr_261 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000000a, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x346048 | 131 |
| expr_263 | ExprNode | (unique, 0x1000000a, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x346048 | 132 |
| expr_265 | ExprNode | (register, 0x4058, 8) (unique, 0x28400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x346048 | 133 |
| expr_267 | ExprNode | (register, 0x4058, 8) (unique, 0x28400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x346050 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | load | 0x346054 | 135 |
| expr_271 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x346054 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x346058 | 137 |
| expr_275 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | load | 0x346058 | 138 |
| expr_277 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x346058 | 139 |
| expr_279 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4018, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x346058 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000194, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x34605c | 141 |
| expr_283 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_284 | StmtNode | store | 0x346060 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x346060 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4... | — | — |
| stmt_288 | StmtNode | assignment | 0x346064 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | load | 0x346064 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x346064 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x346068 | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x346068 | 148 |
| expr_297 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x346068 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | load | 0x346070 | 150 |
| expr_301 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x346070 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_304 | StmtNode | assignment | 0x346074 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x346078 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x34607c | 154 |
| expr_309 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | load | 0x34607c | 155 |
| expr_311 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x34607c | 156 |
| expr_313 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4018, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x34607c | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x346080 | 158 |
| expr_317 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_318 | StmtNode | store | 0x346084 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x346084 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_322 | StmtNode | assignment | 0x346088 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | load | 0x346088 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x34608c | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x34608c | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x34608c | 165 |
| expr_331 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_332 | StmtNode | load | 0x346094 | 166 |
| expr_333 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x346094 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_336 | StmtNode | assignment | 0x346098 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000e, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x346098 | 169 |
| expr_339 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x34609c | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3460a0 | 171 |
| expr_343 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3460a0 | 172 |
| expr_345 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3460a0 | 173 |
| expr_347 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4018, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3460a0 | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3460a4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000018, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3460a4 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (unique, 0x10000018, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3460a4 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (unique, 0x10000018, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3460a8 | 178 |
| expr_357 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_358 | StmtNode | store | 0x3460ac | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3460ac | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_362 | StmtNode | assignment | 0x3460b0 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3460b0 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3460b0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | load | 0x3460b8 | 184 |
| expr_369 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3460b8 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_372 | StmtNode | assignment | 0x3460bc | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3460c0 | 187 |
| expr_375 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3460c0 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_378 | StmtNode | assignment | 0x3460c4 | 189 |
| expr_379 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_380 | StmtNode | store | 0x3460c8 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3460c8 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_384 | StmtNode | assignment | 0x3460cc | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | load | 0x3460cc | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3460cc | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3460d0 | 195 |
| expr_391 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3460d0 | 196 |
| expr_393 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3460d0 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_396 | StmtNode | load | 0x3460d8 | 198 |
| expr_397 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3460d8 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_400 | StmtNode | assignment | 0x3460dc | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3460e0 | 201 |
| expr_403 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3460e0 | 202 |
| expr_405 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3460e0 | 203 |
| expr_407 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4018, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3460e0 | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3460e4 | 205 |
| expr_411 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_412 | StmtNode | store | 0x3460e8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3460e8 | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_416 | StmtNode | assignment | 0x3460ec | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | load | 0x3460ec | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3460ec | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3460f0 | 211 |
| expr_423 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3460f0 | 212 |
| expr_425 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3460f0 | 213 |
| expr_427 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_428 | StmtNode | load | 0x3460f8 | 214 |
| expr_429 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3460f8 | 215 |
| expr_431 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_432 | StmtNode | assignment | 0x3460fc | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x346100 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x346104 | 218 |
| expr_437 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | load | 0x346104 | 219 |
| expr_439 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x346104 | 220 |
| expr_441 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4018, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x346104 | 221 |
| expr_443 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x346108 | 222 |
| expr_445 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x346108 | 223 |
| expr_447 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x346108 | 224 |
| expr_449 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x346110 | 225 |
| expr_451 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_452 | StmtNode | store | 0x346114 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x346114 | 227 |
| expr_455 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_456 | StmtNode | assignment | 0x346118 | 228 |
| expr_457 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | load | 0x346118 | 229 |
| expr_459 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_460 | StmtNode | load | 0x34611c | 230 |
| expr_461 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x34611c | 231 |
| expr_463 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_464 | StmtNode | assignment | 0x346120 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000f, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x346120 | 233 |
| expr_467 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x346124 | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x346128 | 235 |
| expr_471 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (register, 0x4040, 8) | — | — |
| stmt_472 | StmtNode | load | 0x346128 | 236 |
| expr_473 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x346128 | 237 |
| expr_475 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4018, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x346128 | 238 |
| expr_477 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x34612c | 239 |
| expr_479 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_480 | StmtNode | store | 0x346130 | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x346130 | 241 |
| expr_483 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_484 | StmtNode | return | 0x346134 | 242 |
| expr_485 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x345f38 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 1 | 0x345f38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x345f38 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x345f3c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 4 | 0x345f3c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x345f3c | (unique, 0x47f00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x345f40 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 7 | 0x345f44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x345f44 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 9 | 0x345f48 | (unique, 0x5a100, 4) = int_or((unique, 0x47c00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x47c00, 4), (unique, 0x49a00, 4) | inferred |
| 10 | 0x345f4c | *((register, 0x4008, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 4) | exact |
| 11 | 0x345f50 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 12 | 0x345f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x345f50 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x345f54 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 15 | 0x345f58 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (register, 0x4040, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (register, 0x4040, 8) | exact |
| 16 | 0x345f58 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x345f58 | (unique, 0x1000012c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000012c, 8) | (register, 0x4018, 8) | inferred |
| 18 | 0x345f58 | (unique, 0xe300, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xe300, 8) | (unique, 0x10000134, 8) | inferred |
| 19 | 0x345f5c | (unique, 0x5a100, 4) = int_or((unique, 0x48000, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x48000, 4), (unique, 0x49a00, 4) | inferred |
| 20 | 0x345f60 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 21 | 0x345f60 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x345f64 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 23 | 0x345f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x345f64 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x345f68 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x345f68 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 27 | 0x345f68 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 28 | 0x345f68 | (unique, 0x47f00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 29 | 0x345f6c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x345f70 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 31 | 0x345f74 | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (register, 0x4040, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (register, 0x4040, 8) | exact |
| 32 | 0x345f74 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x345f74 | (unique, 0x1000013c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000013c, 8) | (register, 0x4018, 8) | inferred |
| 34 | 0x345f74 | (unique, 0xe300, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xe300, 8) | (unique, 0x10000144, 8) | inferred |
| 35 | 0x345f78 | (unique, 0x5a100, 4) = int_or((unique, 0x47c00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x47c00, 4), (unique, 0x49a00, 4) | inferred |
| 36 | 0x345f7c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 37 | 0x345f7c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x345f80 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 39 | 0x345f80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x345f84 | (register, 0x4048, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 41 | 0x345f84 | (register, 0x4048, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 42 | 0x345f8c | (register, 0x4040, 8) = int_zext((unique, 0x10000000, 1)) | (register, 0x4040, 8) | (unique, 0x10000000, 1) | inferred |
| 43 | 0x345f8c | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 44 | 0x345f90 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 45 | 0x345f94 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (register, 0x4040, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (register, 0x4040, 8) | exact |
| 46 | 0x345f94 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x345f94 | (unique, 0x1000014c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000014c, 8) | (register, 0x4018, 8) | inferred |
| 48 | 0x345f94 | (unique, 0xe300, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xe300, 8) | (unique, 0x10000154, 8) | inferred |
| 49 | 0x345f98 | (unique, 0x5a100, 4) = int_or((unique, 0x48000, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x48000, 4), (unique, 0x49a00, 4) | inferred |
| 50 | 0x345f9c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 51 | 0x345f9c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 52 | 0x345fa0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 53 | 0x345fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x345fa0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x345fa4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x345fa4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 57 | 0x345fa8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 58 | 0x345fac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x345fac | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 60 | 0x345fb0 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 61 | 0x345fb4 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 62 | 0x345fb4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 63 | 0x345fb8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 64 | 0x345fb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x345fb8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x345fbc | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 67 | 0x345fbc | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x345fbc | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 69 | 0x345fc4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x345fc4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 71 | 0x345fc8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 72 | 0x345fcc | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (register, 0x4040, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (register, 0x4040, 8) | exact |
| 73 | 0x345fcc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x345fcc | (unique, 0x1000015c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000015c, 8) | (register, 0x4018, 8) | inferred |
| 75 | 0x345fcc | (unique, 0xe300, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xe300, 8) | (unique, 0x10000164, 8) | inferred |
| 76 | 0x345fd0 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 77 | 0x345fd4 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 78 | 0x345fd4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 79 | 0x345fd8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 80 | 0x345fd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x345fd8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x345fdc | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 83 | 0x345fdc | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 84 | 0x345fdc | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 85 | 0x345fe4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x345fe4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 87 | 0x345fe8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 88 | 0x345fec | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 89 | 0x345ff0 | (unique, 0x10000174, 8) = (unique, 0x1000016c, 8) + (register, 0x4040, 8) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (register, 0x4040, 8) | exact |
| 90 | 0x345ff0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x345ff0 | (unique, 0x1000016c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000016c, 8) | (register, 0x4018, 8) | inferred |
| 92 | 0x345ff0 | (unique, 0xe300, 8) = cast((unique, 0x10000174, 8)) | (unique, 0xe300, 8) | (unique, 0x10000174, 8) | inferred |
| 93 | 0x345ff4 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 94 | 0x345ff8 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 95 | 0x345ff8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 96 | 0x345ffc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 97 | 0x345ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x346000 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 99 | 0x346000 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x346000 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 101 | 0x346008 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x346008 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 103 | 0x34600c | (register, 0x4040, 8) = int_zext((unique, 0x10000001, 1)) | (register, 0x4040, 8) | (unique, 0x10000001, 1) | inferred |
| 104 | 0x34600c | (unique, 0x10000001, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000001, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 105 | 0x346010 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 106 | 0x346014 | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (register, 0x4040, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (register, 0x4040, 8) | exact |
| 107 | 0x346014 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x346014 | (unique, 0x1000017c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000017c, 8) | (register, 0x4018, 8) | inferred |
| 109 | 0x346014 | (unique, 0xe300, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xe300, 8) | (unique, 0x10000184, 8) | inferred |
| 110 | 0x346018 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 111 | 0x34601c | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 112 | 0x34601c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 113 | 0x346020 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 114 | 0x346020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x346020 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 116 | 0x346024 | (unique, 0x4fd00, 4) = int_mult((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 117 | 0x346024 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 118 | 0x346024 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 119 | 0x34602c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x34602c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 121 | 0x346030 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 122 | 0x346034 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x346034 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 124 | 0x346038 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 125 | 0x34603c | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 126 | 0x34603c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 127 | 0x346040 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 128 | 0x346040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x346040 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x346048 | (unique, 0x28400, 4) = int_or((unique, 0x1000000a, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x1000000a, 4), (const, 0x1, 4) | inferred |
| 131 | 0x346048 | (unique, 0x1000000a, 4) = int_left((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x1000000a, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 132 | 0x346048 | (register, 0x4058, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4058, 8) | (unique, 0x28400, 4) | inferred |
| 133 | 0x346048 | (register, 0x4058, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4058, 8) | (unique, 0x28400, 4) | inferred |
| 134 | 0x346050 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 135 | 0x346054 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x346054 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 137 | 0x346058 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (register, 0x4040, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (register, 0x4040, 8) | exact |
| 138 | 0x346058 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 139 | 0x346058 | (unique, 0x1000018c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000018c, 8) | (register, 0x4018, 8) | inferred |
| 140 | 0x346058 | (unique, 0xe300, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xe300, 8) | (unique, 0x10000194, 8) | inferred |
| 141 | 0x34605c | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 142 | 0x346060 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 143 | 0x346060 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 144 | 0x346064 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 145 | 0x346064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x346064 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 147 | 0x346068 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 148 | 0x346068 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 149 | 0x346068 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 150 | 0x346070 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x346070 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 152 | 0x346074 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 153 | 0x346078 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 154 | 0x34607c | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (register, 0x4040, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (register, 0x4040, 8) | exact |
| 155 | 0x34607c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x34607c | (unique, 0x1000019c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000019c, 8) | (register, 0x4018, 8) | inferred |
| 157 | 0x34607c | (unique, 0xe300, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a4, 8) | inferred |
| 158 | 0x346080 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 159 | 0x346084 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 160 | 0x346084 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 161 | 0x346088 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 162 | 0x346088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x34608c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 164 | 0x34608c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 165 | 0x34608c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 166 | 0x346094 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x346094 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 168 | 0x346098 | (register, 0x4040, 8) = int_zext((unique, 0x1000000e, 1)) | (register, 0x4040, 8) | (unique, 0x1000000e, 1) | inferred |
| 169 | 0x346098 | (unique, 0x1000000e, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000000e, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 170 | 0x34609c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 171 | 0x3460a0 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (register, 0x4040, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (register, 0x4040, 8) | exact |
| 172 | 0x3460a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x3460a0 | (unique, 0x100001ac, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001ac, 8) | (register, 0x4018, 8) | inferred |
| 174 | 0x3460a0 | (unique, 0xe300, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b4, 8) | inferred |
| 175 | 0x3460a4 | (unique, 0x10000018, 4) = int_mult((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000018, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 176 | 0x3460a4 | (register, 0x4048, 8) = int_zext((unique, 0x10000018, 4)) | (register, 0x4048, 8) | (unique, 0x10000018, 4) | inferred |
| 177 | 0x3460a4 | (register, 0x4048, 8) = int_zext((unique, 0x10000018, 4)) | (register, 0x4048, 8) | (unique, 0x10000018, 4) | inferred |
| 178 | 0x3460a8 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 179 | 0x3460ac | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 180 | 0x3460ac | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 181 | 0x3460b0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 182 | 0x3460b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x3460b0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x3460b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 185 | 0x3460b8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 186 | 0x3460bc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 187 | 0x3460c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 188 | 0x3460c0 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 189 | 0x3460c4 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 190 | 0x3460c8 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 191 | 0x3460c8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 192 | 0x3460cc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 193 | 0x3460cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x3460cc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 195 | 0x3460d0 | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x1, 4) | exact |
| 196 | 0x3460d0 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 197 | 0x3460d0 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 198 | 0x3460d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 199 | 0x3460d8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 200 | 0x3460dc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 201 | 0x3460e0 | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (register, 0x4040, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (register, 0x4040, 8) | exact |
| 202 | 0x3460e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 203 | 0x3460e0 | (unique, 0x100001bc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001bc, 8) | (register, 0x4018, 8) | inferred |
| 204 | 0x3460e0 | (unique, 0xe300, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c4, 8) | inferred |
| 205 | 0x3460e4 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 206 | 0x3460e8 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 207 | 0x3460e8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 208 | 0x3460ec | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 209 | 0x3460ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x3460ec | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 211 | 0x3460f0 | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x2, 4) | exact |
| 212 | 0x3460f0 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 213 | 0x3460f0 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 214 | 0x3460f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 215 | 0x3460f8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 216 | 0x3460fc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 217 | 0x346100 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 218 | 0x346104 | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (register, 0x4040, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (register, 0x4040, 8) | exact |
| 219 | 0x346104 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 220 | 0x346104 | (unique, 0x100001cc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001cc, 8) | (register, 0x4018, 8) | inferred |
| 221 | 0x346104 | (unique, 0xe300, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d4, 8) | inferred |
| 222 | 0x346108 | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x3, 4) | exact |
| 223 | 0x346108 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 224 | 0x346108 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 225 | 0x346110 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 226 | 0x346114 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 227 | 0x346114 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 228 | 0x346118 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 229 | 0x346118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x34611c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 231 | 0x34611c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 232 | 0x346120 | (register, 0x4040, 8) = int_zext((unique, 0x1000000f, 1)) | (register, 0x4040, 8) | (unique, 0x1000000f, 1) | inferred |
| 233 | 0x346120 | (unique, 0x1000000f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000000f, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 234 | 0x346124 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 235 | 0x346128 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (register, 0x4040, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (register, 0x4040, 8) | exact |
| 236 | 0x346128 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 237 | 0x346128 | (unique, 0x100001dc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001dc, 8) | (register, 0x4018, 8) | inferred |
| 238 | 0x346128 | (unique, 0xe300, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e4, 8) | inferred |
| 239 | 0x34612c | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 240 | 0x346130 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 241 | 0x346130 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 242 | 0x346134 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x345f38\n0x346134"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x345f38 | 0x346134 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x345f38\n0x346137"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x345f38 | 0x346137 | 128 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | u1 * |
| parameter | pixels | uint * |
| parameter | pitch | typedef u4 uint |
| parameter | colorTable | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    OrBlockToPixels_unsigned_int_["OrBlockToPixels<unsigned_int>"]
    OrBlockToPixels_unsigned_int__caller["OrBlockToPixels<unsigned_int>"]
    OrBlockToPixels_unsigned_int__caller --> OrBlockToPixels_unsigned_int_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OrBlockToPixels<unsigned_int>` | `—` | `0x322870` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9424e8` | — | — | DATA | No | Yes |
| `0x32287c` | OrBlockToPixels<unsigned_int> | — | COMPUTED_CALL | Yes | Yes |
| `0x867160` | — | — | INDIRECTION | No | Yes |
| `0x888ef0` | — | — | DATA | No | Yes |
