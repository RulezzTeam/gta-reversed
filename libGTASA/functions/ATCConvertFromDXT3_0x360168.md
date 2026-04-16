# Function: `ATCConvertFromDXT3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360168` |
| **Signature** | `void ATCConvertFromDXT3(int width, int height, void * imgData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x360168` .. `0x3602b3` |

## Function Metadata

**Comment:**

RQES2ATCConversion.cpp:170
DWARF DIE: a0861
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360168
 * Signature: void ATCConvertFromDXT3(int width, int height, void * imgData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: ulong | ulong
 */

/* RQES2ATCConversion.cpp:170
   DWARF DIE: a0861
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ATCConvertFromDXT3(int width,int height,void *imgData)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  ulong uVar20;
  byte *pbVar21;
  
                    /* Unresolved local var: int s@[???]
                       Unresolved local var: DXT3block.conflict * blocks@[???] */
  uVar3 = width + 3U;
  if (-1 < width) {
    uVar3 = width;
  }
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
  iVar1 = (int)uVar3 >> 2;
  if (width + 3U < 7) {
    iVar1 = 1;
  }
  uVar3 = height + 3U;
  if (-1 < height) {
    uVar3 = height;
  }
  iVar2 = (int)uVar3 >> 2;
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
  if (height + 3U < 7) {
    iVar2 = 1;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
  if (0 < iVar2 * iVar1) {
    uVar20 = (ulong)(uint)(iVar2 * iVar1);
                    /* Begin: inline void dxtSwizzler_DXTCtoATCC(colorblock.conflict * block) */
    pbVar21 = (byte *)((long)imgData + 0xf);
    do {
                    /* Begin: inline u32 dxtSwizzler_DXTbitstoATCbits(u32 bits)
                       Unresolved local var: u32 a@[???]
                       Unresolved local var: u32 b@[???]
                       Unresolved local var: u32 c@[???]
                       Unresolved local var: u32 d@[???] */
      bVar17 = pbVar21[-3];
                    /* Begin: inline u32 dxtSwizzler_DXTbitstoATCbits(u32 bits)
                       Unresolved local var: u32 a@[???]
                       Unresolved local var: u32 b@[???]
                       Unresolved local var: u32 c@[???]
                       Unresolved local var: u32 d@[???]
                       Unresolved local var: u32[4] lut@[???] */
      bVar18 = pbVar21[-2];
                    /* Begin: inline u32 dxtSwizzler_DXTbitstoATCbits(u32 bits)
                       Unresolved local var: u32 a@[???]
                       Unresolved local var: u32 b@[???]
                       Unresolved local var: u32 c@[???]
                       Unresolved local var: u32 d@[???]
                       Unresolved local var: u32[4] lut@[???] */
      bVar19 = pbVar21[-1];
                    /* Begin: inline u32 dxtSwizzler_DXTbitstoATCbits(u32 bits)
                       Unresolved local var: u32 a@[???]
                       Unresolved local var: u32 b@[???]
                       Unresolved local var: u32 c@[???]
                       Unresolved local var: u32 d@[???]
                       Unresolved local var: u32[4] lut@[???] */
      bVar16 = *pbVar21;
      uVar4 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar17 & 3) * 4);
      iVar1 = *(int *)(&DAT_0080c098 + (ulong)(bVar17 >> 2 & 3) * 4);
      *(ushort *)(pbVar21 + -7) =
           *(ushort *)(pbVar21 + -7) >> 1 & 0x7fe0 | *(ushort *)(pbVar21 + -7) & 0x1f;
      uVar5 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar18 & 3) * 4);
      iVar2 = *(int *)(&DAT_0080c098 + (ulong)(bVar18 >> 2 & 3) * 4);
      uVar6 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar19 & 3) * 4);
      iVar7 = *(int *)(&DAT_0080c098 + (ulong)(bVar19 >> 2 & 3) * 4);
      uVar8 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar16 & 3) * 4);
      iVar9 = *(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 2 & 3) * 4);
      iVar10 = *(int *)(&DAT_0080c098 + (ulong)(bVar18 >> 4 & 3) * 4);
      iVar11 = *(int *)(&DAT_0080c098 + (ulong)(bVar19 >> 4 & 3) * 4);
      iVar12 = *(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 4 & 3) * 4);
      iVar13 = *(int *)(&DAT_0080c098 + ((ulong)(bVar18 >> 4) & 0xc));
      iVar14 = *(int *)(&DAT_0080c098 + ((ulong)(bVar19 >> 4) & 0xc));
      iVar15 = *(int *)(&DAT_0080c098 + ((ulong)(bVar16 >> 4) & 0xc));
      uVar20 = uVar20 - 1;
      pbVar21[-3] = (byte)uVar4 | (byte)(iVar1 << 2) |
                    (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar17 >> 4 & 3) * 4) << 4) |
                    (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar17 >> 4) & 0xc)) << 6);
      pbVar21[-2] = (byte)uVar5 | (byte)(iVar2 << 2) | (byte)(iVar10 << 4) | (byte)(iVar13 << 6);
      pbVar21[-1] = (byte)uVar6 | (byte)(iVar7 << 2) | (byte)(iVar11 << 4) | (byte)(iVar14 << 6);
      *pbVar21 = (byte)uVar8 | (byte)(iVar9 << 2) | (byte)(iVar12 << 4) | (byte)(iVar15 << 6);
      pbVar21 = pbVar21 + 0x10;
    } while (uVar20 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360168` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x36016c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 2 | `0x360170` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3 | `0x360170` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x360170` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5 | `0x360170` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x360174` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 7 | `0x360178` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000125, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x360178` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 9 | `0x36017c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer addition |
| 10 | `0x360180` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x360180` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x360180` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x360184` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 14 | `0x360188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 15 | `0x360188` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x360188` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x360188` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 18 | `0x36018c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000129, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 19 | `0x36018c` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 20 | `0x360190` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 21 | `0x360194` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x360194` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x360194` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x360198` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 25 | `0x3601a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 26 | `0x3601a0` | **CBRANCH** | `` | `(ram, 0x3602b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3601a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012d, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3601a8` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 29 | `0x3601ac` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0xf, 8)` | Integer addition |
| 30 | `0x3601ac` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x3601ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 32 | `0x3601b0` | **COPY** | `(unique, 0x10000115, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x3601b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3601b4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 35 | `0x3601b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3601b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000115, 8), (unique, 0x1000011d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3601b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3601b8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 39 | `0x3601b8` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x3601bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3601bc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 42 | `0x3601c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3601c0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 44 | `0x3601c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Bitwise AND |
| 45 | `0x3601c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3601c8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000000c, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3601c8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 48 | `0x3601c8` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x3601cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 50 | `0x3601d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3601d0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 52 | `0x3601d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3601d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 54 | `0x3601d0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3601d0` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 56 | `0x3601d4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3601d4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 58 | `0x3601d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008d, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3601d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 60 | `0x3601d4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3601d4` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 62 | `0x3601d8` | **INT_RIGHT** | `(unique, 0x10000050, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x3601e0` | **INT_AND** | `(unique, 0x10000058, 2)` | `(unique, 0x4d600, 2), (const, 0x1f, 2)` | Bitwise AND |
| 64 | `0x3601e0` | **INT_AND** | `(unique, 0x10000056, 2)` | `(unique, 0x10000050, 2), (const, 0x7fe0, 2)` | Bitwise AND |
| 65 | `0x3601e0` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000056, 2), (unique, 0x10000058, 2)` | Bitwise OR |
| 66 | `0x3601e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0x3, 4)` | Bitwise AND |
| 67 | `0x3601e4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x3601e8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000025, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3601e8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 70 | `0x3601e8` | **INT_RIGHT** | `(unique, 0x10000025, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x3601ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x3601ec` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3601f0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000002a, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3601f0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 75 | `0x3601f0` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x3601f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3601f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 78 | `0x3601f4` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 79 | `0x3601f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Bitwise AND |
| 80 | `0x3601f8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3601fc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 82 | `0x3601fc` | **INT_OR** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006d, 1)` | Bitwise OR |
| 83 | `0x360200` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000002f, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x360200` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 85 | `0x360200` | **INT_RIGHT** | `(unique, 0x1000002f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x360204` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x360204` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x360204` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x360204` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 90 | `0x360204` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x360204` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 92 | `0x360208` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x360208` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 94 | `0x360208` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x360208` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 96 | `0x360208` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x360208` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 98 | `0x36020c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x36020c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 100 | `0x36020c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x36020c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 102 | `0x36020c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x36020c` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 104 | `0x360210` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x360210` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 106 | `0x360210` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x360210` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 108 | `0x360210` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x360210` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 110 | `0x360214` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x360214` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 112 | `0x360214` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x360214` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 114 | `0x360214` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x360214` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 116 | `0x360218` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x360218` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 118 | `0x360218` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bd, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x360218` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 120 | `0x360218` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x360218` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x36021c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000052, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x36021c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 124 | `0x36021c` | **INT_RIGHT** | `(unique, 0x10000052, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x360220` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 126 | `0x360220` | **INT_OR** | `(unique, 0x10000070, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000073, 1)` | Bitwise OR |
| 127 | `0x360224` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000053, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x360224` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 129 | `0x360224` | **INT_RIGHT** | `(unique, 0x10000053, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x360228` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 131 | `0x360228` | **INT_OR** | `(unique, 0x10000076, 1)` | `(unique, 0x10000078, 1), (unique, 0x10000079, 1)` | Bitwise OR |
| 132 | `0x36022c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000054, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x36022c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 134 | `0x36022c` | **INT_RIGHT** | `(unique, 0x10000054, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x360230` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 136 | `0x360230` | **INT_OR** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000007e, 1), (unique, 0x1000007f, 1)` | Bitwise OR |
| 137 | `0x360234` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000055, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x360234` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 139 | `0x360234` | **INT_RIGHT** | `(unique, 0x10000055, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x360238` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000044, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x360238` | **INT_RIGHT** | `(unique, 0x10000044, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 142 | `0x36023c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000045, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x36023c` | **INT_RIGHT** | `(unique, 0x10000045, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 144 | `0x360240` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000046, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x360240` | **INT_RIGHT** | `(unique, 0x10000046, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 146 | `0x360244` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x10000047, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x360244` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 148 | `0x360248` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x360248` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 150 | `0x360248` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c5, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x360248` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 152 | `0x360248` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x360248` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 154 | `0x36024c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x36024c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 156 | `0x36024c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x36024c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 158 | `0x36024c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x36024c` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 160 | `0x360250` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x360250` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 162 | `0x360250` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x360250` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 164 | `0x360250` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x360250` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 166 | `0x360254` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x360254` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 168 | `0x360254` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x360254` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 170 | `0x360254` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x360254` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 172 | `0x360258` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Bitwise AND |
| 173 | `0x36025c` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Bitwise AND |
| 174 | `0x360260` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Bitwise AND |
| 175 | `0x360264` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xc, 8)` | Bitwise AND |
| 176 | `0x360268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x360268` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 178 | `0x360268` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x360268` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 180 | `0x36026c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ed, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x36026c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 182 | `0x36026c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x36026c` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 184 | `0x360270` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f5, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x360270` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 186 | `0x360270` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x360270` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 188 | `0x360274` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x360274` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 190 | `0x360274` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x360274` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 192 | `0x360278` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 193 | `0x360278` | **INT_OR** | `(unique, 0x10000068, 1)` | `(unique, 0x1000006a, 1), (unique, 0x1000006b, 1)` | Bitwise OR |
| 194 | `0x36027c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 195 | `0x36027c` | **INT_OR** | `(unique, 0x1000006e, 1)` | `(unique, 0x10000070, 1), (unique, 0x10000071, 1)` | Bitwise OR |
| 196 | `0x360280` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 197 | `0x360280` | **INT_OR** | `(unique, 0x10000074, 1)` | `(unique, 0x10000076, 1), (unique, 0x10000077, 1)` | Bitwise OR |
| 198 | `0x360284` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 199 | `0x360284` | **INT_OR** | `(unique, 0x1000007a, 1)` | `(unique, 0x1000007c, 1), (unique, 0x1000007d, 1)` | Bitwise OR |
| 200 | `0x360288` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 201 | `0x360288` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000068, 1), (unique, 0x10000069, 1)` | Bitwise OR |
| 202 | `0x36028c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 203 | `0x36028c` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x1000006e, 1), (unique, 0x1000006f, 1)` | Bitwise OR |
| 204 | `0x360290` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 205 | `0x360290` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000074, 1), (unique, 0x10000075, 1)` | Bitwise OR |
| 206 | `0x360294` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 207 | `0x360294` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x1000007a, 1), (unique, 0x1000007b, 1)` | Bitwise OR |
| 208 | `0x360298` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 209 | `0x36029c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x36029c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 211 | `0x36029c` | **SUBPIECE** | `(unique, 0x10000069, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x36029c` | **SUBPIECE** | `(unique, 0x1000006b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x36029c` | **SUBPIECE** | `(unique, 0x1000006c, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x36029c` | **SUBPIECE** | `(unique, 0x1000006d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x3602a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3602a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 217 | `0x3602a0` | **SUBPIECE** | `(unique, 0x1000006f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x3602a0` | **SUBPIECE** | `(unique, 0x10000071, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x3602a0` | **SUBPIECE** | `(unique, 0x10000072, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x3602a0` | **SUBPIECE** | `(unique, 0x10000073, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x3602a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3602a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 223 | `0x3602a4` | **SUBPIECE** | `(unique, 0x10000075, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x3602a4` | **SUBPIECE** | `(unique, 0x10000077, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x3602a4` | **SUBPIECE** | `(unique, 0x10000078, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x3602a4` | **SUBPIECE** | `(unique, 0x10000079, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3602a8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3602a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 229 | `0x3602a8` | **SUBPIECE** | `(unique, 0x1000007b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x3602a8` | **SUBPIECE** | `(unique, 0x1000007d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x3602a8` | **SUBPIECE** | `(unique, 0x1000007e, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x3602a8` | **SUBPIECE** | `(unique, 0x1000007f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x3602ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x3602ac` | **CBRANCH** | `` | `(ram, 0x3601b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3602ac` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 236 | `0x3602b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 197 | 673 | 476 |
| uVar6 | (unique, 0x49a00, 4) | ? | — | 209 | 679 | 470 |
| iVar7 | (unique, 0x49a00, 4) | ? | — | 215 | 248 | 33 |
| uVar8 | (unique, 0x49a00, 4) | ? | — | 221 | 685 | 464 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 32 | 411 | 379 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 78 | 411 | 333 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 44 | 411 | 367 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 143 | 182 | 39 |
| iVar2 | (unique, 0x26500, 4) | ? | — | 61 | 410 | 349 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 78 | 410 | 332 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 76 | 410 | 334 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 203 | 237 | 34 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 409 | 714 | 305 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 408 | 715 | 307 |
| uVar3 | (unique, 0x10000105, 4) | ? | — | 408 | 708 | 300 |
| uVar3 | (unique, 0x10000109, 4) | ? | — | 408 | 709 | 301 |
| uVar3 | (unique, 0x1000010d, 4) | ? | — | 409 | 710 | 301 |
| uVar3 | (unique, 0x10000111, 4) | ? | — | 409 | 711 | 302 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 137 | 667 | 530 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 312 | 341 | 29 |
| iVar14 | (unique, 0x49a00, 4) | ? | — | 318 | 344 | 26 |
| width | (register, 0x4000, 4) | ? | — | 4 | 711 | 707 |
| height | (register, 0x4008, 4) | ? | — | 37 | 709 | 672 |
| iVar15 | (unique, 0x49a00, 4) | ? | — | 324 | 347 | 23 |
| bVar16 | (unique, 0x4a100, 1) | ? | — | 131 | 653 | 522 |
| imgData | (register, 0x4010, 8) | ? | — | 717 | 717 | 0 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 227 | 259 | 32 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 284 | 329 | 45 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 290 | 332 | 42 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 296 | 335 | 39 |
| pbVar21 | (unique, 0x10000115, 8) | ? | — | 510 | 712 | 202 |
| pbVar21 | (unique, 0x1000011d, 8) | ? | — | 510 | 713 | 203 |
| pbVar21 | (register, 0x4048, 8) | ? | — | 108 | 510 | 402 |
| bVar17 | (unique, 0x4d400, 1) | ? | — | 109 | 650 | 541 |
| bVar18 | (unique, 0x4d400, 1) | ? | — | 115 | 651 | 536 |
| bVar19 | (unique, 0x4d400, 1) | ? | — | 118 | 652 | 534 |
| uVar20 | (register, 0x4040, 8) | ? | — | 350 | 505 | 155 |
| uVar20 | (register, 0x4040, 8) | ? | — | 93 | 505 | 412 |
| uVar20 | (register, 0x4040, 8) | ? | — | 350 | 505 | 155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | int | 1 |
| height | int | 1 |
| imgData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3c500, 4) | 0x360180 | INT_MULT@0x360198 |
| iVar2 | (unique, 0x3c500, 4) | 0x360194 | INT_MULT@0x360198 |
| uVar3 | (unique, 0x3b200, 4) | 0x360170 | CAST@0x360178 |
| uVar3 | (unique, 0x3b200, 4) | 0x360188 | CAST@0x36018c |
| pbVar21 | (register, 0x4048, 8) | 0x3601b4 | PTRADD@0x3601b4, PTRADD@0x3601b8, PTRADD@0x3601bc, PTRADD@0x3601c0, LOAD@0x3601cc, PTRA... |
| uVar20 | (register, 0x4040, 8) | 0x3601b4 | INT_SUB@0x360298 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 102

## Decompiler AST

Nodes: 487 | Edges: 486

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360168 | — |
| block_1 | BlockNode | B1 | 0x360170 | — |
| block_2 | BlockNode | B2 | 0x360170 | — |
| block_3 | BlockNode | B3 | 0x360180 | — |
| block_4 | BlockNode | B4 | 0x360180 | — |
| block_5 | BlockNode | B5 | 0x360188 | — |
| block_6 | BlockNode | B6 | 0x360188 | — |
| block_7 | BlockNode | B7 | 0x360194 | — |
| block_8 | BlockNode | B8 | 0x360194 | — |
| block_9 | BlockNode | B9 | 0x3601a4 | — |
| block_10 | BlockNode | B10 | 0x3601b4 | — |
| block_11 | BlockNode | B11 | 0x3602b0 | — |
| stmt_0 | StmtNode | assignment | 0x360168 | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36016c | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x360170 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x360170 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x360170 | 4 |
| expr_9 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x360170 | 5 |
| expr_11 | ExprNode | (unique, 0x10000111, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x360174 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x360178 | 7 |
| expr_15 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000125, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x360178 | 8 |
| expr_17 | ExprNode | (unique, 0x10000125, 4) (unique, 0x3b200, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36017c | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x360180 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x360180 | 11 |
| expr_23 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x360180 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x360184 | 13 |
| expr_27 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x360188 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x360188 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000105, 4), (unique, 0x10000109, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x360188 | 16 |
| expr_33 | ExprNode | (unique, 0x10000105, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x360188 | 17 |
| expr_35 | ExprNode | (unique, 0x10000109, 4) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36018c | 18 |
| expr_37 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000129, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36018c | 19 |
| expr_39 | ExprNode | (unique, 0x10000129, 4) (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x360190 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x360194 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x360194 | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x360194 | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x360198 | 24 |
| expr_49 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3601a0 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3601a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3602b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3601a8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3601a8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012d, 4) (unique, 0x55e00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3601ac | 29 |
| expr_59 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0xf, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3601ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000131, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3601ac | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000139, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3601b0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000115, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3601b4 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_68 | StmtNode | load | 0x3601b4 | 34 |
| expr_69 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3601b4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3601b4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x10000115, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3601b8 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_76 | StmtNode | load | 0x3601b8 | 38 |
| expr_77 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3601b8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000141, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3601bc | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_82 | StmtNode | load | 0x3601bc | 41 |
| expr_83 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3601c0 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_86 | StmtNode | load | 0x3601c0 | 43 |
| expr_87 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3601c4 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3601c4 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 4) (unique, 0x4d400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3601c8 | 46 |
| expr_93 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000000c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3601c8 | 47 |
| expr_95 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3601c8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | load | 0x3601cc | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3601d0 | 50 |
| expr_101 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3601d0 | 51 |
| expr_103 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3601d0 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | load | 0x3601d0 | 53 |
| expr_107 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3601d0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3601d0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000149, 8) (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3601d4 | 56 |
| expr_113 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3601d4 | 57 |
| expr_115 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3601d4 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008d, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | load | 0x3601d4 | 59 |
| expr_119 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3601d4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3601d4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000151, 8) (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3601d8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000050, 2) (unique, 0x4d600, 2), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3601e0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000058, 2) (unique, 0x4d600, 2), (const, 0x1f, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x3601e0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000056, 2) (unique, 0x10000050, 2), (const, 0x7fe0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x3601e0 | 65 |
| expr_131 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000056, 2), (unique, 0x10000058, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x3601e4 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 4) (register, 0x4068, 4), (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3601e4 | 67 |
| expr_135 | ExprNode | (register, 0x4068, 4) (unique, 0x4d400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3601e8 | 68 |
| expr_137 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000025, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3601e8 | 69 |
| expr_139 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3601e8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3601ec | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3601ec | 72 |
| expr_145 | ExprNode | (register, 0x4070, 4) (unique, 0x4d400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3601f0 | 73 |
| expr_147 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000002a, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3601f0 | 74 |
| expr_149 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3601f0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3601f4 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_154 | StmtNode | store | 0x3601f4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x74f00, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x3601f4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000159, 8) (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3601f8 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3601f8 | 80 |
| expr_161 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3601fc | 81 |
| expr_163 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3601fc | 82 |
| expr_165 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x1000006c, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x360200 | 83 |
| expr_167 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000002f, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x360200 | 84 |
| expr_169 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x360200 | 85 |
| expr_171 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x360204 | 86 |
| expr_173 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x360204 | 87 |
| expr_175 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x360204 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | load | 0x360204 | 89 |
| expr_179 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x360204 | 90 |
| expr_181 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x360204 | 91 |
| expr_183 | ExprNode | (unique, 0x10000161, 8) (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x360208 | 92 |
| expr_185 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x360208 | 93 |
| expr_187 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x360208 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | load | 0x360208 | 95 |
| expr_191 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x360208 | 96 |
| expr_193 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x360208 | 97 |
| expr_195 | ExprNode | (unique, 0x10000169, 8) (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36020c | 98 |
| expr_197 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36020c | 99 |
| expr_199 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36020c | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | load | 0x36020c | 101 |
| expr_203 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x36020c | 102 |
| expr_205 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36020c | 103 |
| expr_207 | ExprNode | (unique, 0x10000171, 8) (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x360210 | 104 |
| expr_209 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x360210 | 105 |
| expr_211 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x360210 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | load | 0x360210 | 107 |
| expr_215 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x360210 | 108 |
| expr_217 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x360210 | 109 |
| expr_219 | ExprNode | (unique, 0x10000179, 8) (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x360214 | 110 |
| expr_221 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x360214 | 111 |
| expr_223 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x360214 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_226 | StmtNode | load | 0x360214 | 113 |
| expr_227 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x360214 | 114 |
| expr_229 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x360214 | 115 |
| expr_231 | ExprNode | (unique, 0x10000181, 8) (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x360218 | 116 |
| expr_233 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x360218 | 117 |
| expr_235 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x360218 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bd, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | load | 0x360218 | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x360218 | 120 |
| expr_241 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x360218 | 121 |
| expr_243 | ExprNode | (unique, 0x10000189, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36021c | 122 |
| expr_245 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000052, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x36021c | 123 |
| expr_247 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36021c | 124 |
| expr_249 | ExprNode | (unique, 0x10000052, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x360220 | 125 |
| expr_251 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x360220 | 126 |
| expr_253 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000072, 1), (unique, 0x10000073, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x360224 | 127 |
| expr_255 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000053, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x360224 | 128 |
| expr_257 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x360224 | 129 |
| expr_259 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x360228 | 130 |
| expr_261 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x360228 | 131 |
| expr_263 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000078, 1), (unique, 0x10000079, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x36022c | 132 |
| expr_265 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000054, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x36022c | 133 |
| expr_267 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x36022c | 134 |
| expr_269 | ExprNode | (unique, 0x10000054, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x360230 | 135 |
| expr_271 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x360230 | 136 |
| expr_273 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000007e, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x360234 | 137 |
| expr_275 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000055, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x360234 | 138 |
| expr_277 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x360234 | 139 |
| expr_279 | ExprNode | (unique, 0x10000055, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x360238 | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x10000044, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x360238 | 141 |
| expr_283 | ExprNode | (unique, 0x10000044, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36023c | 142 |
| expr_285 | ExprNode | (register, 0x4068, 8) (unique, 0x10000045, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x36023c | 143 |
| expr_287 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x360240 | 144 |
| expr_289 | ExprNode | (register, 0x4070, 8) (unique, 0x10000046, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x360240 | 145 |
| expr_291 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x360244 | 146 |
| expr_293 | ExprNode | (register, 0x4078, 8) (unique, 0x10000047, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x360244 | 147 |
| expr_295 | ExprNode | (unique, 0x10000047, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x360248 | 148 |
| expr_297 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x360248 | 149 |
| expr_299 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x360248 | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c5, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_302 | StmtNode | load | 0x360248 | 151 |
| expr_303 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x360248 | 152 |
| expr_305 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x360248 | 153 |
| expr_307 | ExprNode | (unique, 0x10000191, 8) (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36024c | 154 |
| expr_309 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x36024c | 155 |
| expr_311 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x36024c | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_314 | StmtNode | load | 0x36024c | 157 |
| expr_315 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x36024c | 158 |
| expr_317 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x36024c | 159 |
| expr_319 | ExprNode | (unique, 0x10000199, 8) (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x360250 | 160 |
| expr_321 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x360250 | 161 |
| expr_323 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x360250 | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_326 | StmtNode | load | 0x360250 | 163 |
| expr_327 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x360250 | 164 |
| expr_329 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x360250 | 165 |
| expr_331 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x360254 | 166 |
| expr_333 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x360254 | 167 |
| expr_335 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x360254 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_338 | StmtNode | load | 0x360254 | 169 |
| expr_339 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x360254 | 170 |
| expr_341 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x360254 | 171 |
| expr_343 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x360258 | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xc, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x36025c | 173 |
| expr_347 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x360260 | 174 |
| expr_349 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xc, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x360264 | 175 |
| expr_351 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xc, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x360268 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | load | 0x360268 | 177 |
| expr_355 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x360268 | 178 |
| expr_357 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x360268 | 179 |
| expr_359 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x36026c | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ed, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | load | 0x36026c | 181 |
| expr_363 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x36026c | 182 |
| expr_365 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x36026c | 183 |
| expr_367 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xe300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x360270 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f5, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | load | 0x360270 | 185 |
| expr_371 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x360270 | 186 |
| expr_373 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x360270 | 187 |
| expr_375 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x360274 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | load | 0x360274 | 189 |
| expr_379 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x360274 | 190 |
| expr_381 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x360274 | 191 |
| expr_383 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x360278 | 192 |
| expr_385 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x360278 | 193 |
| expr_387 | ExprNode | (unique, 0x10000068, 1) (unique, 0x1000006a, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x36027c | 194 |
| expr_389 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x36027c | 195 |
| expr_391 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x10000070, 1), (unique, 0x10000071, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x360280 | 196 |
| expr_393 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x360280 | 197 |
| expr_395 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000076, 1), (unique, 0x10000077, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x360284 | 198 |
| expr_397 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x360284 | 199 |
| expr_399 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x1000007c, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x360288 | 200 |
| expr_401 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x360288 | 201 |
| expr_403 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000068, 1), (unique, 0x10000069, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x36028c | 202 |
| expr_405 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x36028c | 203 |
| expr_407 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x360290 | 204 |
| expr_409 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x360290 | 205 |
| expr_411 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000074, 1), (unique, 0x10000075, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x360294 | 206 |
| expr_413 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x360294 | 207 |
| expr_415 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000007a, 1), (unique, 0x1000007b, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x360298 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x36029c | 209 |
| expr_419 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_420 | StmtNode | store | 0x36029c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x36029c | 211 |
| expr_423 | ExprNode | (unique, 0x10000069, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x36029c | 212 |
| expr_425 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x36029c | 213 |
| expr_427 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x36029c | 214 |
| expr_429 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3602a0 | 215 |
| expr_431 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_432 | StmtNode | store | 0x3602a0 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x3602a0 | 217 |
| expr_435 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3602a0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000071, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3602a0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000072, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3602a0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000073, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3602a4 | 221 |
| expr_443 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_444 | StmtNode | store | 0x3602a4 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x3602a4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000075, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3602a4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000077, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3602a4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000078, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3602a4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000079, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3602a8 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | store | 0x3602a8 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x3602a8 | 229 |
| expr_459 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3602a8 | 230 |
| expr_461 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3602a8 | 231 |
| expr_463 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3602a8 | 232 |
| expr_465 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3602ac | 233 |
| expr_467 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x3602ac | 234 |
| expr_469 | ExprNode | None (ram, 0x3601b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x3602ac | 235 |
| expr_471 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4048, 8) | — | — |
| stmt_472 | StmtNode | return | 0x3602b0 | 236 |
| expr_473 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360168 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x36016c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 2 | 0x360170 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 3 | 0x360170 | (unique, 0x3b200, 4) = phi((unique, 0x1000010d, 4), (unique, 0x10000111, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | inferred |
| 4 | 0x360170 | (unique, 0x1000010d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000010d, 4) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x360170 | (unique, 0x10000111, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000111, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x360174 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 7 | 0x360178 | (unique, 0x26500, 4) = int_sright((unique, 0x10000125, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x10000125, 4), (const, 0x2, 4) | inferred |
| 8 | 0x360178 | (unique, 0x10000125, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000125, 4) | (unique, 0x3b200, 4) | inferred |
| 9 | 0x36017c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 10 | 0x360180 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 11 | 0x360180 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x360180 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 13 | 0x360184 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x360188 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 15 | 0x360188 | (unique, 0x3b200, 4) = phi((unique, 0x10000105, 4), (unique, 0x10000109, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000105, 4), (unique, 0x10000109, 4) | inferred |
| 16 | 0x360188 | (unique, 0x10000105, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000105, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x360188 | (unique, 0x10000109, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000109, 4) | (register, 0x4008, 4) | inferred |
| 18 | 0x36018c | (unique, 0x26500, 4) = int_sright((unique, 0x10000129, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x10000129, 4), (const, 0x2, 4) | inferred |
| 19 | 0x36018c | (unique, 0x10000129, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000129, 4) | (unique, 0x3b200, 4) | inferred |
| 20 | 0x360190 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 21 | 0x360194 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 22 | 0x360194 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x360194 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 24 | 0x360198 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 25 | 0x3601a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 26 | 0x3601a0 | if ((unique, 0x2400, 1)) goto (ram, 0x3602b0, 1) |  | (ram, 0x3602b0, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x3601a8 | (register, 0x4040, 8) = int_zext((unique, 0x1000012d, 4)) | (register, 0x4040, 8) | (unique, 0x1000012d, 4) | inferred |
| 28 | 0x3601a8 | (unique, 0x1000012d, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000012d, 4) | (unique, 0x55e00, 4) | inferred |
| 29 | 0x3601ac | (unique, 0x10000139, 8) = (unique, 0x10000131, 8) + (const, 0xf, 8) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0xf, 8) | exact |
| 30 | 0x3601ac | (unique, 0x10000131, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000131, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x3601ac | (unique, 0x23700, 8) = cast((unique, 0x10000139, 8)) | (unique, 0x23700, 8) | (unique, 0x10000139, 8) | inferred |
| 32 | 0x3601b0 | (unique, 0x10000115, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000115, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x3601b4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3601b4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 35 | 0x3601b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x3601b4 | (register, 0x4048, 8) = phi((unique, 0x10000115, 8), (unique, 0x1000011d, 8)) | (register, 0x4048, 8) | (unique, 0x10000115, 8), (unique, 0x1000011d, 8) | inferred |
| 37 | 0x3601b8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3601b8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 39 | 0x3601b8 | (unique, 0x10000141, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000141, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x3601bc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3601bc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 42 | 0x3601c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3601c0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 44 | 0x3601c4 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 45 | 0x3601c4 | (register, 0x4058, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4058, 4) | (unique, 0x4d400, 1) | inferred |
| 46 | 0x3601c8 | (unique, 0x81900, 4) = int_zext((unique, 0x1000000c, 1)) | (unique, 0x81900, 4) | (unique, 0x1000000c, 1) | inferred |
| 47 | 0x3601c8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 48 | 0x3601c8 | (unique, 0x1000000c, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x1000000c, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 49 | 0x3601cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 50 | 0x3601d0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 51 | 0x3601d0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3601d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000085, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3601d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 54 | 0x3601d0 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 55 | 0x3601d0 | (unique, 0x10000149, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000149, 8) | (unique, 0xe300, 8) | inferred |
| 56 | 0x3601d4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 57 | 0x3601d4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 58 | 0x3601d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008d, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008d, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3601d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 60 | 0x3601d4 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 61 | 0x3601d4 | (unique, 0x10000151, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000151, 8) | (unique, 0xe300, 8) | inferred |
| 62 | 0x3601d8 | (unique, 0x10000050, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x10000050, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 63 | 0x3601e0 | (unique, 0x10000058, 2) = int_and((unique, 0x4d600, 2), (const, 0x1f, 2)) | (unique, 0x10000058, 2) | (unique, 0x4d600, 2), (const, 0x1f, 2) | inferred |
| 64 | 0x3601e0 | (unique, 0x10000056, 2) = int_and((unique, 0x10000050, 2), (const, 0x7fe0, 2)) | (unique, 0x10000056, 2) | (unique, 0x10000050, 2), (const, 0x7fe0, 2) | inferred |
| 65 | 0x3601e0 | (unique, 0x74f00, 2) = int_or((unique, 0x10000056, 2), (unique, 0x10000058, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000056, 2), (unique, 0x10000058, 2) | inferred |
| 66 | 0x3601e4 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0x3, 4) | inferred |
| 67 | 0x3601e4 | (register, 0x4068, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4068, 4) | (unique, 0x4d400, 1) | inferred |
| 68 | 0x3601e8 | (unique, 0x81900, 4) = int_zext((unique, 0x10000025, 1)) | (unique, 0x81900, 4) | (unique, 0x10000025, 1) | inferred |
| 69 | 0x3601e8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 70 | 0x3601e8 | (unique, 0x10000025, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x10000025, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 71 | 0x3601ec | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 72 | 0x3601ec | (register, 0x4070, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4070, 4) | (unique, 0x4d400, 1) | inferred |
| 73 | 0x3601f0 | (unique, 0x81900, 4) = int_zext((unique, 0x1000002a, 1)) | (unique, 0x81900, 4) | (unique, 0x1000002a, 1) | inferred |
| 74 | 0x3601f0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 75 | 0x3601f0 | (unique, 0x1000002a, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x1000002a, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 76 | 0x3601f4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3601f4 | *((unique, 0x10000159, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x74f00, 2) | exact |
| 78 | 0x3601f4 | (unique, 0x10000159, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000159, 8) | (unique, 0xcb00, 8) | inferred |
| 79 | 0x3601f8 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0x3, 4) | inferred |
| 80 | 0x3601f8 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x3601fc | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 82 | 0x3601fc | (unique, 0x1000006a, 1) = int_or((unique, 0x1000006c, 1), (unique, 0x1000006d, 1)) | (unique, 0x1000006a, 1) | (unique, 0x1000006c, 1), (unique, 0x1000006d, 1) | inferred |
| 83 | 0x360200 | (unique, 0x81900, 4) = int_zext((unique, 0x1000002f, 1)) | (unique, 0x81900, 4) | (unique, 0x1000002f, 1) | inferred |
| 84 | 0x360200 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 85 | 0x360200 | (unique, 0x1000002f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000002f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 86 | 0x360204 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 87 | 0x360204 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 88 | 0x360204 | (unique, 0xe300, 8) = ptradd((unique, 0x10000095, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 89 | 0x360204 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 90 | 0x360204 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 91 | 0x360204 | (unique, 0x10000161, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000161, 8) | (unique, 0xe300, 8) | inferred |
| 92 | 0x360208 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 93 | 0x360208 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 94 | 0x360208 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009d, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 95 | 0x360208 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 96 | 0x360208 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 97 | 0x360208 | (unique, 0x10000169, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000169, 8) | (unique, 0xe300, 8) | inferred |
| 98 | 0x36020c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 99 | 0x36020c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 100 | 0x36020c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a5, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 101 | 0x36020c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 102 | 0x36020c | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 103 | 0x36020c | (unique, 0x10000171, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000171, 8) | (unique, 0xe300, 8) | inferred |
| 104 | 0x360210 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 105 | 0x360210 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 106 | 0x360210 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ad, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 107 | 0x360210 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 108 | 0x360210 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 109 | 0x360210 | (unique, 0x10000179, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000179, 8) | (unique, 0xe300, 8) | inferred |
| 110 | 0x360214 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 111 | 0x360214 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 112 | 0x360214 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 113 | 0x360214 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 114 | 0x360214 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 115 | 0x360214 | (unique, 0x10000181, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000181, 8) | (unique, 0xe300, 8) | inferred |
| 116 | 0x360218 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 117 | 0x360218 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 118 | 0x360218 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bd, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bd, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 119 | 0x360218 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 120 | 0x360218 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 121 | 0x360218 | (unique, 0x10000189, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000189, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x36021c | (unique, 0x81900, 4) = int_zext((unique, 0x10000052, 1)) | (unique, 0x81900, 4) | (unique, 0x10000052, 1) | inferred |
| 123 | 0x36021c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 124 | 0x36021c | (unique, 0x10000052, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000052, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 125 | 0x360220 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 126 | 0x360220 | (unique, 0x10000070, 1) = int_or((unique, 0x10000072, 1), (unique, 0x10000073, 1)) | (unique, 0x10000070, 1) | (unique, 0x10000072, 1), (unique, 0x10000073, 1) | inferred |
| 127 | 0x360224 | (unique, 0x81900, 4) = int_zext((unique, 0x10000053, 1)) | (unique, 0x81900, 4) | (unique, 0x10000053, 1) | inferred |
| 128 | 0x360224 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 129 | 0x360224 | (unique, 0x10000053, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000053, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 130 | 0x360228 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 131 | 0x360228 | (unique, 0x10000076, 1) = int_or((unique, 0x10000078, 1), (unique, 0x10000079, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000078, 1), (unique, 0x10000079, 1) | inferred |
| 132 | 0x36022c | (unique, 0x81900, 4) = int_zext((unique, 0x10000054, 1)) | (unique, 0x81900, 4) | (unique, 0x10000054, 1) | inferred |
| 133 | 0x36022c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 134 | 0x36022c | (unique, 0x10000054, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000054, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 135 | 0x360230 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 136 | 0x360230 | (unique, 0x1000007c, 1) = int_or((unique, 0x1000007e, 1), (unique, 0x1000007f, 1)) | (unique, 0x1000007c, 1) | (unique, 0x1000007e, 1), (unique, 0x1000007f, 1) | inferred |
| 137 | 0x360234 | (unique, 0x81900, 4) = int_zext((unique, 0x10000055, 1)) | (unique, 0x81900, 4) | (unique, 0x10000055, 1) | inferred |
| 138 | 0x360234 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 139 | 0x360234 | (unique, 0x10000055, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000055, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 140 | 0x360238 | (register, 0x4058, 8) = int_zext((unique, 0x10000044, 1)) | (register, 0x4058, 8) | (unique, 0x10000044, 1) | inferred |
| 141 | 0x360238 | (unique, 0x10000044, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x10000044, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 142 | 0x36023c | (register, 0x4068, 8) = int_zext((unique, 0x10000045, 1)) | (register, 0x4068, 8) | (unique, 0x10000045, 1) | inferred |
| 143 | 0x36023c | (unique, 0x10000045, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x10000045, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 144 | 0x360240 | (register, 0x4070, 8) = int_zext((unique, 0x10000046, 1)) | (register, 0x4070, 8) | (unique, 0x10000046, 1) | inferred |
| 145 | 0x360240 | (unique, 0x10000046, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x10000046, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 146 | 0x360244 | (register, 0x4078, 8) = int_zext((unique, 0x10000047, 1)) | (register, 0x4078, 8) | (unique, 0x10000047, 1) | inferred |
| 147 | 0x360244 | (unique, 0x10000047, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000047, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 148 | 0x360248 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 149 | 0x360248 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 150 | 0x360248 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c5, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c5, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 151 | 0x360248 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 152 | 0x360248 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 153 | 0x360248 | (unique, 0x10000191, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000191, 8) | (unique, 0xe300, 8) | inferred |
| 154 | 0x36024c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 155 | 0x36024c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 156 | 0x36024c | (unique, 0xe300, 8) = ptradd((unique, 0x100000cd, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 157 | 0x36024c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 158 | 0x36024c | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 159 | 0x36024c | (unique, 0x10000199, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000199, 8) | (unique, 0xe300, 8) | inferred |
| 160 | 0x360250 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 161 | 0x360250 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 162 | 0x360250 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d5, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 163 | 0x360250 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 164 | 0x360250 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 165 | 0x360250 | (unique, 0x100001a1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001a1, 8) | (unique, 0xe300, 8) | inferred |
| 166 | 0x360254 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 167 | 0x360254 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 168 | 0x360254 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 169 | 0x360254 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 170 | 0x360254 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 171 | 0x360254 | (unique, 0x100001a9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001a9, 8) | (unique, 0xe300, 8) | inferred |
| 172 | 0x360258 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0xc, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 173 | 0x36025c | (register, 0x4068, 8) = int_and((register, 0x4068, 8), (const, 0xc, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 174 | 0x360260 | (register, 0x4070, 8) = int_and((register, 0x4070, 8), (const, 0xc, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 175 | 0x360264 | (register, 0x4078, 8) = int_and((register, 0x4078, 8), (const, 0xc, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 176 | 0x360268 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 177 | 0x360268 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 178 | 0x360268 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 179 | 0x360268 | (unique, 0x100001b1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001b1, 8) | (unique, 0xe300, 8) | inferred |
| 180 | 0x36026c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ed, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 181 | 0x36026c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 182 | 0x36026c | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 183 | 0x36026c | (unique, 0x100001b9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001b9, 8) | (unique, 0xe300, 8) | inferred |
| 184 | 0x360270 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f5, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f5, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 185 | 0x360270 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 186 | 0x360270 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 187 | 0x360270 | (unique, 0x100001c1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001c1, 8) | (unique, 0xe300, 8) | inferred |
| 188 | 0x360274 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 189 | 0x360274 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 190 | 0x360274 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 191 | 0x360274 | (unique, 0x100001c9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001c9, 8) | (unique, 0xe300, 8) | inferred |
| 192 | 0x360278 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 193 | 0x360278 | (unique, 0x10000068, 1) = int_or((unique, 0x1000006a, 1), (unique, 0x1000006b, 1)) | (unique, 0x10000068, 1) | (unique, 0x1000006a, 1), (unique, 0x1000006b, 1) | inferred |
| 194 | 0x36027c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 195 | 0x36027c | (unique, 0x1000006e, 1) = int_or((unique, 0x10000070, 1), (unique, 0x10000071, 1)) | (unique, 0x1000006e, 1) | (unique, 0x10000070, 1), (unique, 0x10000071, 1) | inferred |
| 196 | 0x360280 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 197 | 0x360280 | (unique, 0x10000074, 1) = int_or((unique, 0x10000076, 1), (unique, 0x10000077, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000076, 1), (unique, 0x10000077, 1) | inferred |
| 198 | 0x360284 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 199 | 0x360284 | (unique, 0x1000007a, 1) = int_or((unique, 0x1000007c, 1), (unique, 0x1000007d, 1)) | (unique, 0x1000007a, 1) | (unique, 0x1000007c, 1), (unique, 0x1000007d, 1) | inferred |
| 200 | 0x360288 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 201 | 0x360288 | (unique, 0x74e00, 1) = int_or((unique, 0x10000068, 1), (unique, 0x10000069, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000068, 1), (unique, 0x10000069, 1) | inferred |
| 202 | 0x36028c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 203 | 0x36028c | (unique, 0x74e00, 1) = int_or((unique, 0x1000006e, 1), (unique, 0x1000006f, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | inferred |
| 204 | 0x360290 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 205 | 0x360290 | (unique, 0x74e00, 1) = int_or((unique, 0x10000074, 1), (unique, 0x10000075, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000074, 1), (unique, 0x10000075, 1) | inferred |
| 206 | 0x360294 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 207 | 0x360294 | (unique, 0x74800, 1) = int_or((unique, 0x1000007a, 1), (unique, 0x1000007b, 1)) | (unique, 0x74800, 1) | (unique, 0x1000007a, 1), (unique, 0x1000007b, 1) | inferred |
| 208 | 0x360298 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 209 | 0x36029c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 210 | 0x36029c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 211 | 0x36029c | (unique, 0x10000069, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000069, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 212 | 0x36029c | (unique, 0x1000006b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000006b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x36029c | (unique, 0x1000006c, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000006c, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 214 | 0x36029c | (unique, 0x1000006d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000006d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x3602a0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 216 | 0x3602a0 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 217 | 0x3602a0 | (unique, 0x1000006f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000006f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 218 | 0x3602a0 | (unique, 0x10000071, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000071, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 219 | 0x3602a0 | (unique, 0x10000072, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000072, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x3602a0 | (unique, 0x10000073, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000073, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x3602a4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 222 | 0x3602a4 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 223 | 0x3602a4 | (unique, 0x10000075, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000075, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 224 | 0x3602a4 | (unique, 0x10000077, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000077, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 225 | 0x3602a4 | (unique, 0x10000078, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000078, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x3602a4 | (unique, 0x10000079, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000079, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x3602a8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 228 | 0x3602a8 | *((register, 0x4048, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1) | exact |
| 229 | 0x3602a8 | (unique, 0x1000007b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 230 | 0x3602a8 | (unique, 0x1000007d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 231 | 0x3602a8 | (unique, 0x1000007e, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000007e, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 232 | 0x3602a8 | (unique, 0x1000007f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 233 | 0x3602ac | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3602ac | if ((unique, 0x31400, 1)) goto (ram, 0x3601b4, 1) |  | (ram, 0x3601b4, 1), (unique, 0x31400, 1) | inferred |
| 235 | 0x3602ac | (unique, 0x1000011d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000011d, 8) | (register, 0x4048, 8) | inferred |
| 236 | 0x3602b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x360168\n0x360170"]
    BB1["Block 1\n0x360170\n0x360170"]
    BB2["Block 2\n0x360170\n0x360180"]
    BB3["Block 3\n0x360180\n0x360180"]
    BB4["Block 4\n0x360180\n0x360188"]
    BB5["Block 5\n0x360188\n0x360188"]
    BB6["Block 6\n0x360188\n0x360194"]
    BB7["Block 7\n0x360194\n0x360194"]
    BB8["Block 8\n0x360194\n0x3601a0"]
    BB9["Block 9\n0x3601a4\n0x3601b0"]
    BB10["Block 10\n0x3601b4\n0x3602ac"]
    BB11["Block 11\n0x3602b0\n0x3602b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360168 | 0x360170 | 0 | 2 |
| 1 | 0x360170 | 0x360170 | 1 | 1 |
| 2 | 0x360170 | 0x360180 | 2 | 2 |
| 3 | 0x360180 | 0x360180 | 1 | 1 |
| 4 | 0x360180 | 0x360188 | 2 | 2 |
| 5 | 0x360188 | 0x360188 | 1 | 1 |
| 6 | 0x360188 | 0x360194 | 2 | 2 |
| 7 | 0x360194 | 0x360194 | 1 | 1 |
| 8 | 0x360194 | 0x3601a0 | 2 | 2 |
| 9 | 0x3601a4 | 0x3601b0 | 1 | 1 |
| 10 | 0x3601b4 | 0x3602ac | 2 | 2 |
| 11 | 0x3602b0 | 0x3602b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x360168\n0x3601a3"]
    BB1["Block 1\n0x3601a4\n0x3601b3"]
    BB2["Block 2\n0x3601b4\n0x3602af"]
    BB3["Block 3\n0x3602b0\n0x3602b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360168 | 0x3601a3 | 15 |
| 1 | 0x3601a4 | 0x3601b3 | 4 |
| 2 | 0x3601b4 | 0x3602af | 63 |
| 3 | 0x3602b0 | 0x3602b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | int |
| parameter | height | int |
| parameter | imgData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ATCConvertFromDXT3["ATCConvertFromDXT3"]
    ATCConvertFromDXT3_caller["ATCConvertFromDXT3"]
    ATCConvertFromDXT3_caller --> ATCConvertFromDXT3
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ATCConvertFromDXT3` | `—` | `0x3199c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd90` | — | — | DATA | No | Yes |
| `0x3199cc` | ATCConvertFromDXT3 | — | COMPUTED_CALL | Yes | Yes |
| `0x868220` | — | — | INDIRECTION | No | Yes |
| `0x88d308` | — | — | DATA | No | Yes |
