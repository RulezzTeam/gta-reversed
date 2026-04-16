# Function: `AssignBlockToPixels<unsigned_int>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x346138` |
| **Signature** | `void AssignBlockToPixels<unsigned_int>(u1 * dxtBlock, uint * pixels, u4 pitch, uint * colorTable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x346138` .. `0x34628b` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:159
DWARF DIE: 2f00f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: AssignBlockToPixels<unsigned int>

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x346138
 * Signature: void AssignBlockToPixels<unsigned_int>(u1 * dxtBlock, uint * pixels, u4 pitch, uint * colorTable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: u1 * | u1
 * TYPE: typedef u4 uint | typedef u4 uint
 */

/* DXTTextureSwizzler.cpp:159
   DWARF DIE: 2f00f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: AssignBlockToPixels<unsigned int> */

void AssignBlockToPixels<unsigned_int>(u1 *dxtBlock,uint *pixels,u4 pitch,uint *colorTable)

{
  uint uVar1;
  uint uVar2;
  
  *pixels = colorTable[(ulong)dxtBlock[4] & 3];
  pixels[1] = *(uint *)((long)colorTable + ((ulong)dxtBlock[4] & 0xc));
  pixels[2] = *(uint *)((long)colorTable + (((ulong)dxtBlock[4] & 0x30) >> 2));
  pixels[3] = *(uint *)((long)colorTable + ((ulong)(dxtBlock[4] >> 4) & 0xc));
  pixels[pitch] = colorTable[(ulong)dxtBlock[5] & 3];
  pixels[pitch + 1] = *(uint *)((long)colorTable + ((ulong)dxtBlock[5] & 0xc));
  pixels[pitch + 2] = *(uint *)((long)colorTable + (((ulong)dxtBlock[5] & 0x30) >> 2));
  pixels[pitch + 3] = *(uint *)((long)colorTable + ((ulong)(dxtBlock[5] >> 4) & 0xc));
  uVar1 = pitch * 2;
  pixels[uVar1] = colorTable[(ulong)dxtBlock[6] & 3];
  pixels[pitch << 1 | 1] = *(uint *)((long)colorTable + ((ulong)dxtBlock[6] & 0xc));
  pixels[uVar1 + 2] = *(uint *)((long)colorTable + (((ulong)dxtBlock[6] & 0x30) >> 2));
  uVar2 = pitch * 3;
  pixels[uVar1 + 3] = *(uint *)((long)colorTable + ((ulong)(dxtBlock[6] >> 4) & 0xc));
  pixels[uVar2] = colorTable[(ulong)dxtBlock[7] & 3];
  pixels[uVar2 + 1] = *(uint *)((long)colorTable + ((ulong)dxtBlock[7] & 0xc));
  pixels[uVar2 + 2] = *(uint *)((long)colorTable + (((ulong)dxtBlock[7] & 0x30) >> 2));
  pixels[uVar2 + 3] = *(uint *)((long)colorTable + ((ulong)(dxtBlock[7] >> 4) & 0xc));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x346138` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x346138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x346138` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x34613c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x346144` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000008, 4), (const, 0x1, 4)` | Bitwise OR |
| 5 | `0x346144` | **INT_LEFT** | `(unique, 0x10000008, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Left bit shift |
| 6 | `0x346148` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 7 | `0x34614c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x34614c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x346150` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 10 | `0x346154` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x346154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x346154` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x346158` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 14 | `0x34615c` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8)` | Integer addition |
| 15 | `0x34615c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x34615c` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 17 | `0x34615c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 18 | `0x346160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 19 | `0x346160` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x346164` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x346164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x346164` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x346168` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 24 | `0x34616c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x346170` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (register, 0x4040, 8)` | Integer addition |
| 26 | `0x346170` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x346170` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 28 | `0x346170` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 29 | `0x346174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 30 | `0x346174` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x346178` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x346178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x34617c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000c, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x34617c` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 35 | `0x346180` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 36 | `0x346184` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (register, 0x4040, 8)` | Integer addition |
| 37 | `0x346184` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x346184` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 39 | `0x346184` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 40 | `0x346188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 41 | `0x346188` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x34618c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x34618c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x34618c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x346190` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 46 | `0x346194` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x346194` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x346198` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x346198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 50 | `0x346198` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x34619c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x34619c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x34619c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3461a0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 55 | `0x3461a4` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (register, 0x4040, 8)` | Integer addition |
| 56 | `0x3461a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x3461a4` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 58 | `0x3461a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 59 | `0x3461a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3461a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 61 | `0x3461a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3461ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3461ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x3461ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x3461b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 66 | `0x3461b4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 67 | `0x3461b8` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 68 | `0x3461bc` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (register, 0x4040, 8)` | Integer addition |
| 69 | `0x3461bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x3461bc` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 71 | `0x3461bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 72 | `0x3461c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3461c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 74 | `0x3461c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3461c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3461c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x3461c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 78 | `0x3461cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000d, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x3461cc` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 80 | `0x3461d0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 81 | `0x3461d4` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (register, 0x4040, 8)` | Integer addition |
| 82 | `0x3461d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3461d4` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 84 | `0x3461d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 85 | `0x3461d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x3461d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 87 | `0x3461d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3461dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3461dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x3461dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3461e0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 92 | `0x3461e4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 93 | `0x3461e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x3461e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3461ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3461ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 97 | `0x3461ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3461f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3461f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x3461f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x3461f4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 102 | `0x3461f8` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (register, 0x4040, 8)` | Integer addition |
| 103 | `0x3461f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x3461f8` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 105 | `0x3461f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 106 | `0x3461fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3461fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 108 | `0x3461fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x346200` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x346200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x346200` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x346204` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 113 | `0x346208` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 114 | `0x34620c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 115 | `0x346210` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (register, 0x4040, 8)` | Integer addition |
| 116 | `0x346210` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x346210` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 118 | `0x346210` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 119 | `0x346214` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x346214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 121 | `0x346214` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x346218` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x346218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x34621c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 125 | `0x346220` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer multiplication |
| 126 | `0x346224` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000e, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x346224` | **INT_RIGHT** | `(unique, 0x1000000e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 128 | `0x346228` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 129 | `0x34622c` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (register, 0x4040, 8)` | Integer addition |
| 130 | `0x34622c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x34622c` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 132 | `0x34622c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 133 | `0x346230` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x346230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 135 | `0x346230` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x346234` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x346234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x346234` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x346238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x34623c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 141 | `0x346240` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x346240` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x346244` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10000018, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x346244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 145 | `0x346244` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x346248` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x346248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x346248` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x34624c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 150 | `0x346250` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (register, 0x4040, 8)` | Integer addition |
| 151 | `0x346250` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x346250` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 153 | `0x346250` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 154 | `0x346254` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x346254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 156 | `0x346254` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x346258` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x346258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x346258` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x34625c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x2, 4)` | Integer addition |
| 161 | `0x346260` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000018, 4), (const, 0x3, 4)` | Integer addition |
| 162 | `0x346264` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Bitwise AND |
| 163 | `0x346268` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 164 | `0x34626c` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (register, 0x4040, 8)` | Integer addition |
| 165 | `0x34626c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x34626c` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 167 | `0x34626c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 168 | `0x346270` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 169 | `0x346270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 170 | `0x346270` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x346274` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x346274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x346278` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000000f, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x346278` | **INT_RIGHT** | `(unique, 0x1000000f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 175 | `0x34627c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Bitwise AND |
| 176 | `0x346280` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (register, 0x4040, 8)` | Integer addition |
| 177 | `0x346280` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x346280` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 179 | `0x346280` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 180 | `0x346284` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x346284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 182 | `0x346284` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x346288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4fd00, 4) | ? | — | 158 | 219 | 61 |
| uVar2 | (unique, 0x10000018, 4) | ? | — | 250 | 431 | 181 |
| dxtBlock | (register, 0x4000, 8) | ? | — | 0 | 314 | 314 |
| pixels | (register, 0x4008, 8) | ? | — | 36 | 450 | 414 |
| pitch | (register, 0x4010, 4) | ? | — | 6 | 431 | 425 |
| colorTable | (register, 0x4018, 8) | ? | — | 432 | 473 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | u1 * | 1 |
| pixels | uint * | 1 |
| pitch | typedef u4 uint | 1 |
| colorTable | uint * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 64

## Decompiler AST

Nodes: 370 | Edges: 369

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x346138 | — |
| stmt_0 | StmtNode | assignment | 0x346138 | 0 |
| expr_1 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x346138 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x346138 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34613c | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x346144 | 4 |
| expr_9 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000008, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x346144 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x346148 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | load | 0x34614c | 7 |
| expr_15 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34614c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | store | 0x346150 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x346154 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x346154 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x346154 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x346158 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34615c | 14 |
| expr_29 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | load | 0x34615c | 15 |
| expr_31 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34615c | 16 |
| expr_33 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4018, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34615c | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_36 | StmtNode | store | 0x346160 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x346160 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x346164 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x346164 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x346164 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x346168 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34616c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x346170 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x346170 | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x346170 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4018, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x346170 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_58 | StmtNode | store | 0x346174 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x346174 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x346178 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x346178 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34617c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x34617c | 34 |
| expr_69 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x346180 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x346184 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | load | 0x346184 | 37 |
| expr_75 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x346184 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4018, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x346184 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_80 | StmtNode | store | 0x346188 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x346188 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34618c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x34618c | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x34618c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x346190 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | load | 0x346194 | 46 |
| expr_93 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x346194 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_96 | StmtNode | assignment | 0x346198 | 48 |
| expr_97 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | store | 0x346198 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x346198 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34619c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x34619c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34619c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3461a0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3461a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3461a4 | 56 |
| expr_113 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3461a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4018, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3461a4 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3461a8 | 59 |
| expr_119 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | store | 0x3461a8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3461a8 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3461ac | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3461ac | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3461ac | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3461b0 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3461b4 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3461b8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3461bc | 68 |
| expr_137 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3461bc | 69 |
| expr_139 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3461bc | 70 |
| expr_141 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4018, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3461bc | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3461c0 | 72 |
| expr_145 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | store | 0x3461c0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3461c0 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3461c4 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3461c4 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3461c8 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3461cc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000d, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3461cc | 79 |
| expr_159 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3461d0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3461d4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3461d4 | 82 |
| expr_165 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3461d4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000104, 8) (register, 0x4018, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3461d4 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3461d8 | 85 |
| expr_171 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x3461d8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3461d8 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3461dc | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3461dc | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3461dc | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3461e0 | 91 |
| expr_183 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3461e4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3461e8 | 93 |
| expr_187 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3461e8 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_190 | StmtNode | assignment | 0x3461ec | 95 |
| expr_191 | ExprNode | (unique, 0xab00, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_192 | StmtNode | store | 0x3461ec | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3461ec | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3461f0 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3461f0 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3461f0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3461f4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3461f8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3461f8 | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3461f8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000114, 8) (register, 0x4018, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3461f8 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3461fc | 106 |
| expr_213 | ExprNode | (unique, 0xab00, 8) (unique, 0x28400, 4) | — | — |
| stmt_214 | StmtNode | store | 0x3461fc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3461fc | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x346200 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x346200 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x346200 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x346204 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x346208 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34620c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x346210 | 115 |
| expr_231 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | load | 0x346210 | 116 |
| expr_233 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x346210 | 117 |
| expr_235 | ExprNode | (unique, 0x10000124, 8) (register, 0x4018, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x346210 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x346214 | 119 |
| expr_239 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | store | 0x346214 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x346214 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x346218 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | load | 0x346218 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34621c | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x346220 | 125 |
| expr_251 | ExprNode | (unique, 0x10000018, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x346224 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000e, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x346224 | 127 |
| expr_255 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x346228 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x34622c | 129 |
| expr_259 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | load | 0x34622c | 130 |
| expr_261 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34622c | 131 |
| expr_263 | ExprNode | (unique, 0x10000134, 8) (register, 0x4018, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x34622c | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x346230 | 133 |
| expr_267 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | store | 0x346230 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x346230 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x346234 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | load | 0x346234 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x346234 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x346238 | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34623c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_282 | StmtNode | load | 0x346240 | 141 |
| expr_283 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x346240 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_286 | StmtNode | assignment | 0x346244 | 143 |
| expr_287 | ExprNode | (unique, 0xab00, 8) (unique, 0x10000018, 4) | — | — |
| stmt_288 | StmtNode | store | 0x346244 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x346244 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x346248 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x346248 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x346248 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x34624c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x346250 | 150 |
| expr_301 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | load | 0x346250 | 151 |
| expr_303 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x346250 | 152 |
| expr_305 | ExprNode | (unique, 0x10000144, 8) (register, 0x4018, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x346250 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x346254 | 154 |
| expr_309 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | store | 0x346254 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x346254 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x346258 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | load | 0x346258 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x346258 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x34625c | 160 |
| expr_321 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x346260 | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000018, 4), (const, 0x3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x346264 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x346268 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x34626c | 164 |
| expr_329 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | load | 0x34626c | 165 |
| expr_331 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x34626c | 166 |
| expr_333 | ExprNode | (unique, 0x10000154, 8) (register, 0x4018, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x34626c | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x346270 | 168 |
| expr_337 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | store | 0x346270 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x346270 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x346274 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | load | 0x346274 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x346278 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000f, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x346278 | 174 |
| expr_349 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x34627c | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x346280 | 176 |
| expr_353 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | load | 0x346280 | 177 |
| expr_355 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x346280 | 178 |
| expr_357 | ExprNode | (unique, 0x10000164, 8) (register, 0x4018, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x346280 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x346284 | 180 |
| expr_361 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_362 | StmtNode | store | 0x346284 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x346284 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | return | 0x346288 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x346138 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 1 | 0x346138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x346138 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x34613c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 4 | 0x346144 | (unique, 0x28400, 4) = int_or((unique, 0x10000008, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x10000008, 4), (const, 0x1, 4) | inferred |
| 5 | 0x346144 | (unique, 0x10000008, 4) = int_left((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x10000008, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 6 | 0x346148 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 7 | 0x34614c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x34614c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 9 | 0x346150 | *((register, 0x4008, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4) | exact |
| 10 | 0x346154 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 11 | 0x346154 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x346154 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x346158 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 14 | 0x34615c | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (register, 0x4040, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8) | exact |
| 15 | 0x34615c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x34615c | (unique, 0x100000b4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000b4, 8) | (register, 0x4018, 8) | inferred |
| 17 | 0x34615c | (unique, 0xe300, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8) | inferred |
| 18 | 0x346160 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 19 | 0x346160 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x346164 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 21 | 0x346164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x346164 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x346168 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x34616c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 25 | 0x346170 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (register, 0x4040, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (register, 0x4040, 8) | exact |
| 26 | 0x346170 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x346170 | (unique, 0x100000c4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000c4, 8) | (register, 0x4018, 8) | inferred |
| 28 | 0x346170 | (unique, 0xe300, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8) | inferred |
| 29 | 0x346174 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 30 | 0x346174 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 31 | 0x346178 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 32 | 0x346178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x34617c | (register, 0x4040, 8) = int_zext((unique, 0x1000000c, 1)) | (register, 0x4040, 8) | (unique, 0x1000000c, 1) | inferred |
| 34 | 0x34617c | (unique, 0x1000000c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 35 | 0x346180 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 36 | 0x346184 | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (register, 0x4040, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (register, 0x4040, 8) | exact |
| 37 | 0x346184 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x346184 | (unique, 0x100000d4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000d4, 8) | (register, 0x4018, 8) | inferred |
| 39 | 0x346184 | (unique, 0xe300, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8) | inferred |
| 40 | 0x346188 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 41 | 0x346188 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 42 | 0x34618c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 43 | 0x34618c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x34618c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x346190 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 46 | 0x346194 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x346194 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x346198 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 49 | 0x346198 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 50 | 0x346198 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 51 | 0x34619c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 52 | 0x34619c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x34619c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x3461a0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 55 | 0x3461a4 | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (register, 0x4040, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (register, 0x4040, 8) | exact |
| 56 | 0x3461a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x3461a4 | (unique, 0x100000e4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000e4, 8) | (register, 0x4018, 8) | inferred |
| 58 | 0x3461a4 | (unique, 0xe300, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ec, 8) | inferred |
| 59 | 0x3461a8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 60 | 0x3461a8 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 61 | 0x3461a8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3461ac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3461ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x3461ac | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x3461b0 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 66 | 0x3461b4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 67 | 0x3461b8 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 68 | 0x3461bc | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (register, 0x4040, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (register, 0x4040, 8) | exact |
| 69 | 0x3461bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x3461bc | (unique, 0x100000f4, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000f4, 8) | (register, 0x4018, 8) | inferred |
| 71 | 0x3461bc | (unique, 0xe300, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fc, 8) | inferred |
| 72 | 0x3461c0 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 73 | 0x3461c0 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 74 | 0x3461c0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 75 | 0x3461c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 76 | 0x3461c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x3461c8 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 78 | 0x3461cc | (register, 0x4040, 8) = int_zext((unique, 0x1000000d, 1)) | (register, 0x4040, 8) | (unique, 0x1000000d, 1) | inferred |
| 79 | 0x3461cc | (unique, 0x1000000d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000000d, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 80 | 0x3461d0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 81 | 0x3461d4 | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (register, 0x4040, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (register, 0x4040, 8) | exact |
| 82 | 0x3461d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3461d4 | (unique, 0x10000104, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000104, 8) | (register, 0x4018, 8) | inferred |
| 84 | 0x3461d4 | (unique, 0xe300, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010c, 8) | inferred |
| 85 | 0x3461d8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 86 | 0x3461d8 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 87 | 0x3461d8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3461dc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3461dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x3461dc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x3461e0 | (unique, 0x4fd00, 4) = int_mult((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 92 | 0x3461e4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 93 | 0x3461e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x3461e8 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3461ec | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 96 | 0x3461ec | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 97 | 0x3461ec | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 98 | 0x3461f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3461f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x3461f0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x3461f4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 102 | 0x3461f8 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (register, 0x4040, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (register, 0x4040, 8) | exact |
| 103 | 0x3461f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x3461f8 | (unique, 0x10000114, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000114, 8) | (register, 0x4018, 8) | inferred |
| 105 | 0x3461f8 | (unique, 0xe300, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8) | inferred |
| 106 | 0x3461fc | (unique, 0xab00, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0xab00, 8) | (unique, 0x28400, 4) | inferred |
| 107 | 0x3461fc | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 108 | 0x3461fc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 109 | 0x346200 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 110 | 0x346200 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x346200 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x346204 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 113 | 0x346208 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 114 | 0x34620c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 115 | 0x346210 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (register, 0x4040, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (register, 0x4040, 8) | exact |
| 116 | 0x346210 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x346210 | (unique, 0x10000124, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000124, 8) | (register, 0x4018, 8) | inferred |
| 118 | 0x346210 | (unique, 0xe300, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8) | inferred |
| 119 | 0x346214 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 120 | 0x346214 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 121 | 0x346214 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 122 | 0x346218 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 123 | 0x346218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x34621c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 125 | 0x346220 | (unique, 0x10000018, 4) = int_mult((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000018, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 126 | 0x346224 | (register, 0x4040, 8) = int_zext((unique, 0x1000000e, 1)) | (register, 0x4040, 8) | (unique, 0x1000000e, 1) | inferred |
| 127 | 0x346224 | (unique, 0x1000000e, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000000e, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 128 | 0x346228 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 129 | 0x34622c | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (register, 0x4040, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (register, 0x4040, 8) | exact |
| 130 | 0x34622c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x34622c | (unique, 0x10000134, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000134, 8) | (register, 0x4018, 8) | inferred |
| 132 | 0x34622c | (unique, 0xe300, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8) | inferred |
| 133 | 0x346230 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 134 | 0x346230 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 135 | 0x346230 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 136 | 0x346234 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 137 | 0x346234 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x346234 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 139 | 0x346238 | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x1, 4) | exact |
| 140 | 0x34623c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 141 | 0x346240 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x346240 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 143 | 0x346244 | (unique, 0xab00, 8) = int_zext((unique, 0x10000018, 4)) | (unique, 0xab00, 8) | (unique, 0x10000018, 4) | inferred |
| 144 | 0x346244 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 145 | 0x346244 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 146 | 0x346248 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 147 | 0x346248 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x346248 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 149 | 0x34624c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 150 | 0x346250 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (register, 0x4040, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (register, 0x4040, 8) | exact |
| 151 | 0x346250 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x346250 | (unique, 0x10000144, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000144, 8) | (register, 0x4018, 8) | inferred |
| 153 | 0x346250 | (unique, 0xe300, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014c, 8) | inferred |
| 154 | 0x346254 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 155 | 0x346254 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 156 | 0x346254 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 157 | 0x346258 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 158 | 0x346258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x346258 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 160 | 0x34625c | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x2, 4) | exact |
| 161 | 0x346260 | (unique, 0x22f00, 4) = (unique, 0x10000018, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000018, 4), (const, 0x3, 4) | exact |
| 162 | 0x346264 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 163 | 0x346268 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 164 | 0x34626c | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (register, 0x4040, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (register, 0x4040, 8) | exact |
| 165 | 0x34626c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x34626c | (unique, 0x10000154, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000154, 8) | (register, 0x4018, 8) | inferred |
| 167 | 0x34626c | (unique, 0xe300, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015c, 8) | inferred |
| 168 | 0x346270 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 169 | 0x346270 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 170 | 0x346270 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 171 | 0x346274 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 172 | 0x346274 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x346278 | (register, 0x4040, 8) = int_zext((unique, 0x1000000f, 1)) | (register, 0x4040, 8) | (unique, 0x1000000f, 1) | inferred |
| 174 | 0x346278 | (unique, 0x1000000f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000000f, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 175 | 0x34627c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 176 | 0x346280 | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (register, 0x4040, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (register, 0x4040, 8) | exact |
| 177 | 0x346280 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x346280 | (unique, 0x10000164, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000164, 8) | (register, 0x4018, 8) | inferred |
| 179 | 0x346280 | (unique, 0xe300, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016c, 8) | inferred |
| 180 | 0x346284 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 181 | 0x346284 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 182 | 0x346284 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 183 | 0x346288 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x346138\n0x346288"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x346138 | 0x346288 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x346138\n0x34628b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x346138 | 0x34628b | 85 |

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
    AssignBlockToPixels_unsigned_int_["AssignBlockToPixels<unsigned_int>"]
    AssignBlockToPixels_unsigned_int__caller["AssignBlockToPixels<unsigned_int>"]
    AssignBlockToPixels_unsigned_int__caller --> AssignBlockToPixels_unsigned_int_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignBlockToPixels<unsigned_int>` | `—` | `0x328b10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945638` | — | — | DATA | No | Yes |
| `0x328b1c` | AssignBlockToPixels<unsigned_int> | — | COMPUTED_CALL | Yes | Yes |
| `0x867168` | — | — | INDIRECTION | No | Yes |
| `0x888f08` | — | — | DATA | No | Yes |
