# Function: `DecodeDXTColorBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x347a20` |
| **Signature** | `void DecodeDXTColorBlock(RwUInt8 * dxtBlock, RwUInt32 * pixels, RwUInt32 pitch, bool doColorCompare)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 286 |
| **Body Range** | `0x347a20` .. `0x347e97` |

## Function Metadata

**Comment:**

xboxtex.cpp:82
DWARF DIE: 33b81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x347a20
 * Signature: void DecodeDXTColorBlock(RwUInt8 * dxtBlock, RwUInt32 * pixels, RwUInt32 pitch, bool doColorCompare)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: byte | byte
 * TYPE: uint[4] | uint[4
 * TYPE: uint | uint
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: bool | bool
 */

/* xboxtex.cpp:82
   DWARF DIE: 33b81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void DecodeDXTColorBlock(RwUInt8 *dxtBlock,RwUInt32 *pixels,RwUInt32 pitch,bool doColorCompare)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  RwUInt32 RVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  RwUInt32 RVar9;
  uint local_10 [4];
  
                    /* Unresolved local var: RwUInt32[4] colorTable@[DW_OP_fbreg: 0]
                       Unresolved local var: RwUInt16 color1@[???]
                       Unresolved local var: RwUInt16 color2@[???] */
  bVar6 = *dxtBlock;
  bVar7 = (byte)*(ushort *)(dxtBlock + 2);
  uVar8 = *(ushort *)(dxtBlock + 2);
  uVar1 = dxtBlock[1] & 0xf8;
  uVar2 = dxtBlock[3] & 0xf8;
  local_10[0] = (bVar6 & 0x1f) << 0x13 |
                dxtBlock[1] & 0xf8 | (*(ushort *)dxtBlock >> 5 & 0x3f) << 10;
  uVar3 = (*(ushort *)dxtBlock & 0x7e0) << 5;
  uVar4 = (uVar8 & 0x7e0) << 5;
  local_10[1] = (bVar7 & 0x1f) << 0x13 | uVar2 | (uVar8 >> 5 & 0x3f) << 10;
  if ((local_10[1] < local_10[0]) || (!doColorCompare)) {
    local_10[2] = ((uint)((ulong)((uVar4 >> 8) + (uVar3 >> 7)) * 0xaaaaaaab >> 0x20) & 0x1fffffe) <<
                  7 | (uVar2 + uVar1 * 2) / 3 |
                  ((uint)((ulong)((bVar7 & 0x1f) * 8 + (bVar6 & 0x1f) * 0x10) * 0xaaaaaaab >> 0x20)
                  & 0x1fffe) << 0xf;
    local_10[3] = ((uint)((ulong)((uVar4 >> 7) + (uVar3 >> 8)) * 0xaaaaaaab >> 0x20) & 0x1fffffe) <<
                  7 | (uVar1 + uVar2 * 2) / 3 |
                  ((uint)((ulong)((bVar7 & 0x1f) * 0x10 + (bVar6 & 0x1f) * 8) * 0xaaaaaaab >> 0x20)
                  & 0x1fffe) << 0xf;
  }
  else {
    local_10[2] = ((uVar3 >> 8) + (uVar4 >> 8)) * 0x80 | uVar1 + uVar2 >> 1 |
                  ((bVar6 & 0x1f) * 8 + (((bVar7 & 0x1f) << 0x13) >> 0x10)) * 0x8000;
    local_10[3] = local_10[2];
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int fullAlpha@[???] */
    RVar9 = 0xff000000;
    RVar5 = 0;
    if (((dxtBlock[4] ^ 0xff) & 3) != 0) {
      RVar5 = RVar9;
    }
    *pixels = RVar5;
    RVar5 = 0;
    if (((dxtBlock[4] ^ 0xff) & 0xc) != 0) {
      RVar5 = RVar9;
    }
    pixels[1] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[4] ^ 0xff) & 0x30) != 0) {
      RVar5 = RVar9;
    }
    pixels[2] = RVar5;
    RVar5 = 0;
    if (dxtBlock[4] < 0xc0) {
      RVar5 = RVar9;
    }
    pixels[3] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[5] ^ 0xff) & 3) != 0) {
      RVar5 = RVar9;
    }
    pixels[pitch] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[5] ^ 0xff) & 0xc) != 0) {
      RVar5 = RVar9;
    }
    pixels[pitch + 1] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[5] ^ 0xff) & 0x30) != 0) {
      RVar5 = RVar9;
    }
    pixels[pitch + 2] = RVar5;
    RVar5 = 0;
    if (dxtBlock[5] < 0xc0) {
      RVar5 = RVar9;
    }
    pixels[pitch + 3] = RVar5;
    uVar1 = pitch * 2;
    RVar5 = 0;
    if (((dxtBlock[6] ^ 0xff) & 3) != 0) {
      RVar5 = RVar9;
    }
    pixels[uVar1] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[6] ^ 0xff) & 0xc) != 0) {
      RVar5 = RVar9;
    }
    pixels[pitch << 1 | 1] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[6] ^ 0xff) & 0x30) != 0) {
      RVar5 = RVar9;
    }
    pixels[uVar1 + 2] = RVar5;
    uVar2 = pitch * 3;
    RVar5 = 0;
    if (dxtBlock[6] < 0xc0) {
      RVar5 = RVar9;
    }
    pixels[uVar1 + 3] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[7] ^ 0xff) & 3) != 0) {
      RVar5 = RVar9;
    }
    pixels[uVar2] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[7] ^ 0xff) & 0xc) != 0) {
      RVar5 = RVar9;
    }
    pixels[uVar2 + 1] = RVar5;
    RVar5 = 0;
    if (((dxtBlock[7] ^ 0xff) & 0x30) != 0) {
      RVar5 = RVar9;
    }
    pixels[uVar2 + 2] = RVar5;
    RVar5 = 0;
    if (dxtBlock[7] < 0xc0) {
      RVar5 = RVar9;
    }
    pixels[uVar2 + 3] = RVar5;
  }
  *pixels = *pixels | local_10[(ulong)dxtBlock[4] & 3];
  pixels[1] = pixels[1] | *(uint *)((long)local_10 + ((ulong)dxtBlock[4] & 0xc));
  pixels[2] = pixels[2] | *(uint *)((long)local_10 + (((ulong)dxtBlock[4] & 0x30) >> 2));
  pixels[3] = pixels[3] | *(uint *)((long)local_10 + ((ulong)(dxtBlock[4] >> 4) & 0xc));
  pixels[pitch] = pixels[pitch] | local_10[(ulong)dxtBlock[5] & 3];
  pixels[pitch + 1] = pixels[pitch + 1] | *(uint *)((long)local_10 + ((ulong)dxtBlock[5] & 0xc));
  pixels[pitch + 2] =
       pixels[pitch + 2] | *(uint *)((long)local_10 + (((ulong)dxtBlock[5] & 0x30) >> 2));
  pixels[pitch + 3] =
       pixels[pitch + 3] | *(uint *)((long)local_10 + ((ulong)(dxtBlock[5] >> 4) & 0xc));
  uVar2 = pitch * 2;
  pixels[uVar2] = pixels[uVar2] | local_10[(ulong)dxtBlock[6] & 3];
  uVar1 = pitch << 1 | 1;
  pixels[uVar1] = pixels[uVar1] | *(uint *)((long)local_10 + ((ulong)dxtBlock[6] & 0xc));
  pixels[uVar2 + 2] =
       pixels[uVar2 + 2] | *(uint *)((long)local_10 + (((ulong)dxtBlock[6] & 0x30) >> 2));
  uVar1 = pitch * 3;
  pixels[uVar2 + 3] =
       pixels[uVar2 + 3] | *(uint *)((long)local_10 + ((ulong)(dxtBlock[6] >> 4) & 0xc));
  pixels[uVar1] = pixels[uVar1] | local_10[(ulong)dxtBlock[7] & 3];
  pixels[uVar1 + 1] = pixels[uVar1 + 1] | *(uint *)((long)local_10 + ((ulong)dxtBlock[7] & 0xc));
  pixels[uVar1 + 2] =
       pixels[uVar1 + 2] | *(uint *)((long)local_10 + (((ulong)dxtBlock[7] & 0x30) >> 2));
  pixels[uVar1 + 3] =
       pixels[uVar1 + 3] | *(uint *)((long)local_10 + ((ulong)(dxtBlock[7] >> 4) & 0xc));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x347a20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x347a24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x347a24` | **LOAD** | `(unique, 0x10000523, 2)` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8)` | Load value from memory address |
| 3 | `0x347a24` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000523, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x347a24` | **CAST** | `(unique, 0x100005c5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 5 | `0x347a28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x347a28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x347a28` | **LOAD** | `(unique, 0x10000179, 2)` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8)` | Load value from memory address |
| 8 | `0x347a28` | **CAST** | `(unique, 0x100005cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x347a2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x347a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x347a2c` | **LOAD** | `(unique, 0x1000017d, 2)` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8)` | Load value from memory address |
| 12 | `0x347a2c` | **CAST** | `(unique, 0x100005d5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13 | `0x347a38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf8, 4)` | Bitwise AND |
| 14 | `0x347a38` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x347a3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xf8, 4)` | Bitwise AND |
| 16 | `0x347a3c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x347a40` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000179, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x347a44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x347a44` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x347a48` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000017d, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x347a50` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000017f, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x347a50` | **INT_RIGHT** | `(unique, 0x1000017f, 2)` | `(unique, 0x10000179, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x347a58` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000ab, 4), (const, 0xa, 4)` | Left bit shift |
| 24 | `0x347a58` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000157, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 25 | `0x347a58` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x10000153, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 26 | `0x347a58` | **INT_AND** | `(unique, 0x100000ab, 4)` | `(unique, 0x50c00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 27 | `0x347a58` | **INT_LEFT** | `(unique, 0x10000153, 4)` | `(unique, 0x10000187, 4), (const, 0x13, 4)` | Left bit shift |
| 28 | `0x347a58` | **INT_AND** | `(unique, 0x10000157, 4)` | `(register, 0x4050, 4), (const, 0xf8, 4)` | Bitwise AND |
| 29 | `0x347a58` | **INT_AND** | `(unique, 0x10000187, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 30 | `0x347a5c` | **INT_ZEXT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000181, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x347a5c` | **INT_RIGHT** | `(unique, 0x10000181, 2)` | `(unique, 0x1000017d, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x347a68` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000b3, 4), (const, 0x13, 4)` | Left bit shift |
| 33 | `0x347a68` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x347a68` | **INT_AND** | `(unique, 0x100000b3, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 35 | `0x347a6c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000bb, 4), (const, 0x5, 4)` | Left bit shift |
| 36 | `0x347a6c` | **INT_AND** | `(unique, 0x100000bb, 4)` | `(unique, 0x28400, 4), (const, 0x7e0, 4)` | Bitwise AND |
| 37 | `0x347a70` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000c3, 4), (const, 0x5, 4)` | Left bit shift |
| 38 | `0x347a70` | **INT_AND** | `(unique, 0x100000c3, 4)` | `(unique, 0x28400, 4), (const, 0x7e0, 4)` | Bitwise AND |
| 39 | `0x347a74` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000cb, 4), (const, 0xa, 4)` | Left bit shift |
| 40 | `0x347a74` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 41 | `0x347a74` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 42 | `0x347a74` | **INT_AND** | `(unique, 0x100000cb, 4)` | `(unique, 0x50c00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 43 | `0x347a78` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x28800, 4)` | Direct copy/assignment of a value |
| 44 | `0x347a78` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x28800, 4)` | Direct copy/assignment of a value |
| 45 | `0x347a80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x28800, 4), (unique, 0x28800, 4)` | Unsigned integer less-than (<) |
| 46 | `0x347a80` | **CBRANCH** | `` | `(ram, 0x347bf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x347a84` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 48 | `0x347a84` | **CBRANCH** | `` | `(ram, 0x347bf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x347a88` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x347a8c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000e3, 4), (const, 0x13, 4)` | Left bit shift |
| 51 | `0x347a8c` | **INT_AND** | `(unique, 0x100000e3, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 52 | `0x347a90` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000eb, 4), (const, 0x8, 4)` | Integer multiplication |
| 53 | `0x347a90` | **INT_AND** | `(unique, 0x100000eb, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 54 | `0x347a94` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x347a94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x50c00, 4), (unique, 0x7f00, 4)` | Integer addition |
| 56 | `0x347a98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer addition |
| 57 | `0x347a9c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x7f400, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x347a9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x7f00, 4)` | Integer addition |
| 59 | `0x347aa0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x80, 4)` | Integer multiplication |
| 60 | `0x347aa4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x347aa4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4fd00, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 62 | `0x347aa8` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| 63 | `0x347aa8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 64 | `0x347aac` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 65 | `0x347aac` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 66 | `0x347ab0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x347ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x347ab8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff000000, 4)` | Direct copy/assignment of a value |
| 69 | `0x347ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x347ac0` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 71 | `0x347ac0` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x3, 1)` | Bitwise AND |
| 72 | `0x347ac4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x347ac4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x347ac4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005bd, 4), (unique, 0x100005c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x347ac4` | **COPY** | `(unique, 0x100005bd, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 76 | `0x347ac4` | **COPY** | `(unique, 0x100005c1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 77 | `0x347ac8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 78 | `0x347acc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x347acc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x347ad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x347adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x347adc` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 83 | `0x347adc` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc, 1)` | Bitwise AND |
| 84 | `0x347ae0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x347ae0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x347ae0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005b5, 4), (unique, 0x100005b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x347ae0` | **COPY** | `(unique, 0x100005b5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 88 | `0x347ae0` | **COPY** | `(unique, 0x100005b9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 89 | `0x347ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 90 | `0x347ae4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x347ae8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x347ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x347aec` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000038, 4), (const, 0x1, 4)` | Bitwise OR |
| 94 | `0x347aec` | **INT_LEFT** | `(unique, 0x10000038, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Left bit shift |
| 95 | `0x347af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x347af0` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 97 | `0x347af0` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x30, 1)` | Bitwise AND |
| 98 | `0x347af4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x347af4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x347af4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005ad, 4), (unique, 0x100005b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x347af4` | **COPY** | `(unique, 0x100005ad, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 102 | `0x347af4` | **COPY** | `(unique, 0x100005b1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 103 | `0x347af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 104 | `0x347af8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x347afc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x347afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x347b04` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Unsigned integer less-than (<) |
| 108 | `0x347b04` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x347b04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x347b04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005a5, 4), (unique, 0x100005a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x347b04` | **COPY** | `(unique, 0x100005a5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 112 | `0x347b04` | **COPY** | `(unique, 0x100005a9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 113 | `0x347b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 114 | `0x347b08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x347b0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x347b0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x347b10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x347b10` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 119 | `0x347b10` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x3, 1)` | Bitwise AND |
| 120 | `0x347b14` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x347b14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x347b14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000059d, 4), (unique, 0x100005a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x347b14` | **COPY** | `(unique, 0x1000059d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 124 | `0x347b14` | **COPY** | `(unique, 0x100005a1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 125 | `0x347b18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x347b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 127 | `0x347b18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x347b1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x347b1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x347b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x347b20` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 132 | `0x347b20` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc, 1)` | Bitwise AND |
| 133 | `0x347b24` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x347b24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x347b24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000595, 4), (unique, 0x10000599, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x347b24` | **COPY** | `(unique, 0x10000595, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 137 | `0x347b24` | **COPY** | `(unique, 0x10000599, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 138 | `0x347b28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x347b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 140 | `0x347b28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x347b2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x347b2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x347b30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 144 | `0x347b34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x347b34` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 146 | `0x347b34` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x30, 1)` | Bitwise AND |
| 147 | `0x347b38` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x347b38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x347b38` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000058d, 4), (unique, 0x10000591, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x347b38` | **COPY** | `(unique, 0x1000058d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 151 | `0x347b38` | **COPY** | `(unique, 0x10000591, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 152 | `0x347b3c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x347b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 154 | `0x347b3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x347b40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x347b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x347b44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 158 | `0x347b4c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Unsigned integer less-than (<) |
| 159 | `0x347b4c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x347b4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x347b4c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000585, 4), (unique, 0x10000589, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x347b4c` | **COPY** | `(unique, 0x10000585, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 163 | `0x347b4c` | **COPY** | `(unique, 0x10000589, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 164 | `0x347b50` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x347b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 166 | `0x347b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x347b54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x347b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x347b58` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 170 | `0x347b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x347b5c` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 172 | `0x347b5c` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x3, 1)` | Bitwise AND |
| 173 | `0x347b60` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x347b60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x347b60` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000057d, 4), (unique, 0x10000581, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x347b60` | **COPY** | `(unique, 0x1000057d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 177 | `0x347b60` | **COPY** | `(unique, 0x10000581, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 178 | `0x347b64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x347b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 180 | `0x347b64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x347b68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x347b68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x347b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x347b6c` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 185 | `0x347b6c` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc, 1)` | Bitwise AND |
| 186 | `0x347b70` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x347b70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x347b70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000575, 4), (unique, 0x10000579, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x347b70` | **COPY** | `(unique, 0x10000575, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 190 | `0x347b70` | **COPY** | `(unique, 0x10000579, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 191 | `0x347b74` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x347b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 193 | `0x347b74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x347b78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x347b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x347b7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 197 | `0x347b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 198 | `0x347b80` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 199 | `0x347b80` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x30, 1)` | Bitwise AND |
| 200 | `0x347b84` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x347b84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x347b84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000056d, 4), (unique, 0x10000571, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x347b84` | **COPY** | `(unique, 0x1000056d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 204 | `0x347b84` | **COPY** | `(unique, 0x10000571, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 205 | `0x347b88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x347b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 207 | `0x347b88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x347b8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x347b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x347b90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 211 | `0x347b94` | **INT_MULT** | `(unique, 0x1000016f, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer multiplication |
| 212 | `0x347b9c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Unsigned integer less-than (<) |
| 213 | `0x347b9c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x347b9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x347b9c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000565, 4), (unique, 0x10000569, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x347b9c` | **COPY** | `(unique, 0x10000565, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 217 | `0x347b9c` | **COPY** | `(unique, 0x10000569, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 218 | `0x347ba0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x347ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 220 | `0x347ba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x347ba4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x347ba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x347ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x347ba8` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 225 | `0x347ba8` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x3, 1)` | Bitwise AND |
| 226 | `0x347bac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x347bac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x347bac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000055d, 4), (unique, 0x10000561, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x347bac` | **COPY** | `(unique, 0x1000055d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 230 | `0x347bac` | **COPY** | `(unique, 0x10000561, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 231 | `0x347bb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x1000016f, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x347bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 233 | `0x347bb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x347bb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x347bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x347bb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000016f, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x347bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 238 | `0x347bbc` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 239 | `0x347bbc` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc, 1)` | Bitwise AND |
| 240 | `0x347bc0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x347bc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x347bc0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000555, 4), (unique, 0x10000559, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x347bc0` | **COPY** | `(unique, 0x10000555, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 244 | `0x347bc0` | **COPY** | `(unique, 0x10000559, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 245 | `0x347bc4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 246 | `0x347bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 247 | `0x347bc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x347bc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x347bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 250 | `0x347bcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000016f, 4), (const, 0x2, 4)` | Integer addition |
| 251 | `0x347bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x347bd0` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 253 | `0x347bd0` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x30, 1)` | Bitwise AND |
| 254 | `0x347bd4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 255 | `0x347bd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x347bd4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000054d, 4), (unique, 0x10000551, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x347bd4` | **COPY** | `(unique, 0x1000054d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 258 | `0x347bd4` | **COPY** | `(unique, 0x10000551, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 259 | `0x347bd8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x347bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 261 | `0x347bd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x347bdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x347bdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 264 | `0x347be4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Unsigned integer less-than (<) |
| 265 | `0x347be4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x347be4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x347be4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000545, 4), (unique, 0x10000549, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x347be4` | **COPY** | `(unique, 0x10000545, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 269 | `0x347be4` | **COPY** | `(unique, 0x10000549, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 270 | `0x347be8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000016f, 4), (const, 0x3, 4)` | Integer addition |
| 271 | `0x347bec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x347bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 273 | `0x347bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x347bf0` | **BRANCH** | `` | `(ram, 0x347c90, 1)` | Unconditional jump to target address |
| 275 | `0x347bf8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x347bfc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x347c00` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer multiplication |
| 278 | `0x347c00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x7d00, 4)` | Integer addition |
| 279 | `0x347c08` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000fb, 4), (const, 0x10, 4)` | Integer multiplication |
| 280 | `0x347c08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x347c08` | **INT_AND** | `(unique, 0x100000fb, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 282 | `0x347c0c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer multiplication |
| 283 | `0x347c0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x7d00, 4)` | Integer addition |
| 284 | `0x347c10` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000103, 4), (const, 0x8, 4)` | Integer multiplication |
| 285 | `0x347c10` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x347c10` | **INT_AND** | `(unique, 0x10000103, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 287 | `0x347c14` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000010b, 4), (const, 0x8, 4)` | Integer multiplication |
| 288 | `0x347c14` | **INT_AND** | `(unique, 0x1000010b, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 289 | `0x347c18` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000113, 4), (const, 0x10, 4)` | Integer multiplication |
| 290 | `0x347c18` | **INT_AND** | `(unique, 0x10000113, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 291 | `0x347c1c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x347c1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x50c00, 4), (unique, 0x7f00, 4)` | Integer addition |
| 293 | `0x347c20` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x347c20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x50c00, 4), (unique, 0x7f00, 4)` | Integer addition |
| 295 | `0x347c24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x7f400, 4)` | Integer addition |
| 296 | `0x347c28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x7f400, 4)` | Integer addition |
| 297 | `0x347c2c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x347c2c` | **INT_MULT** | `(register, 0x4068, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 299 | `0x347c30` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x347c30` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 301 | `0x347c34` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x347c34` | **INT_MULT** | `(register, 0x4060, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 303 | `0x347c38` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 304 | `0x347c38` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 305 | `0x347c54` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x10000525, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x347c54` | **INT_RIGHT** | `(unique, 0x10000525, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x347c58` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x1000052d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x347c58` | **INT_RIGHT** | `(unique, 0x1000052d, 8)` | `(register, 0x4050, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x347c64` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x10000535, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x347c64` | **INT_RIGHT** | `(unique, 0x10000535, 8)` | `(register, 0x4060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 311 | `0x347c68` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x1000053d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x347c68` | **INT_RIGHT** | `(unique, 0x1000053d, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x347c6c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x1000011b, 4), (const, 0x7, 4)` | Left bit shift |
| 314 | `0x347c6c` | **INT_AND** | `(unique, 0x1000011b, 4)` | `(register, 0x4068, 4), (const, 0x1fffffe, 4)` | Bitwise AND |
| 315 | `0x347c70` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000123, 4), (const, 0x7, 4)` | Left bit shift |
| 316 | `0x347c70` | **INT_AND** | `(unique, 0x10000123, 4)` | `(register, 0x4050, 4), (const, 0x1fffffe, 4)` | Bitwise AND |
| 317 | `0x347c74` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x1000012b, 4), (const, 0xf, 4)` | Left bit shift |
| 318 | `0x347c74` | **INT_AND** | `(unique, 0x1000012b, 4)` | `(register, 0x4060, 4), (const, 0x1fffe, 4)` | Bitwise AND |
| 319 | `0x347c78` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000133, 4), (const, 0xf, 4)` | Left bit shift |
| 320 | `0x347c78` | **INT_AND** | `(unique, 0x10000133, 4)` | `(register, 0x4040, 4), (const, 0x1fffe, 4)` | Bitwise AND |
| 321 | `0x347c7c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | Bitwise OR |
| 322 | `0x347c7c` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 323 | `0x347c80` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Bitwise OR |
| 324 | `0x347c80` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 325 | `0x347c84` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 326 | `0x347c88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 327 | `0x347c8c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 328 | `0x347c8c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 329 | `0x347c90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x347c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x347c90` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x347c98` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 333 | `0x347c98` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 334 | `0x347c98` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x347c9c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Bitwise AND |
| 336 | `0x347ca0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 337 | `0x347ca0` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x347ca0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a3, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x347ca4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x47c00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 340 | `0x347ca8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 341 | `0x347cac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x347cac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x347cac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x347cb0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Bitwise AND |
| 345 | `0x347cb4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 346 | `0x347cb4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x347cb4` | **INT_ADD** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (register, 0x4048, 8)` | Integer addition |
| 348 | `0x347cb4` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 349 | `0x347cb4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005e5, 8)` | Type cast without changing bit representation |
| 350 | `0x347cb8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48000, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 351 | `0x347cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 352 | `0x347cbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x347cc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x347cc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x347cc0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x347cc4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 357 | `0x347cc4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 358 | `0x347cc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x347cc4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x347cc8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Bitwise AND |
| 361 | `0x347ccc` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 362 | `0x347cd0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 363 | `0x347cd0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x347cd0` | **INT_ADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005ed, 8), (register, 0x4048, 8)` | Integer addition |
| 365 | `0x347cd0` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 366 | `0x347cd0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005f5, 8)` | Type cast without changing bit representation |
| 367 | `0x347cd4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x47c00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 368 | `0x347cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 369 | `0x347cd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x347cdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x347cdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 372 | `0x347ce0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 373 | `0x347ce0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 374 | `0x347ce8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000066, 1)` | Zero-extend integer to a larger bit-width |
| 375 | `0x347ce8` | **INT_RIGHT** | `(unique, 0x10000066, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 376 | `0x347cec` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Bitwise AND |
| 377 | `0x347cf0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 378 | `0x347cf0` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x347cf0` | **INT_ADD** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (register, 0x4048, 8)` | Integer addition |
| 380 | `0x347cf0` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 381 | `0x347cf0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000605, 8)` | Type cast without changing bit representation |
| 382 | `0x347cf4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48000, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 383 | `0x347cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 384 | `0x347cf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x347cfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x347cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 387 | `0x347cfc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 388 | `0x347d00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 389 | `0x347d00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x347d04` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Bitwise AND |
| 391 | `0x347d08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 392 | `0x347d08` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x347d08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000333, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x347d0c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 395 | `0x347d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 396 | `0x347d10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x347d14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x347d14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 399 | `0x347d14` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x347d18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 401 | `0x347d18` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 402 | `0x347d18` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x347d20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 404 | `0x347d20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x347d24` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Bitwise AND |
| 406 | `0x347d28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 407 | `0x347d28` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x347d28` | **INT_ADD** | `(unique, 0x10000615, 8)` | `(unique, 0x1000060d, 8), (register, 0x4048, 8)` | Integer addition |
| 409 | `0x347d28` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 410 | `0x347d28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000615, 8)` | Type cast without changing bit representation |
| 411 | `0x347d2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 412 | `0x347d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 413 | `0x347d30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x347d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x347d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 416 | `0x347d34` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 417 | `0x347d38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 418 | `0x347d38` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 419 | `0x347d38` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x347d40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 421 | `0x347d40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x347d44` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Bitwise AND |
| 423 | `0x347d48` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 424 | `0x347d4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 425 | `0x347d4c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x347d4c` | **INT_ADD** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (register, 0x4048, 8)` | Integer addition |
| 427 | `0x347d4c` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 428 | `0x347d4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000625, 8)` | Type cast without changing bit representation |
| 429 | `0x347d50` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 430 | `0x347d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 431 | `0x347d54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x347d58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x347d58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 434 | `0x347d5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 435 | `0x347d5c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 436 | `0x347d5c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x347d64` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 438 | `0x347d64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x347d68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000067, 1)` | Zero-extend integer to a larger bit-width |
| 440 | `0x347d68` | **INT_RIGHT** | `(unique, 0x10000067, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 441 | `0x347d6c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Bitwise AND |
| 442 | `0x347d70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 443 | `0x347d70` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x347d70` | **INT_ADD** | `(unique, 0x10000635, 8)` | `(unique, 0x1000062d, 8), (register, 0x4048, 8)` | Integer addition |
| 445 | `0x347d70` | **CAST** | `(unique, 0x1000062d, 8)` | `(unique, 0x100003ab, 8)` | Type cast without changing bit representation |
| 446 | `0x347d70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000635, 8)` | Type cast without changing bit representation |
| 447 | `0x347d74` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 448 | `0x347d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 449 | `0x347d78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x347d7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x347d7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 452 | `0x347d7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 453 | `0x347d80` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 454 | `0x347d80` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 455 | `0x347d80` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 456 | `0x347d88` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 457 | `0x347d88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x347d8c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Bitwise AND |
| 459 | `0x347d90` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 460 | `0x347d90` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x347d90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003d3, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x347d94` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 463 | `0x347d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 464 | `0x347d98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x347d9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x347d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 467 | `0x347d9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 468 | `0x347da4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000070, 4), (const, 0x1, 4)` | Bitwise OR |
| 469 | `0x347da4` | **INT_LEFT** | `(unique, 0x10000070, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Left bit shift |
| 470 | `0x347da4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 471 | `0x347da4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 472 | `0x347dac` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Bitwise AND |
| 473 | `0x347db0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 474 | `0x347db0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x347db4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 476 | `0x347db4` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x347db4` | **INT_ADD** | `(unique, 0x10000645, 8)` | `(unique, 0x1000063d, 8), (register, 0x4048, 8)` | Integer addition |
| 478 | `0x347db4` | **CAST** | `(unique, 0x1000063d, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 479 | `0x347db4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000645, 8)` | Type cast without changing bit representation |
| 480 | `0x347db8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 481 | `0x347dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 482 | `0x347dbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x347dc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x347dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 485 | `0x347dc0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 486 | `0x347dc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 487 | `0x347dc4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 488 | `0x347dc4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 489 | `0x347dcc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 490 | `0x347dcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x347dd0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Bitwise AND |
| 492 | `0x347dd4` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 493 | `0x347dd8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 494 | `0x347dd8` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x347dd8` | **INT_ADD** | `(unique, 0x10000655, 8)` | `(unique, 0x1000064d, 8), (register, 0x4048, 8)` | Integer addition |
| 496 | `0x347dd8` | **CAST** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000423, 8)` | Type cast without changing bit representation |
| 497 | `0x347dd8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000655, 8)` | Type cast without changing bit representation |
| 498 | `0x347ddc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 499 | `0x347de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 500 | `0x347de0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x347de4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x347de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 503 | `0x347de8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 504 | `0x347de8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 505 | `0x347de8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 506 | `0x347df0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 507 | `0x347df0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x347df4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000074, 1)` | Zero-extend integer to a larger bit-width |
| 509 | `0x347df4` | **INT_RIGHT** | `(unique, 0x10000074, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 510 | `0x347df8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Bitwise AND |
| 511 | `0x347dfc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 512 | `0x347dfc` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x347dfc` | **INT_ADD** | `(unique, 0x10000665, 8)` | `(unique, 0x1000065d, 8), (register, 0x4048, 8)` | Integer addition |
| 514 | `0x347dfc` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 515 | `0x347dfc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000665, 8)` | Type cast without changing bit representation |
| 516 | `0x347e00` | **INT_MULT** | `(unique, 0x10000173, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer multiplication |
| 517 | `0x347e00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000173, 4)` | Zero-extend integer to a larger bit-width |
| 518 | `0x347e00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000173, 4)` | Zero-extend integer to a larger bit-width |
| 519 | `0x347e04` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 520 | `0x347e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 521 | `0x347e08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x347e0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x347e0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 524 | `0x347e0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 525 | `0x347e14` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 526 | `0x347e14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x347e18` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Bitwise AND |
| 528 | `0x347e1c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 529 | `0x347e1c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x347e1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000473, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x347e20` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 532 | `0x347e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 533 | `0x347e24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x347e28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x347e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 536 | `0x347e28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 537 | `0x347e2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000173, 4), (const, 0x1, 4)` | Integer addition |
| 538 | `0x347e2c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x347e2c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 540 | `0x347e34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 541 | `0x347e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x347e38` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Bitwise AND |
| 543 | `0x347e3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 544 | `0x347e3c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x347e3c` | **INT_ADD** | `(unique, 0x10000675, 8)` | `(unique, 0x1000066d, 8), (register, 0x4048, 8)` | Integer addition |
| 546 | `0x347e3c` | **CAST** | `(unique, 0x1000066d, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 547 | `0x347e3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000675, 8)` | Type cast without changing bit representation |
| 548 | `0x347e40` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 549 | `0x347e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 550 | `0x347e44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x347e48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x347e48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 553 | `0x347e48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 554 | `0x347e4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000173, 4), (const, 0x2, 4)` | Integer addition |
| 555 | `0x347e4c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 556 | `0x347e4c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 557 | `0x347e54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 558 | `0x347e54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x347e58` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Bitwise AND |
| 560 | `0x347e5c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 561 | `0x347e60` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 562 | `0x347e60` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x347e60` | **INT_ADD** | `(unique, 0x10000685, 8)` | `(unique, 0x1000067d, 8), (register, 0x4048, 8)` | Integer addition |
| 564 | `0x347e60` | **CAST** | `(unique, 0x1000067d, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 565 | `0x347e60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000685, 8)` | Type cast without changing bit representation |
| 566 | `0x347e64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000173, 4), (const, 0x3, 4)` | Integer addition |
| 567 | `0x347e64` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 568 | `0x347e64` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 569 | `0x347e6c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 570 | `0x347e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 571 | `0x347e70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x347e74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x347e74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 574 | `0x347e78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000075, 1)` | Zero-extend integer to a larger bit-width |
| 575 | `0x347e78` | **INT_RIGHT** | `(unique, 0x10000075, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 576 | `0x347e7c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Bitwise AND |
| 577 | `0x347e80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 578 | `0x347e80` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x347e80` | **INT_ADD** | `(unique, 0x10000695, 8)` | `(unique, 0x1000068d, 8), (register, 0x4048, 8)` | Integer addition |
| 580 | `0x347e80` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 581 | `0x347e80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000695, 8)` | Type cast without changing bit representation |
| 582 | `0x347e84` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 583 | `0x347e84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x347e88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 585 | `0x347e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 586 | `0x347e8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x347e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_DIV | Unsigned integer division |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x1000017d, 2) | ? | — | 63 | 1973 | 1910 |
| RVar9 | (register, 0x4040, 4) | ? | — | 1774 | 2283 | 509 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 1 | 1472 | 1471 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1482 | 2223 | 741 |
| local_10 | (unique, 0x28800, 4) | ? | — | 89 | 151 | 62 |
| local_10 | (stack, 0xfffffffffffffff0, 4) | ? | — | 138 | 138 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 14 | 1211 | 1197 |
| uVar1 | (unique, 0x28400, 4) | ? | — | 950 | 2239 | 1289 |
| uVar1 | (unique, 0x4fd00, 4) | ? | — | 459 | 549 | 90 |
| uVar1 | (unique, 0x10000173, 4) | ? | — | 1082 | 2245 | 1163 |
| dxtBlock | (register, 0x4000, 8) | ? | — | 1 | 2285 | 2284 |
| pixels | (register, 0x4008, 8) | ? | — | 243 | 2218 | 1975 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 116 | 1186 | 1070 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 243 | 1385 | 1142 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 276 | 1384 | 1108 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 315 | 1383 | 1068 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 337 | 1382 | 1045 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 363 | 1381 | 1018 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 389 | 1380 | 991 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 422 | 1379 | 957 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 455 | 1378 | 923 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 483 | 1377 | 894 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 509 | 1376 | 867 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 542 | 1375 | 833 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 582 | 1374 | 792 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 608 | 1373 | 765 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 641 | 1372 | 731 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 674 | 1371 | 697 |
| RVar5 | (unique, 0x3b200, 4) | ? | — | 707 | 1369 | 662 |
| RVar5 | (unique, 0x10000545, 4) | ? | — | 1369 | 2252 | 883 |
| RVar5 | (unique, 0x10000549, 4) | ? | — | 1369 | 2253 | 884 |
| RVar5 | (unique, 0x1000054d, 4) | ? | — | 1371 | 2254 | 883 |
| RVar5 | (unique, 0x10000551, 4) | ? | — | 1371 | 2255 | 884 |
| RVar5 | (unique, 0x10000555, 4) | ? | — | 1372 | 2256 | 884 |
| RVar5 | (unique, 0x10000559, 4) | ? | — | 1372 | 2257 | 885 |
| RVar5 | (unique, 0x1000055d, 4) | ? | — | 1373 | 2258 | 885 |
| RVar5 | (unique, 0x10000561, 4) | ? | — | 1373 | 2259 | 886 |
| RVar5 | (unique, 0x10000565, 4) | ? | — | 1374 | 2260 | 886 |
| RVar5 | (unique, 0x10000569, 4) | ? | — | 1374 | 2261 | 887 |
| RVar5 | (unique, 0x1000056d, 4) | ? | — | 1375 | 2262 | 887 |
| RVar5 | (unique, 0x10000571, 4) | ? | — | 1375 | 2263 | 888 |
| RVar5 | (unique, 0x10000575, 4) | ? | — | 1376 | 2264 | 888 |
| RVar5 | (unique, 0x10000579, 4) | ? | — | 1376 | 2265 | 889 |
| RVar5 | (unique, 0x1000057d, 4) | ? | — | 1377 | 2266 | 889 |
| RVar5 | (unique, 0x10000581, 4) | ? | — | 1377 | 2267 | 890 |
| RVar5 | (unique, 0x10000585, 4) | ? | — | 1378 | 2268 | 890 |
| RVar5 | (unique, 0x10000589, 4) | ? | — | 1378 | 2269 | 891 |
| RVar5 | (unique, 0x1000058d, 4) | ? | — | 1379 | 2270 | 891 |
| RVar5 | (unique, 0x10000591, 4) | ? | — | 1379 | 2271 | 892 |
| RVar5 | (unique, 0x10000595, 4) | ? | — | 1380 | 2272 | 892 |
| RVar5 | (unique, 0x10000599, 4) | ? | — | 1380 | 2273 | 893 |
| RVar5 | (unique, 0x1000059d, 4) | ? | — | 1381 | 2274 | 893 |
| RVar5 | (unique, 0x100005a1, 4) | ? | — | 1381 | 2275 | 894 |
| RVar5 | (unique, 0x100005a5, 4) | ? | — | 1382 | 2276 | 894 |
| RVar5 | (unique, 0x100005a9, 4) | ? | — | 1382 | 2277 | 895 |
| RVar5 | (unique, 0x100005ad, 4) | ? | — | 1383 | 2278 | 895 |
| RVar5 | (unique, 0x100005b1, 4) | ? | — | 1383 | 2279 | 896 |
| RVar5 | (unique, 0x100005b5, 4) | ? | — | 1384 | 2280 | 896 |
| RVar5 | (unique, 0x100005b9, 4) | ? | — | 1384 | 2281 | 897 |
| RVar5 | (unique, 0x100005bd, 4) | ? | — | 1385 | 2282 | 897 |
| RVar5 | (unique, 0x100005c1, 4) | ? | — | 1385 | 2283 | 898 |
| pitch | (register, 0x4010, 4) | ? | — | 253 | 2229 | 1976 |
| doColorCompare | (register, 0x4018, 1) | ? | — | 155 | 155 | 0 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 16 | 1207 | 1191 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 911 | 2237 | 1326 |
| uVar2 | (unique, 0x1000016f, 4) | ? | — | 604 | 1966 | 1362 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 114 | 1247 | 1133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dxtBlock | RwUInt8 * | 1 |
| pixels | RwUInt32 * | 1 |
| pitch | typedef RwUInt32 dword | 1 |
| doColorCompare | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar5 | (unique, 0x3b200, 4) | 0x347ac4 | STORE@0x347ac8 |
| RVar5 | (unique, 0x3b200, 4) | 0x347ae0 | STORE@0x347ae4 |
| RVar5 | (unique, 0x3b200, 4) | 0x347af4 | STORE@0x347af8 |
| RVar5 | (unique, 0x3b200, 4) | 0x347b04 | STORE@0x347b08 |
| RVar5 | (unique, 0x3b200, 4) | 0x347b14 | STORE@0x347b18 |
| RVar5 | (unique, 0x3b200, 4) | 0x347b24 | STORE@0x347b28 |
| RVar5 | (unique, 0x3b200, 4) | 0x347b38 | STORE@0x347b3c |
| RVar5 | (unique, 0x3b200, 4) | 0x347b4c | STORE@0x347b50 |
| RVar5 | (unique, 0x3b200, 4) | 0x347b60 | STORE@0x347b64 |
| RVar5 | (unique, 0x3b200, 4) | 0x347b70 | STORE@0x347b74 |
| RVar5 | (unique, 0x3b200, 4) | 0x347b84 | STORE@0x347b88 |
| RVar5 | (unique, 0x3b200, 4) | 0x347b9c | STORE@0x347ba0 |
| RVar5 | (unique, 0x3b200, 4) | 0x347bac | STORE@0x347bb0 |
| RVar5 | (unique, 0x3b200, 4) | 0x347bc0 | STORE@0x347bc4 |
| RVar5 | (unique, 0x3b200, 4) | 0x347bd4 | STORE@0x347bd8 |
| RVar5 | (unique, 0x3b200, 4) | 0x347be4 | STORE@0x347bec |

### SSA Def-Use Graph

Nodes: 67 | Edges: 267

## Decompiler AST

Nodes: 1214 | Edges: 1213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x347a20 | — |
| block_1 | BlockNode | B1 | 0x347a84 | — |
| block_2 | BlockNode | B2 | 0x347bf4 | — |
| block_3 | BlockNode | B3 | 0x347a88 | — |
| block_4 | BlockNode | B4 | 0x347ac4 | — |
| block_5 | BlockNode | B5 | 0x347ac4 | — |
| block_6 | BlockNode | B6 | 0x347ae0 | — |
| block_7 | BlockNode | B7 | 0x347ae0 | — |
| block_8 | BlockNode | B8 | 0x347af4 | — |
| block_9 | BlockNode | B9 | 0x347af4 | — |
| block_10 | BlockNode | B10 | 0x347b04 | — |
| block_11 | BlockNode | B11 | 0x347b04 | — |
| block_12 | BlockNode | B12 | 0x347b14 | — |
| block_13 | BlockNode | B13 | 0x347b14 | — |
| block_14 | BlockNode | B14 | 0x347b24 | — |
| block_15 | BlockNode | B15 | 0x347b24 | — |
| block_16 | BlockNode | B16 | 0x347b38 | — |
| block_17 | BlockNode | B17 | 0x347b38 | — |
| block_18 | BlockNode | B18 | 0x347b4c | — |
| block_19 | BlockNode | B19 | 0x347b4c | — |
| block_20 | BlockNode | B20 | 0x347b60 | — |
| block_21 | BlockNode | B21 | 0x347b60 | — |
| block_22 | BlockNode | B22 | 0x347b70 | — |
| block_23 | BlockNode | B23 | 0x347b70 | — |
| block_24 | BlockNode | B24 | 0x347b84 | — |
| block_25 | BlockNode | B25 | 0x347b84 | — |
| block_26 | BlockNode | B26 | 0x347b9c | — |
| block_27 | BlockNode | B27 | 0x347b9c | — |
| block_28 | BlockNode | B28 | 0x347bac | — |
| block_29 | BlockNode | B29 | 0x347bac | — |
| block_30 | BlockNode | B30 | 0x347bc0 | — |
| block_31 | BlockNode | B31 | 0x347bc0 | — |
| block_32 | BlockNode | B32 | 0x347bd4 | — |
| block_33 | BlockNode | B33 | 0x347bd4 | — |
| block_34 | BlockNode | B34 | 0x347be4 | — |
| block_35 | BlockNode | B35 | 0x347be4 | — |
| block_36 | BlockNode | B36 | 0x347c90 | — |
| stmt_0 | StmtNode | load | 0x347a20 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x347a24 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x347a24 | 2 |
| expr_5 | ExprNode | (unique, 0x10000523, 2) (const, 0x1b1, 4), (unique, 0x100005c5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x347a24 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000523, 2), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x347a24 | 4 |
| expr_9 | ExprNode | (unique, 0x100005c5, 8) (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x347a28 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x347a28 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x347a28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000179, 2) (const, 0x1b1, 4), (unique, 0x100005cd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x347a28 | 8 |
| expr_17 | ExprNode | (unique, 0x100005cd, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x347a2c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x347a2c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x347a2c | 11 |
| expr_23 | ExprNode | (unique, 0x1000017d, 2) (const, 0x1b1, 4), (unique, 0x100005d5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x347a2c | 12 |
| expr_25 | ExprNode | (unique, 0x100005d5, 8) (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x347a38 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xf8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x347a38 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x347a3c | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (register, 0x4068, 4), (const, 0xf8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x347a3c | 16 |
| expr_33 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x347a40 | 17 |
| expr_35 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000179, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x347a44 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x347a44 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x347a48 | 20 |
| expr_41 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000017d, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x347a50 | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000017f, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x347a50 | 22 |
| expr_45 | ExprNode | (unique, 0x1000017f, 2) (unique, 0x10000179, 2), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x347a58 | 23 |
| expr_47 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000ab, 4), (const, 0xa, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x347a58 | 24 |
| expr_49 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000157, 4), (unique, 0x28200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x347a58 | 25 |
| expr_51 | ExprNode | (unique, 0x28800, 4) (unique, 0x10000153, 4), (unique, 0x28700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x347a58 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x50c00, 4), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x347a58 | 27 |
| expr_55 | ExprNode | (unique, 0x10000153, 4) (unique, 0x10000187, 4), (const, 0x13, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x347a58 | 28 |
| expr_57 | ExprNode | (unique, 0x10000157, 4) (register, 0x4050, 4), (const, 0xf8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x347a58 | 29 |
| expr_59 | ExprNode | (unique, 0x10000187, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x347a5c | 30 |
| expr_61 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000181, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x347a5c | 31 |
| expr_63 | ExprNode | (unique, 0x10000181, 2) (unique, 0x1000017d, 2), (const, 0x5, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x347a68 | 32 |
| expr_65 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000b3, 4), (const, 0x13, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x347a68 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x347a68 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b3, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x347a6c | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000bb, 4), (const, 0x5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x347a6c | 36 |
| expr_73 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x28400, 4), (const, 0x7e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x347a70 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000c3, 4), (const, 0x5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x347a70 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x28400, 4), (const, 0x7e0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x347a74 | 39 |
| expr_79 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000cb, 4), (const, 0xa, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x347a74 | 40 |
| expr_81 | ExprNode | (unique, 0x28700, 4) (unique, 0x24300, 4), (unique, 0x28200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x347a74 | 41 |
| expr_83 | ExprNode | (unique, 0x28800, 4) (unique, 0x28200, 4), (unique, 0x28700, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x347a74 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x50c00, 4), (const, 0x3f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x347a78 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffff0, 4) (unique, 0x28800, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x347a78 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffff4, 4) (unique, 0x28800, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x347a80 | 45 |
| expr_91 | ExprNode | (unique, 0x1d00, 1) (unique, 0x28800, 4), (unique, 0x28800, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x347a80 | 46 |
| expr_93 | ExprNode | None (ram, 0x347bf4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x347a84 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x347a84 | 48 |
| expr_97 | ExprNode | None (ram, 0x347bf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x347a88 | 49 |
| expr_99 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x347a8c | 50 |
| expr_101 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000e3, 4), (const, 0x13, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x347a8c | 51 |
| expr_103 | ExprNode | (unique, 0x100000e3, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x347a90 | 52 |
| expr_105 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000eb, 4), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x347a90 | 53 |
| expr_107 | ExprNode | (unique, 0x100000eb, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x347a94 | 54 |
| expr_109 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x347a94 | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (unique, 0x50c00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x347a98 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x347a9c | 57 |
| expr_115 | ExprNode | (unique, 0x7f00, 4) (unique, 0x7f400, 4), (const, 0x10, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x347a9c | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7f400, 4), (unique, 0x7f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x347aa0 | 59 |
| expr_119 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x347aa4 | 60 |
| expr_121 | ExprNode | (unique, 0x7f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x347aa4 | 61 |
| expr_123 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4fd00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x347aa8 | 62 |
| expr_125 | ExprNode | (unique, 0x7d00, 4) (unique, 0x23d00, 4), (const, 0x8000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x347aa8 | 63 |
| expr_127 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7d00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x347aac | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffff8, 4) (unique, 0x5a100, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x347aac | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffffc, 4) (unique, 0x5a100, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x347ab0 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x347ab0 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x347ab8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0xff000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x347ac0 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x347ac0 | 70 |
| expr_141 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x347ac0 | 71 |
| expr_143 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x3, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x347ac4 | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x347ac4 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x347ac4 | 74 |
| expr_149 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005bd, 4), (unique, 0x100005c1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x347ac4 | 75 |
| expr_151 | ExprNode | (unique, 0x100005bd, 4) (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x347ac4 | 76 |
| expr_153 | ExprNode | (unique, 0x100005c1, 4) (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | store | 0x347ac8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x347acc | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x347acc | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x347ad4 | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x347adc | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x347adc | 82 |
| expr_165 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x347adc | 83 |
| expr_167 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x347ae0 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x347ae0 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x347ae0 | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005b5, 4), (unique, 0x100005b9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x347ae0 | 87 |
| expr_175 | ExprNode | (unique, 0x100005b5, 4) (unique, 0x3b200, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x347ae0 | 88 |
| expr_177 | ExprNode | (unique, 0x100005b9, 4) (register, 0x4040, 4) | — | — |
| stmt_178 | StmtNode | store | 0x347ae4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x347ae4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x347ae8 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x347ae8 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x347aec | 93 |
| expr_187 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000038, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x347aec | 94 |
| expr_189 | ExprNode | (unique, 0x10000038, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x347af0 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x347af0 | 96 |
| expr_193 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x347af0 | 97 |
| expr_195 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x30, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x347af4 | 98 |
| expr_197 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x347af4 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x347af4 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005ad, 4), (unique, 0x100005b1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x347af4 | 101 |
| expr_203 | ExprNode | (unique, 0x100005ad, 4) (unique, 0x3b200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x347af4 | 102 |
| expr_205 | ExprNode | (unique, 0x100005b1, 4) (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | store | 0x347af8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x347af8 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x347afc | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x347afc | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x347b04 | 107 |
| expr_215 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x347b04 | 108 |
| expr_217 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x347b04 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x347b04 | 110 |
| expr_221 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005a5, 4), (unique, 0x100005a9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x347b04 | 111 |
| expr_223 | ExprNode | (unique, 0x100005a5, 4) (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x347b04 | 112 |
| expr_225 | ExprNode | (unique, 0x100005a9, 4) (register, 0x4040, 4) | — | — |
| stmt_226 | StmtNode | store | 0x347b08 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x347b08 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x347b0c | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x347b0c | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x347b10 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x347b10 | 118 |
| expr_237 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x347b10 | 119 |
| expr_239 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x3, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x347b14 | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x347b14 | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x347b14 | 122 |
| expr_245 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000059d, 4), (unique, 0x100005a1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x347b14 | 123 |
| expr_247 | ExprNode | (unique, 0x1000059d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x347b14 | 124 |
| expr_249 | ExprNode | (unique, 0x100005a1, 4) (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x347b18 | 125 |
| expr_251 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_252 | StmtNode | store | 0x347b18 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x347b18 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x347b1c | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | load | 0x347b1c | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x347b20 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x347b20 | 131 |
| expr_263 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x347b20 | 132 |
| expr_265 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x347b24 | 133 |
| expr_267 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x347b24 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x347b24 | 135 |
| expr_271 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000595, 4), (unique, 0x10000599, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x347b24 | 136 |
| expr_273 | ExprNode | (unique, 0x10000595, 4) (unique, 0x3b200, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x347b24 | 137 |
| expr_275 | ExprNode | (unique, 0x10000599, 4) (register, 0x4040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x347b28 | 138 |
| expr_277 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | store | 0x347b28 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x347b28 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x347b2c | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | load | 0x347b2c | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x347b30 | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x347b34 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x347b34 | 145 |
| expr_291 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x347b34 | 146 |
| expr_293 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x30, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x347b38 | 147 |
| expr_295 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x347b38 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x347b38 | 149 |
| expr_299 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000058d, 4), (unique, 0x10000591, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x347b38 | 150 |
| expr_301 | ExprNode | (unique, 0x1000058d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x347b38 | 151 |
| expr_303 | ExprNode | (unique, 0x10000591, 4) (register, 0x4040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x347b3c | 152 |
| expr_305 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_306 | StmtNode | store | 0x347b3c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x347b3c | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x347b40 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | load | 0x347b40 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x347b44 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x347b4c | 158 |
| expr_317 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x347b4c | 159 |
| expr_319 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x347b4c | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x347b4c | 161 |
| expr_323 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000585, 4), (unique, 0x10000589, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x347b4c | 162 |
| expr_325 | ExprNode | (unique, 0x10000585, 4) (unique, 0x3b200, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x347b4c | 163 |
| expr_327 | ExprNode | (unique, 0x10000589, 4) (register, 0x4040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x347b50 | 164 |
| expr_329 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_330 | StmtNode | store | 0x347b50 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x347b50 | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x347b54 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | load | 0x347b54 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x347b58 | 169 |
| expr_339 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x347b5c | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x347b5c | 171 |
| expr_343 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x347b5c | 172 |
| expr_345 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x3, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x347b60 | 173 |
| expr_347 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x347b60 | 174 |
| expr_349 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x347b60 | 175 |
| expr_351 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000057d, 4), (unique, 0x10000581, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x347b60 | 176 |
| expr_353 | ExprNode | (unique, 0x1000057d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x347b60 | 177 |
| expr_355 | ExprNode | (unique, 0x10000581, 4) (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x347b64 | 178 |
| expr_357 | ExprNode | (unique, 0xab00, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_358 | StmtNode | store | 0x347b64 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x347b64 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x347b68 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | load | 0x347b68 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x347b6c | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x347b6c | 184 |
| expr_369 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x347b6c | 185 |
| expr_371 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x347b70 | 186 |
| expr_373 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x347b70 | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x347b70 | 188 |
| expr_377 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000575, 4), (unique, 0x10000579, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x347b70 | 189 |
| expr_379 | ExprNode | (unique, 0x10000575, 4) (unique, 0x3b200, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x347b70 | 190 |
| expr_381 | ExprNode | (unique, 0x10000579, 4) (register, 0x4040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x347b74 | 191 |
| expr_383 | ExprNode | (unique, 0xab00, 8) (unique, 0x28400, 4) | — | — |
| stmt_384 | StmtNode | store | 0x347b74 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x347b74 | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x347b78 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | load | 0x347b78 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x347b7c | 196 |
| expr_393 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x347b80 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x347b80 | 198 |
| expr_397 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x347b80 | 199 |
| expr_399 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x30, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x347b84 | 200 |
| expr_401 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x347b84 | 201 |
| expr_403 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x347b84 | 202 |
| expr_405 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000056d, 4), (unique, 0x10000571, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x347b84 | 203 |
| expr_407 | ExprNode | (unique, 0x1000056d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x347b84 | 204 |
| expr_409 | ExprNode | (unique, 0x10000571, 4) (register, 0x4040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x347b88 | 205 |
| expr_411 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_412 | StmtNode | store | 0x347b88 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x347b88 | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x347b8c | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | load | 0x347b8c | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x347b90 | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x347b94 | 211 |
| expr_423 | ExprNode | (unique, 0x1000016f, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x347b9c | 212 |
| expr_425 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x347b9c | 213 |
| expr_427 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x347b9c | 214 |
| expr_429 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x347b9c | 215 |
| expr_431 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000565, 4), (unique, 0x10000569, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x347b9c | 216 |
| expr_433 | ExprNode | (unique, 0x10000565, 4) (unique, 0x3b200, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x347b9c | 217 |
| expr_435 | ExprNode | (unique, 0x10000569, 4) (register, 0x4040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x347ba0 | 218 |
| expr_437 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_438 | StmtNode | store | 0x347ba0 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x347ba0 | 220 |
| expr_441 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x347ba4 | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | load | 0x347ba4 | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x347ba8 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x347ba8 | 224 |
| expr_449 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x347ba8 | 225 |
| expr_451 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x3, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x347bac | 226 |
| expr_453 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x347bac | 227 |
| expr_455 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x347bac | 228 |
| expr_457 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000055d, 4), (unique, 0x10000561, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x347bac | 229 |
| expr_459 | ExprNode | (unique, 0x1000055d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x347bac | 230 |
| expr_461 | ExprNode | (unique, 0x10000561, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x347a20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x347a24 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 2 | 0x347a24 | (unique, 0x10000523, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000523, 2) | (const, 0x1b1, 4), (unique, 0x100005c5, 8) | exact |
| 3 | 0x347a24 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000523, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000523, 2), (const, 0x0, 4) | inferred |
| 4 | 0x347a24 | (unique, 0x100005c5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005c5, 8) | (unique, 0xbc00, 8) | inferred |
| 5 | 0x347a28 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x347a28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x347a28 | (unique, 0x10000179, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000179, 2) | (const, 0x1b1, 4), (unique, 0x100005cd, 8) | exact |
| 8 | 0x347a28 | (unique, 0x100005cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005cd, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x347a2c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 10 | 0x347a2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x347a2c | (unique, 0x1000017d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000017d, 2) | (const, 0x1b1, 4), (unique, 0x100005d5, 8) | exact |
| 12 | 0x347a2c | (unique, 0x100005d5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005d5, 8) | (unique, 0xbc00, 8) | inferred |
| 13 | 0x347a38 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf8, 4) | inferred |
| 14 | 0x347a38 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x347a3c | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0xf8, 4) | inferred |
| 16 | 0x347a3c | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x347a40 | (unique, 0x28400, 4) = int_zext((unique, 0x10000179, 2)) | (unique, 0x28400, 4) | (unique, 0x10000179, 2) | inferred |
| 18 | 0x347a44 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x347a44 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x347a48 | (unique, 0x28400, 4) = int_zext((unique, 0x1000017d, 2)) | (unique, 0x28400, 4) | (unique, 0x1000017d, 2) | inferred |
| 21 | 0x347a50 | (unique, 0x50c00, 4) = int_zext((unique, 0x1000017f, 2)) | (unique, 0x50c00, 4) | (unique, 0x1000017f, 2) | inferred |
| 22 | 0x347a50 | (unique, 0x1000017f, 2) = int_right((unique, 0x10000179, 2), (const, 0x5, 4)) | (unique, 0x1000017f, 2) | (unique, 0x10000179, 2), (const, 0x5, 4) | inferred |
| 23 | 0x347a58 | (unique, 0x28200, 4) = int_left((unique, 0x100000ab, 4), (const, 0xa, 4)) | (unique, 0x28200, 4) | (unique, 0x100000ab, 4), (const, 0xa, 4) | inferred |
| 24 | 0x347a58 | (unique, 0x28700, 4) = int_or((unique, 0x10000157, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000157, 4), (unique, 0x28200, 4) | inferred |
| 25 | 0x347a58 | (unique, 0x28800, 4) = int_or((unique, 0x10000153, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x10000153, 4), (unique, 0x28700, 4) | inferred |
| 26 | 0x347a58 | (unique, 0x100000ab, 4) = int_and((unique, 0x50c00, 4), (const, 0x3f, 4)) | (unique, 0x100000ab, 4) | (unique, 0x50c00, 4), (const, 0x3f, 4) | inferred |
| 27 | 0x347a58 | (unique, 0x10000153, 4) = int_left((unique, 0x10000187, 4), (const, 0x13, 4)) | (unique, 0x10000153, 4) | (unique, 0x10000187, 4), (const, 0x13, 4) | inferred |
| 28 | 0x347a58 | (unique, 0x10000157, 4) = int_and((register, 0x4050, 4), (const, 0xf8, 4)) | (unique, 0x10000157, 4) | (register, 0x4050, 4), (const, 0xf8, 4) | inferred |
| 29 | 0x347a58 | (unique, 0x10000187, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x10000187, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 30 | 0x347a5c | (unique, 0x50c00, 4) = int_zext((unique, 0x10000181, 2)) | (unique, 0x50c00, 4) | (unique, 0x10000181, 2) | inferred |
| 31 | 0x347a5c | (unique, 0x10000181, 2) = int_right((unique, 0x1000017d, 2), (const, 0x5, 4)) | (unique, 0x10000181, 2) | (unique, 0x1000017d, 2), (const, 0x5, 4) | inferred |
| 32 | 0x347a68 | (unique, 0x28200, 4) = int_left((unique, 0x100000b3, 4), (const, 0x13, 4)) | (unique, 0x28200, 4) | (unique, 0x100000b3, 4), (const, 0x13, 4) | inferred |
| 33 | 0x347a68 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x347a68 | (unique, 0x100000b3, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x100000b3, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 35 | 0x347a6c | (unique, 0x24300, 4) = int_left((unique, 0x100000bb, 4), (const, 0x5, 4)) | (unique, 0x24300, 4) | (unique, 0x100000bb, 4), (const, 0x5, 4) | inferred |
| 36 | 0x347a6c | (unique, 0x100000bb, 4) = int_and((unique, 0x28400, 4), (const, 0x7e0, 4)) | (unique, 0x100000bb, 4) | (unique, 0x28400, 4), (const, 0x7e0, 4) | inferred |
| 37 | 0x347a70 | (unique, 0x24300, 4) = int_left((unique, 0x100000c3, 4), (const, 0x5, 4)) | (unique, 0x24300, 4) | (unique, 0x100000c3, 4), (const, 0x5, 4) | inferred |
| 38 | 0x347a70 | (unique, 0x100000c3, 4) = int_and((unique, 0x28400, 4), (const, 0x7e0, 4)) | (unique, 0x100000c3, 4) | (unique, 0x28400, 4), (const, 0x7e0, 4) | inferred |
| 39 | 0x347a74 | (unique, 0x28200, 4) = int_left((unique, 0x100000cb, 4), (const, 0xa, 4)) | (unique, 0x28200, 4) | (unique, 0x100000cb, 4), (const, 0xa, 4) | inferred |
| 40 | 0x347a74 | (unique, 0x28700, 4) = int_or((unique, 0x24300, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x24300, 4), (unique, 0x28200, 4) | inferred |
| 41 | 0x347a74 | (unique, 0x28800, 4) = int_or((unique, 0x28200, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28200, 4), (unique, 0x28700, 4) | inferred |
| 42 | 0x347a74 | (unique, 0x100000cb, 4) = int_and((unique, 0x50c00, 4), (const, 0x3f, 4)) | (unique, 0x100000cb, 4) | (unique, 0x50c00, 4), (const, 0x3f, 4) | inferred |
| 43 | 0x347a78 | (stack, 0xfffffffffffffff0, 4) = copy((unique, 0x28800, 4)) | (stack, 0xfffffffffffffff0, 4) | (unique, 0x28800, 4) | inferred |
| 44 | 0x347a78 | (stack, 0xfffffffffffffff4, 4) = copy((unique, 0x28800, 4)) | (stack, 0xfffffffffffffff4, 4) | (unique, 0x28800, 4) | inferred |
| 45 | 0x347a80 | (unique, 0x1d00, 1) = int_less((unique, 0x28800, 4), (unique, 0x28800, 4)) | (unique, 0x1d00, 1) | (unique, 0x28800, 4), (unique, 0x28800, 4) | inferred |
| 46 | 0x347a80 | if ((unique, 0x1d00, 1)) goto (ram, 0x347bf4, 1) |  | (ram, 0x347bf4, 1), (unique, 0x1d00, 1) | inferred |
| 47 | 0x347a84 | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 48 | 0x347a84 | if ((unique, 0x30c00, 1)) goto (ram, 0x347bf4, 1) |  | (ram, 0x347bf4, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x347a88 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 50 | 0x347a8c | (unique, 0x7f400, 4) = int_left((unique, 0x100000e3, 4), (const, 0x13, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000e3, 4), (const, 0x13, 4) | inferred |
| 51 | 0x347a8c | (unique, 0x100000e3, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x100000e3, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 52 | 0x347a90 | (unique, 0x7f400, 4) = int_mult((unique, 0x100000eb, 4), (const, 0x8, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000eb, 4), (const, 0x8, 4) | inferred |
| 53 | 0x347a90 | (unique, 0x100000eb, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x100000eb, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 54 | 0x347a94 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 55 | 0x347a94 | (unique, 0x23d00, 4) = (unique, 0x50c00, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x50c00, 4), (unique, 0x7f00, 4) | exact |
| 56 | 0x347a98 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | exact |
| 57 | 0x347a9c | (unique, 0x7f00, 4) = int_right((unique, 0x7f400, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x7f400, 4), (const, 0x10, 4) | inferred |
| 58 | 0x347a9c | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x7f00, 4) | exact |
| 59 | 0x347aa0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x80, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x80, 4) | inferred |
| 60 | 0x347aa4 | (unique, 0x7f00, 4) = int_right((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 61 | 0x347aa4 | (unique, 0x5a100, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x4fd00, 4), (unique, 0x7f00, 4) | inferred |
| 62 | 0x347aa8 | (unique, 0x7d00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x8000, 4)) | (unique, 0x7d00, 4) | (unique, 0x23d00, 4), (const, 0x8000, 4) | inferred |
| 63 | 0x347aa8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 64 | 0x347aac | (stack, 0xfffffffffffffff8, 4) = copy((unique, 0x5a100, 4)) | (stack, 0xfffffffffffffff8, 4) | (unique, 0x5a100, 4) | inferred |
| 65 | 0x347aac | (stack, 0xfffffffffffffffc, 4) = copy((unique, 0x5a100, 4)) | (stack, 0xfffffffffffffffc, 4) | (unique, 0x5a100, 4) | inferred |
| 66 | 0x347ab0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 67 | 0x347ab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x347ab8 | (register, 0x4040, 4) = copy((const, 0xff000000, 4)) | (register, 0x4040, 4) | (const, 0xff000000, 4) | inferred |
| 69 | 0x347ac0 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 70 | 0x347ac0 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 71 | 0x347ac0 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x3, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x3, 1) | inferred |
| 72 | 0x347ac4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x347ac4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x347ac4 | (unique, 0x3b200, 4) = phi((unique, 0x100005bd, 4), (unique, 0x100005c1, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005bd, 4), (unique, 0x100005c1, 4) | inferred |
| 75 | 0x347ac4 | (unique, 0x100005bd, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005bd, 4) | (unique, 0x3b200, 4) | inferred |
| 76 | 0x347ac4 | (unique, 0x100005c1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100005c1, 4) | (register, 0x4040, 4) | inferred |
| 77 | 0x347ac8 | *((register, 0x4008, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x3b200, 4) | exact |
| 78 | 0x347acc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 79 | 0x347acc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x347ad4 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 81 | 0x347adc | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 82 | 0x347adc | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 83 | 0x347adc | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc, 1) | inferred |
| 84 | 0x347ae0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x347ae0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x347ae0 | (unique, 0x3b200, 4) = phi((unique, 0x100005b5, 4), (unique, 0x100005b9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005b5, 4), (unique, 0x100005b9, 4) | inferred |
| 87 | 0x347ae0 | (unique, 0x100005b5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005b5, 4) | (unique, 0x3b200, 4) | inferred |
| 88 | 0x347ae0 | (unique, 0x100005b9, 4) = copy((register, 0x4040, 4)) | (unique, 0x100005b9, 4) | (register, 0x4040, 4) | inferred |
| 89 | 0x347ae4 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 90 | 0x347ae4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 91 | 0x347ae8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 92 | 0x347ae8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x347aec | (unique, 0x28400, 4) = int_or((unique, 0x10000038, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x10000038, 4), (const, 0x1, 4) | inferred |
| 94 | 0x347aec | (unique, 0x10000038, 4) = int_left((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x10000038, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 95 | 0x347af0 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 96 | 0x347af0 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 97 | 0x347af0 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x30, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x30, 1) | inferred |
| 98 | 0x347af4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x347af4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x347af4 | (unique, 0x3b200, 4) = phi((unique, 0x100005ad, 4), (unique, 0x100005b1, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005ad, 4), (unique, 0x100005b1, 4) | inferred |
| 101 | 0x347af4 | (unique, 0x100005ad, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005ad, 4) | (unique, 0x3b200, 4) | inferred |
| 102 | 0x347af4 | (unique, 0x100005b1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100005b1, 4) | (register, 0x4040, 4) | inferred |
| 103 | 0x347af8 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 104 | 0x347af8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 105 | 0x347afc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 106 | 0x347afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x347b04 | (unique, 0x3600, 1) = int_less((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 108 | 0x347b04 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x347b04 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 110 | 0x347b04 | (unique, 0x3b200, 4) = phi((unique, 0x100005a5, 4), (unique, 0x100005a9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005a5, 4), (unique, 0x100005a9, 4) | inferred |
| 111 | 0x347b04 | (unique, 0x100005a5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005a5, 4) | (unique, 0x3b200, 4) | inferred |
| 112 | 0x347b04 | (unique, 0x100005a9, 4) = copy((register, 0x4040, 4)) | (unique, 0x100005a9, 4) | (register, 0x4040, 4) | inferred |
| 113 | 0x347b08 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 114 | 0x347b08 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 115 | 0x347b0c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 116 | 0x347b0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x347b10 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 118 | 0x347b10 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 119 | 0x347b10 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x3, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x3, 1) | inferred |
| 120 | 0x347b14 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x347b14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 122 | 0x347b14 | (unique, 0x3b200, 4) = phi((unique, 0x1000059d, 4), (unique, 0x100005a1, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000059d, 4), (unique, 0x100005a1, 4) | inferred |
| 123 | 0x347b14 | (unique, 0x1000059d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000059d, 4) | (unique, 0x3b200, 4) | inferred |
| 124 | 0x347b14 | (unique, 0x100005a1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100005a1, 4) | (register, 0x4040, 4) | inferred |
| 125 | 0x347b18 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 126 | 0x347b18 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 127 | 0x347b18 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 128 | 0x347b1c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 129 | 0x347b1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x347b20 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 131 | 0x347b20 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 132 | 0x347b20 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc, 1) | inferred |
| 133 | 0x347b24 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x347b24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x347b24 | (unique, 0x3b200, 4) = phi((unique, 0x10000595, 4), (unique, 0x10000599, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000595, 4), (unique, 0x10000599, 4) | inferred |
| 136 | 0x347b24 | (unique, 0x10000595, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000595, 4) | (unique, 0x3b200, 4) | inferred |
| 137 | 0x347b24 | (unique, 0x10000599, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000599, 4) | (register, 0x4040, 4) | inferred |
| 138 | 0x347b28 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 139 | 0x347b28 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 140 | 0x347b28 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 141 | 0x347b2c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 142 | 0x347b2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x347b30 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 144 | 0x347b34 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 145 | 0x347b34 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 146 | 0x347b34 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x30, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x30, 1) | inferred |
| 147 | 0x347b38 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x347b38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 149 | 0x347b38 | (unique, 0x3b200, 4) = phi((unique, 0x1000058d, 4), (unique, 0x10000591, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000058d, 4), (unique, 0x10000591, 4) | inferred |
| 150 | 0x347b38 | (unique, 0x1000058d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000058d, 4) | (unique, 0x3b200, 4) | inferred |
| 151 | 0x347b38 | (unique, 0x10000591, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000591, 4) | (register, 0x4040, 4) | inferred |
| 152 | 0x347b3c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 153 | 0x347b3c | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 154 | 0x347b3c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 155 | 0x347b40 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 156 | 0x347b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x347b44 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 158 | 0x347b4c | (unique, 0x3600, 1) = int_less((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 159 | 0x347b4c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x347b4c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 161 | 0x347b4c | (unique, 0x3b200, 4) = phi((unique, 0x10000585, 4), (unique, 0x10000589, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000585, 4), (unique, 0x10000589, 4) | inferred |
| 162 | 0x347b4c | (unique, 0x10000585, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000585, 4) | (unique, 0x3b200, 4) | inferred |
| 163 | 0x347b4c | (unique, 0x10000589, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000589, 4) | (register, 0x4040, 4) | inferred |
| 164 | 0x347b50 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 165 | 0x347b50 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 166 | 0x347b50 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 167 | 0x347b54 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 168 | 0x347b54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x347b58 | (unique, 0x4fd00, 4) = int_mult((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 170 | 0x347b5c | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 171 | 0x347b5c | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 172 | 0x347b5c | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x3, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x3, 1) | inferred |
| 173 | 0x347b60 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x347b60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 175 | 0x347b60 | (unique, 0x3b200, 4) = phi((unique, 0x1000057d, 4), (unique, 0x10000581, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000057d, 4), (unique, 0x10000581, 4) | inferred |
| 176 | 0x347b60 | (unique, 0x1000057d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000057d, 4) | (unique, 0x3b200, 4) | inferred |
| 177 | 0x347b60 | (unique, 0x10000581, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000581, 4) | (register, 0x4040, 4) | inferred |
| 178 | 0x347b64 | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 179 | 0x347b64 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 180 | 0x347b64 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 181 | 0x347b68 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 182 | 0x347b68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x347b6c | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 184 | 0x347b6c | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 185 | 0x347b6c | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc, 1) | inferred |
| 186 | 0x347b70 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x347b70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 188 | 0x347b70 | (unique, 0x3b200, 4) = phi((unique, 0x10000575, 4), (unique, 0x10000579, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000575, 4), (unique, 0x10000579, 4) | inferred |
| 189 | 0x347b70 | (unique, 0x10000575, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000575, 4) | (unique, 0x3b200, 4) | inferred |
| 190 | 0x347b70 | (unique, 0x10000579, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000579, 4) | (register, 0x4040, 4) | inferred |
| 191 | 0x347b74 | (unique, 0xab00, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0xab00, 8) | (unique, 0x28400, 4) | inferred |
| 192 | 0x347b74 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 193 | 0x347b74 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 194 | 0x347b78 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 195 | 0x347b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x347b7c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 197 | 0x347b80 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 198 | 0x347b80 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 199 | 0x347b80 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x30, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x30, 1) | inferred |
| 200 | 0x347b84 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 201 | 0x347b84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 202 | 0x347b84 | (unique, 0x3b200, 4) = phi((unique, 0x1000056d, 4), (unique, 0x10000571, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000056d, 4), (unique, 0x10000571, 4) | inferred |
| 203 | 0x347b84 | (unique, 0x1000056d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000056d, 4) | (unique, 0x3b200, 4) | inferred |
| 204 | 0x347b84 | (unique, 0x10000571, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000571, 4) | (register, 0x4040, 4) | inferred |
| 205 | 0x347b88 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 206 | 0x347b88 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 207 | 0x347b88 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 208 | 0x347b8c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 209 | 0x347b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x347b90 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 211 | 0x347b94 | (unique, 0x1000016f, 4) = int_mult((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x1000016f, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 212 | 0x347b9c | (unique, 0x3600, 1) = int_less((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 213 | 0x347b9c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x347b9c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 215 | 0x347b9c | (unique, 0x3b200, 4) = phi((unique, 0x10000565, 4), (unique, 0x10000569, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000565, 4), (unique, 0x10000569, 4) | inferred |
| 216 | 0x347b9c | (unique, 0x10000565, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000565, 4) | (unique, 0x3b200, 4) | inferred |
| 217 | 0x347b9c | (unique, 0x10000569, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000569, 4) | (register, 0x4040, 4) | inferred |
| 218 | 0x347ba0 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 219 | 0x347ba0 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 220 | 0x347ba0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 221 | 0x347ba4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 222 | 0x347ba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x347ba8 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 224 | 0x347ba8 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 225 | 0x347ba8 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x3, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x3, 1) | inferred |
| 226 | 0x347bac | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x347bac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x347bac | (unique, 0x3b200, 4) = phi((unique, 0x1000055d, 4), (unique, 0x10000561, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000055d, 4), (unique, 0x10000561, 4) | inferred |
| 229 | 0x347bac | (unique, 0x1000055d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000055d, 4) | (unique, 0x3b200, 4) | inferred |
| 230 | 0x347bac | (unique, 0x10000561, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000561, 4) | (register, 0x4040, 4) | inferred |
| 231 | 0x347bb0 | (unique, 0xab00, 8) = int_zext((unique, 0x1000016f, 4)) | (unique, 0xab00, 8) | (unique, 0x1000016f, 4) | inferred |
| 232 | 0x347bb0 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 233 | 0x347bb0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 234 | 0x347bb4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 235 | 0x347bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x347bb8 | (unique, 0x22f00, 4) = (unique, 0x1000016f, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000016f, 4), (const, 0x1, 4) | exact |
| 237 | 0x347bbc | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 238 | 0x347bbc | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 239 | 0x347bbc | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc, 1) | inferred |
| 240 | 0x347bc0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x347bc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 242 | 0x347bc0 | (unique, 0x3b200, 4) = phi((unique, 0x10000555, 4), (unique, 0x10000559, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000555, 4), (unique, 0x10000559, 4) | inferred |
| 243 | 0x347bc0 | (unique, 0x10000555, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000555, 4) | (unique, 0x3b200, 4) | inferred |
| 244 | 0x347bc0 | (unique, 0x10000559, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000559, 4) | (register, 0x4040, 4) | inferred |
| 245 | 0x347bc4 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 246 | 0x347bc4 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 247 | 0x347bc4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 248 | 0x347bc8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 249 | 0x347bc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 250 | 0x347bcc | (unique, 0x22f00, 4) = (unique, 0x1000016f, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x1000016f, 4), (const, 0x2, 4) | exact |
| 251 | 0x347bd0 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 252 | 0x347bd0 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 253 | 0x347bd0 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x30, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x30, 1) | inferred |
| 254 | 0x347bd4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 255 | 0x347bd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 256 | 0x347bd4 | (unique, 0x3b200, 4) = phi((unique, 0x1000054d, 4), (unique, 0x10000551, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000054d, 4), (unique, 0x10000551, 4) | inferred |
| 257 | 0x347bd4 | (unique, 0x1000054d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000054d, 4) | (unique, 0x3b200, 4) | inferred |
| 258 | 0x347bd4 | (unique, 0x10000551, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000551, 4) | (register, 0x4040, 4) | inferred |
| 259 | 0x347bd8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 260 | 0x347bd8 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 261 | 0x347bd8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 262 | 0x347bdc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 263 | 0x347bdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 264 | 0x347be4 | (unique, 0x3600, 1) = int_less((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 265 | 0x347be4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 266 | 0x347be4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 267 | 0x347be4 | (unique, 0x3b200, 4) = phi((unique, 0x10000545, 4), (unique, 0x10000549, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000545, 4), (unique, 0x10000549, 4) | inferred |
| 268 | 0x347be4 | (unique, 0x10000545, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000545, 4) | (unique, 0x3b200, 4) | inferred |
| 269 | 0x347be4 | (unique, 0x10000549, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000549, 4) | (register, 0x4040, 4) | inferred |
| 270 | 0x347be8 | (unique, 0x22f00, 4) = (unique, 0x1000016f, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x1000016f, 4), (const, 0x3, 4) | exact |
| 271 | 0x347bec | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 272 | 0x347bec | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 273 | 0x347bec | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 274 | 0x347bf0 | branch((ram, 0x347c90, 1)) |  | (ram, 0x347c90, 1) | inferred |
| 275 | 0x347bf8 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 276 | 0x347bfc | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 277 | 0x347c00 | (unique, 0x7d00, 4) = int_mult((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 278 | 0x347c00 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x7d00, 4) | exact |
| 279 | 0x347c08 | (unique, 0x7f400, 4) = int_mult((unique, 0x100000fb, 4), (const, 0x10, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000fb, 4), (const, 0x10, 4) | inferred |
| 280 | 0x347c08 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 281 | 0x347c08 | (unique, 0x100000fb, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x100000fb, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 282 | 0x347c0c | (unique, 0x7d00, 4) = int_mult((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 283 | 0x347c0c | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x7d00, 4) | exact |
| 284 | 0x347c10 | (unique, 0x7f400, 4) = int_mult((unique, 0x10000103, 4), (const, 0x8, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000103, 4), (const, 0x8, 4) | inferred |
| 285 | 0x347c10 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 286 | 0x347c10 | (unique, 0x10000103, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x10000103, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 287 | 0x347c14 | (unique, 0x7f400, 4) = int_mult((unique, 0x1000010b, 4), (const, 0x8, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000010b, 4), (const, 0x8, 4) | inferred |
| 288 | 0x347c14 | (unique, 0x1000010b, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x1000010b, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 289 | 0x347c18 | (unique, 0x7f400, 4) = int_mult((unique, 0x10000113, 4), (const, 0x10, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000113, 4), (const, 0x10, 4) | inferred |
| 290 | 0x347c18 | (unique, 0x10000113, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x10000113, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 291 | 0x347c1c | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 292 | 0x347c1c | (unique, 0x23d00, 4) = (unique, 0x50c00, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x50c00, 4), (unique, 0x7f00, 4) | exact |
| 293 | 0x347c20 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 294 | 0x347c20 | (unique, 0x23d00, 4) = (unique, 0x50c00, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x50c00, 4), (unique, 0x7f00, 4) | exact |
| 295 | 0x347c24 | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x7f400, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x7f400, 4) | exact |
| 296 | 0x347c28 | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x7f400, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x7f400, 4) | exact |
| 297 | 0x347c2c | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 298 | 0x347c2c | (register, 0x4068, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4068, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 299 | 0x347c30 | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 300 | 0x347c30 | (register, 0x4050, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4050, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 301 | 0x347c34 | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 302 | 0x347c34 | (register, 0x4060, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4060, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 303 | 0x347c38 | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 304 | 0x347c38 | (register, 0x4040, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4040, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 305 | 0x347c54 | (register, 0x4068, 4) = subpiece((unique, 0x10000525, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (unique, 0x10000525, 8), (const, 0x0, 4) | inferred |
| 306 | 0x347c54 | (unique, 0x10000525, 8) = int_right((register, 0x4068, 8), (const, 0x20, 4)) | (unique, 0x10000525, 8) | (register, 0x4068, 8), (const, 0x20, 4) | inferred |
| 307 | 0x347c58 | (register, 0x4050, 4) = subpiece((unique, 0x1000052d, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x1000052d, 8), (const, 0x0, 4) | inferred |
| 308 | 0x347c58 | (unique, 0x1000052d, 8) = int_right((register, 0x4050, 8), (const, 0x20, 4)) | (unique, 0x1000052d, 8) | (register, 0x4050, 8), (const, 0x20, 4) | inferred |
| 309 | 0x347c64 | (register, 0x4060, 4) = subpiece((unique, 0x10000535, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x10000535, 8), (const, 0x0, 4) | inferred |
| 310 | 0x347c64 | (unique, 0x10000535, 8) = int_right((register, 0x4060, 8), (const, 0x20, 4)) | (unique, 0x10000535, 8) | (register, 0x4060, 8), (const, 0x20, 4) | inferred |
| 311 | 0x347c68 | (register, 0x4040, 4) = subpiece((unique, 0x1000053d, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x1000053d, 8), (const, 0x0, 4) | inferred |
| 312 | 0x347c68 | (unique, 0x1000053d, 8) = int_right((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x1000053d, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 313 | 0x347c6c | (unique, 0x24300, 4) = int_left((unique, 0x1000011b, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x1000011b, 4), (const, 0x7, 4) | inferred |
| 314 | 0x347c6c | (unique, 0x1000011b, 4) = int_and((register, 0x4068, 4), (const, 0x1fffffe, 4)) | (unique, 0x1000011b, 4) | (register, 0x4068, 4), (const, 0x1fffffe, 4) | inferred |
| 315 | 0x347c70 | (unique, 0x24300, 4) = int_left((unique, 0x10000123, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x10000123, 4), (const, 0x7, 4) | inferred |
| 316 | 0x347c70 | (unique, 0x10000123, 4) = int_and((register, 0x4050, 4), (const, 0x1fffffe, 4)) | (unique, 0x10000123, 4) | (register, 0x4050, 4), (const, 0x1fffffe, 4) | inferred |
| 317 | 0x347c74 | (unique, 0x24300, 4) = int_left((unique, 0x1000012b, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x1000012b, 4), (const, 0xf, 4) | inferred |
| 318 | 0x347c74 | (unique, 0x1000012b, 4) = int_and((register, 0x4060, 4), (const, 0x1fffe, 4)) | (unique, 0x1000012b, 4) | (register, 0x4060, 4), (const, 0x1fffe, 4) | inferred |
| 319 | 0x347c78 | (unique, 0x24300, 4) = int_left((unique, 0x10000133, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x10000133, 4), (const, 0xf, 4) | inferred |
| 320 | 0x347c78 | (unique, 0x10000133, 4) = int_and((register, 0x4040, 4), (const, 0x1fffe, 4)) | (unique, 0x10000133, 4) | (register, 0x4040, 4), (const, 0x1fffe, 4) | inferred |
| 321 | 0x347c7c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4048, 4) | inferred |
| 322 | 0x347c7c | (register, 0x4048, 4) = int_div((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 323 | 0x347c80 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4058, 4) | inferred |
| 324 | 0x347c80 | (register, 0x4058, 4) = int_div((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 325 | 0x347c84 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 326 | 0x347c88 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 327 | 0x347c8c | (stack, 0xfffffffffffffff8, 4) = copy((unique, 0x5a100, 4)) | (stack, 0xfffffffffffffff8, 4) | (unique, 0x5a100, 4) | inferred |
| 328 | 0x347c8c | (stack, 0xfffffffffffffffc, 4) = copy((unique, 0x5a100, 4)) | (stack, 0xfffffffffffffffc, 4) | (unique, 0x5a100, 4) | inferred |
| 329 | 0x347c90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 330 | 0x347c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x347c90 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 332 | 0x347c98 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 333 | 0x347c98 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 334 | 0x347c98 | (unique, 0x47f00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 335 | 0x347c9c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 336 | 0x347ca0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 337 | 0x347ca0 | (unique, 0x100002a3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x100002a3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 338 | 0x347ca0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002a3, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a3, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 339 | 0x347ca4 | (unique, 0x5a100, 4) = int_or((unique, 0x47c00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x47c00, 4), (unique, 0x49a00, 4) | inferred |
| 340 | 0x347ca8 | *((register, 0x4008, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x5a100, 4) | exact |
| 341 | 0x347cac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 342 | 0x347cac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x347cac | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 344 | 0x347cb0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 345 | 0x347cb4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 346 | 0x347cb4 | (unique, 0x100002bb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x100002bb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 347 | 0x347cb4 | (unique, 0x100005e5, 8) = (unique, 0x100005dd, 8) + (register, 0x4048, 8) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (register, 0x4048, 8) | exact |
| 348 | 0x347cb4 | (unique, 0x100005dd, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100002bb, 8) | inferred |
| 349 | 0x347cb4 | (unique, 0xe300, 8) = cast((unique, 0x100005e5, 8)) | (unique, 0xe300, 8) | (unique, 0x100005e5, 8) | inferred |
| 350 | 0x347cb8 | (unique, 0x5a100, 4) = int_or((unique, 0x48000, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x48000, 4), (unique, 0x49a00, 4) | inferred |
| 351 | 0x347cbc | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 352 | 0x347cbc | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 353 | 0x347cc0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 354 | 0x347cc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x347cc0 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 356 | 0x347cc4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 357 | 0x347cc4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 358 | 0x347cc4 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 359 | 0x347cc4 | (unique, 0x47f00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 360 | 0x347cc8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x30, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 361 | 0x347ccc | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 362 | 0x347cd0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 363 | 0x347cd0 | (unique, 0x100002eb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x100002eb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 364 | 0x347cd0 | (unique, 0x100005f5, 8) = (unique, 0x100005ed, 8) + (register, 0x4048, 8) | (unique, 0x100005f5, 8) | (unique, 0x100005ed, 8), (register, 0x4048, 8) | exact |
| 365 | 0x347cd0 | (unique, 0x100005ed, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100002eb, 8) | inferred |
| 366 | 0x347cd0 | (unique, 0xe300, 8) = cast((unique, 0x100005f5, 8)) | (unique, 0xe300, 8) | (unique, 0x100005f5, 8) | inferred |
| 367 | 0x347cd4 | (unique, 0x5a100, 4) = int_or((unique, 0x47c00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x47c00, 4), (unique, 0x49a00, 4) | inferred |
| 368 | 0x347cd8 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 369 | 0x347cd8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 370 | 0x347cdc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 371 | 0x347cdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 372 | 0x347ce0 | (register, 0x4050, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4050, 8) | (register, 0x4010, 4) | inferred |
| 373 | 0x347ce0 | (register, 0x4050, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4050, 8) | (register, 0x4010, 4) | inferred |
| 374 | 0x347ce8 | (register, 0x4048, 8) = int_zext((unique, 0x10000066, 1)) | (register, 0x4048, 8) | (unique, 0x10000066, 1) | inferred |
| 375 | 0x347ce8 | (unique, 0x10000066, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000066, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 376 | 0x347cec | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 377 | 0x347cf0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 378 | 0x347cf0 | (unique, 0x1000030b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x1000030b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 379 | 0x347cf0 | (unique, 0x10000605, 8) = (unique, 0x100005fd, 8) + (register, 0x4048, 8) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (register, 0x4048, 8) | exact |
| 380 | 0x347cf0 | (unique, 0x100005fd, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0x100005fd, 8) | (unique, 0x1000030b, 8) | inferred |
| 381 | 0x347cf0 | (unique, 0xe300, 8) = cast((unique, 0x10000605, 8)) | (unique, 0xe300, 8) | (unique, 0x10000605, 8) | inferred |
| 382 | 0x347cf4 | (unique, 0x5a100, 4) = int_or((unique, 0x48000, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x48000, 4), (unique, 0x49a00, 4) | inferred |
| 383 | 0x347cf8 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 384 | 0x347cf8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 385 | 0x347cfc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 386 | 0x347cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 387 | 0x347cfc | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 388 | 0x347d00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 389 | 0x347d00 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 390 | 0x347d04 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 391 | 0x347d08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 392 | 0x347d08 | (unique, 0x10000333, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x10000333, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 393 | 0x347d08 | (unique, 0xe300, 8) = ptradd((unique, 0x10000333, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000333, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 394 | 0x347d0c | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 395 | 0x347d10 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 396 | 0x347d10 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 397 | 0x347d14 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 398 | 0x347d14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 399 | 0x347d14 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 400 | 0x347d18 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 401 | 0x347d18 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 402 | 0x347d18 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 403 | 0x347d20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 404 | 0x347d20 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 405 | 0x347d24 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 406 | 0x347d28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 407 | 0x347d28 | (unique, 0x1000035b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x1000035b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 408 | 0x347d28 | (unique, 0x10000615, 8) = (unique, 0x1000060d, 8) + (register, 0x4048, 8) | (unique, 0x10000615, 8) | (unique, 0x1000060d, 8), (register, 0x4048, 8) | exact |
| 409 | 0x347d28 | (unique, 0x1000060d, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0x1000060d, 8) | (unique, 0x1000035b, 8) | inferred |
| 410 | 0x347d28 | (unique, 0xe300, 8) = cast((unique, 0x10000615, 8)) | (unique, 0xe300, 8) | (unique, 0x10000615, 8) | inferred |
| 411 | 0x347d2c | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 412 | 0x347d30 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 413 | 0x347d30 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 414 | 0x347d34 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 415 | 0x347d34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 416 | 0x347d34 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 417 | 0x347d38 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 418 | 0x347d38 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 419 | 0x347d38 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 420 | 0x347d40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 421 | 0x347d40 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 422 | 0x347d44 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x30, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 423 | 0x347d48 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 424 | 0x347d4c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 425 | 0x347d4c | (unique, 0x10000383, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x10000383, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 426 | 0x347d4c | (unique, 0x10000625, 8) = (unique, 0x1000061d, 8) + (register, 0x4048, 8) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (register, 0x4048, 8) | exact |
| 427 | 0x347d4c | (unique, 0x1000061d, 8) = cast((unique, 0x10000383, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000383, 8) | inferred |
| 428 | 0x347d4c | (unique, 0xe300, 8) = cast((unique, 0x10000625, 8)) | (unique, 0xe300, 8) | (unique, 0x10000625, 8) | inferred |
| 429 | 0x347d50 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 430 | 0x347d54 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 431 | 0x347d54 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 432 | 0x347d58 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 433 | 0x347d58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 434 | 0x347d5c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 435 | 0x347d5c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 436 | 0x347d5c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 437 | 0x347d64 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 438 | 0x347d64 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 439 | 0x347d68 | (register, 0x4048, 8) = int_zext((unique, 0x10000067, 1)) | (register, 0x4048, 8) | (unique, 0x10000067, 1) | inferred |
| 440 | 0x347d68 | (unique, 0x10000067, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000067, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 441 | 0x347d6c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 442 | 0x347d70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 443 | 0x347d70 | (unique, 0x100003ab, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x100003ab, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 444 | 0x347d70 | (unique, 0x10000635, 8) = (unique, 0x1000062d, 8) + (register, 0x4048, 8) | (unique, 0x10000635, 8) | (unique, 0x1000062d, 8), (register, 0x4048, 8) | exact |
| 445 | 0x347d70 | (unique, 0x1000062d, 8) = cast((unique, 0x100003ab, 8)) | (unique, 0x1000062d, 8) | (unique, 0x100003ab, 8) | inferred |
| 446 | 0x347d70 | (unique, 0xe300, 8) = cast((unique, 0x10000635, 8)) | (unique, 0xe300, 8) | (unique, 0x10000635, 8) | inferred |
| 447 | 0x347d74 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 448 | 0x347d78 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 449 | 0x347d78 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 450 | 0x347d7c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 451 | 0x347d7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 452 | 0x347d7c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 453 | 0x347d80 | (unique, 0x4fd00, 4) = int_mult((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 454 | 0x347d80 | (register, 0x4050, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4050, 8) | (unique, 0x4fd00, 4) | inferred |
| 455 | 0x347d80 | (register, 0x4050, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4050, 8) | (unique, 0x4fd00, 4) | inferred |
| 456 | 0x347d88 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 457 | 0x347d88 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 458 | 0x347d8c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 459 | 0x347d90 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 460 | 0x347d90 | (unique, 0x100003d3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x100003d3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 461 | 0x347d90 | (unique, 0xe300, 8) = ptradd((unique, 0x100003d3, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d3, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 462 | 0x347d94 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 463 | 0x347d98 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 464 | 0x347d98 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 465 | 0x347d9c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 466 | 0x347d9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 467 | 0x347d9c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 468 | 0x347da4 | (unique, 0x28400, 4) = int_or((unique, 0x10000070, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x10000070, 4), (const, 0x1, 4) | inferred |
| 469 | 0x347da4 | (unique, 0x10000070, 4) = int_left((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x10000070, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 470 | 0x347da4 | (register, 0x4060, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4060, 8) | (unique, 0x28400, 4) | inferred |
| 471 | 0x347da4 | (register, 0x4060, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4060, 8) | (unique, 0x28400, 4) | inferred |
| 472 | 0x347dac | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 473 | 0x347db0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 474 | 0x347db0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 475 | 0x347db4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 476 | 0x347db4 | (unique, 0x100003fb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x100003fb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 477 | 0x347db4 | (unique, 0x10000645, 8) = (unique, 0x1000063d, 8) + (register, 0x4048, 8) | (unique, 0x10000645, 8) | (unique, 0x1000063d, 8), (register, 0x4048, 8) | exact |
| 478 | 0x347db4 | (unique, 0x1000063d, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0x1000063d, 8) | (unique, 0x100003fb, 8) | inferred |
| 479 | 0x347db4 | (unique, 0xe300, 8) = cast((unique, 0x10000645, 8)) | (unique, 0xe300, 8) | (unique, 0x10000645, 8) | inferred |
| 480 | 0x347db8 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 481 | 0x347dbc | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 482 | 0x347dbc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 483 | 0x347dc0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 484 | 0x347dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 485 | 0x347dc0 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 486 | 0x347dc4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 487 | 0x347dc4 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 488 | 0x347dc4 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 489 | 0x347dcc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 490 | 0x347dcc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 491 | 0x347dd0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x30, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 492 | 0x347dd4 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 493 | 0x347dd8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 494 | 0x347dd8 | (unique, 0x10000423, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x10000423, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 495 | 0x347dd8 | (unique, 0x10000655, 8) = (unique, 0x1000064d, 8) + (register, 0x4048, 8) | (unique, 0x10000655, 8) | (unique, 0x1000064d, 8), (register, 0x4048, 8) | exact |
| 496 | 0x347dd8 | (unique, 0x1000064d, 8) = cast((unique, 0x10000423, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000423, 8) | inferred |
| 497 | 0x347dd8 | (unique, 0xe300, 8) = cast((unique, 0x10000655, 8)) | (unique, 0xe300, 8) | (unique, 0x10000655, 8) | inferred |
| 498 | 0x347ddc | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 499 | 0x347de0 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined4 | local | 0 | 0 | 0 |
| -8 | local_8 | undefined4 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x347a20\n0x347a80"]
    BB1["Block 1\n0x347a84\n0x347a84"]
    BB2["Block 2\n0x347bf4\n0x347c8c"]
    BB3["Block 3\n0x347a88\n0x347ac4"]
    BB4["Block 4\n0x347ac4\n0x347ac4"]
    BB5["Block 5\n0x347ac4\n0x347ae0"]
    BB6["Block 6\n0x347ae0\n0x347ae0"]
    BB7["Block 7\n0x347ae0\n0x347af4"]
    BB8["Block 8\n0x347af4\n0x347af4"]
    BB9["Block 9\n0x347af4\n0x347b04"]
    BB10["Block 10\n0x347b04\n0x347b04"]
    BB11["Block 11\n0x347b04\n0x347b14"]
    BB12["Block 12\n0x347b14\n0x347b14"]
    BB13["Block 13\n0x347b14\n0x347b24"]
    BB14["Block 14\n0x347b24\n0x347b24"]
    BB15["Block 15\n0x347b24\n0x347b38"]
    BB16["Block 16\n0x347b38\n0x347b38"]
    BB17["Block 17\n0x347b38\n0x347b4c"]
    BB18["Block 18\n0x347b4c\n0x347b4c"]
    BB19["Block 19\n0x347b4c\n0x347b60"]
    BB20["Block 20\n0x347b60\n0x347b60"]
    BB21["Block 21\n0x347b60\n0x347b70"]
    BB22["Block 22\n0x347b70\n0x347b70"]
    BB23["Block 23\n0x347b70\n0x347b84"]
    BB24["Block 24\n0x347b84\n0x347b84"]
    BB25["Block 25\n0x347b84\n0x347b9c"]
    BB26["Block 26\n0x347b9c\n0x347b9c"]
    BB27["Block 27\n0x347b9c\n0x347bac"]
    BB28["Block 28\n0x347bac\n0x347bac"]
    BB29["Block 29\n0x347bac\n0x347bc0"]
    BB30["Block 30\n0x347bc0\n0x347bc0"]
    BB31["Block 31\n0x347bc0\n0x347bd4"]
    BB32["Block 32\n0x347bd4\n0x347bd4"]
    BB33["Block 33\n0x347bd4\n0x347be4"]
    BB34["Block 34\n0x347be4\n0x347be4"]
    BB35["Block 35\n0x347be4\n0x347bf0"]
    BB36["Block 36\n0x347c90\n0x347e94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB36
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x347a20 | 0x347a80 | 0 | 2 |
| 1 | 0x347a84 | 0x347a84 | 1 | 2 |
| 2 | 0x347bf4 | 0x347c8c | 2 | 1 |
| 3 | 0x347a88 | 0x347ac4 | 1 | 2 |
| 4 | 0x347ac4 | 0x347ac4 | 1 | 1 |
| 5 | 0x347ac4 | 0x347ae0 | 2 | 2 |
| 6 | 0x347ae0 | 0x347ae0 | 1 | 1 |
| 7 | 0x347ae0 | 0x347af4 | 2 | 2 |
| 8 | 0x347af4 | 0x347af4 | 1 | 1 |
| 9 | 0x347af4 | 0x347b04 | 2 | 2 |
| 10 | 0x347b04 | 0x347b04 | 1 | 1 |
| 11 | 0x347b04 | 0x347b14 | 2 | 2 |
| 12 | 0x347b14 | 0x347b14 | 1 | 1 |
| 13 | 0x347b14 | 0x347b24 | 2 | 2 |
| 14 | 0x347b24 | 0x347b24 | 1 | 1 |
| 15 | 0x347b24 | 0x347b38 | 2 | 2 |
| 16 | 0x347b38 | 0x347b38 | 1 | 1 |
| 17 | 0x347b38 | 0x347b4c | 2 | 2 |
| 18 | 0x347b4c | 0x347b4c | 1 | 1 |
| 19 | 0x347b4c | 0x347b60 | 2 | 2 |
| 20 | 0x347b60 | 0x347b60 | 1 | 1 |
| 21 | 0x347b60 | 0x347b70 | 2 | 2 |
| 22 | 0x347b70 | 0x347b70 | 1 | 1 |
| 23 | 0x347b70 | 0x347b84 | 2 | 2 |
| 24 | 0x347b84 | 0x347b84 | 1 | 1 |
| 25 | 0x347b84 | 0x347b9c | 2 | 2 |
| 26 | 0x347b9c | 0x347b9c | 1 | 1 |
| 27 | 0x347b9c | 0x347bac | 2 | 2 |
| 28 | 0x347bac | 0x347bac | 1 | 1 |
| 29 | 0x347bac | 0x347bc0 | 2 | 2 |
| 30 | 0x347bc0 | 0x347bc0 | 1 | 1 |
| 31 | 0x347bc0 | 0x347bd4 | 2 | 2 |
| 32 | 0x347bd4 | 0x347bd4 | 1 | 1 |
| 33 | 0x347bd4 | 0x347be4 | 2 | 2 |
| 34 | 0x347be4 | 0x347be4 | 1 | 1 |
| 35 | 0x347be4 | 0x347bf0 | 2 | 1 |
| 36 | 0x347c90 | 0x347e94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x347a20\n0x347a83"]
    BB1["Block 1\n0x347a84\n0x347a87"]
    BB2["Block 2\n0x347a88\n0x347bf3"]
    BB3["Block 3\n0x347bf4\n0x347c8f"]
    BB4["Block 4\n0x347c90\n0x347e97"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x347a20 | 0x347a83 | 25 |
| 1 | 0x347a84 | 0x347a87 | 1 |
| 2 | 0x347a88 | 0x347bf3 | 91 |
| 3 | 0x347bf4 | 0x347c8f | 39 |
| 4 | 0x347c90 | 0x347e97 | 130 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dxtBlock | RwUInt8 * |
| parameter | pixels | RwUInt32 * |
| parameter | pitch | typedef RwUInt32 dword |
| parameter | doColorCompare | bool |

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

## Call Graph

```mermaid
flowchart LR
    DecodeDXTColorBlock["DecodeDXTColorBlock"]
    DecodeDXTColorBlock_caller["DecodeDXTColorBlock"]
    DecodeDXTColorBlock_caller --> DecodeDXTColorBlock
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DecodeDXTColorBlock` | `—` | `0x3221d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942198` | — | — | DATA | No | Yes |
| `0x3221dc` | DecodeDXTColorBlock | — | COMPUTED_CALL | Yes | Yes |
| `0x8671d8` | — | — | INDIRECTION | No | Yes |
| `0x889098` | — | — | DATA | No | Yes |
