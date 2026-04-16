# Function: `ATCConvertFromDXT5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3602b4` |
| **Signature** | `void ATCConvertFromDXT5(int width, int height, void * imgData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x3602b4` .. `0x3603ff` |

## Function Metadata

**Comment:**

RQES2ATCConversion.cpp:182
DWARF DIE: a0a25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3602b4
 * Signature: void ATCConvertFromDXT5(int width, int height, void * imgData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* RQES2ATCConversion.cpp:182
   DWARF DIE: a0a25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ATCConvertFromDXT5(int width,int height,void *imgData)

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
                       Unresolved local var: DXT5block.conflict * blocks@[???] */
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
| 0 | `0x3602b4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x3602b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 2 | `0x3602bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3602bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x3602bc` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5 | `0x3602bc` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x3602c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 7 | `0x3602c4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000125, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x3602c4` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 9 | `0x3602c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer addition |
| 10 | `0x3602cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3602cc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x3602cc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3602d0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 14 | `0x3602d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3602d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3602d4` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x3602d4` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 18 | `0x3602d8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000129, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 19 | `0x3602d8` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 20 | `0x3602dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 21 | `0x3602e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3602e0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x3602e0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3602e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 25 | `0x3602ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 26 | `0x3602ec` | **CBRANCH** | `` | `(ram, 0x3603fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3602f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000012d, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3602f4` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 29 | `0x3602f8` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0xf, 8)` | Integer addition |
| 30 | `0x3602f8` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x3602f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 32 | `0x3602fc` | **COPY** | `(unique, 0x10000115, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x360300` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x360300` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 35 | `0x360300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x360300` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000115, 8), (unique, 0x1000011d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x360304` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x360304` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 39 | `0x360304` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x360308` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x360308` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 42 | `0x36030c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x36030c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 44 | `0x360310` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Bitwise AND |
| 45 | `0x360310` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x360314` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000000c, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x360314` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 48 | `0x360314` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x360318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 50 | `0x36031c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x36031c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 52 | `0x36031c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x36031c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 54 | `0x36031c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36031c` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 56 | `0x360320` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x360320` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 58 | `0x360320` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008d, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x360320` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 60 | `0x360320` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x360320` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 62 | `0x360324` | **INT_RIGHT** | `(unique, 0x10000050, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x36032c` | **INT_AND** | `(unique, 0x10000058, 2)` | `(unique, 0x4d600, 2), (const, 0x1f, 2)` | Bitwise AND |
| 64 | `0x36032c` | **INT_AND** | `(unique, 0x10000056, 2)` | `(unique, 0x10000050, 2), (const, 0x7fe0, 2)` | Bitwise AND |
| 65 | `0x36032c` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000056, 2), (unique, 0x10000058, 2)` | Bitwise OR |
| 66 | `0x360330` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0x3, 4)` | Bitwise AND |
| 67 | `0x360330` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x360334` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000025, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x360334` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 70 | `0x360334` | **INT_RIGHT** | `(unique, 0x10000025, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x360338` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x360338` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x36033c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000002a, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x36033c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 75 | `0x36033c` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x360340` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x360340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 78 | `0x360340` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 79 | `0x360344` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Bitwise AND |
| 80 | `0x360344` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x360348` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 82 | `0x360348` | **INT_OR** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006d, 1)` | Bitwise OR |
| 83 | `0x36034c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000002f, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x36034c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 85 | `0x36034c` | **INT_RIGHT** | `(unique, 0x1000002f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x360350` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x360350` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x360350` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x360350` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 90 | `0x360350` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x360350` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 92 | `0x360354` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x360354` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 94 | `0x360354` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x360354` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 96 | `0x360354` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x360354` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 98 | `0x360358` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x360358` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 100 | `0x360358` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x360358` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 102 | `0x360358` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x360358` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 104 | `0x36035c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x36035c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 106 | `0x36035c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x36035c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 108 | `0x36035c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x36035c` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 110 | `0x360360` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x360360` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 112 | `0x360360` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x360360` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 114 | `0x360360` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x360360` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 116 | `0x360364` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x360364` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 118 | `0x360364` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bd, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x360364` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 120 | `0x360364` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x360364` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x360368` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000052, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x360368` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 124 | `0x360368` | **INT_RIGHT** | `(unique, 0x10000052, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x36036c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 126 | `0x36036c` | **INT_OR** | `(unique, 0x10000070, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000073, 1)` | Bitwise OR |
| 127 | `0x360370` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000053, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x360370` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 129 | `0x360370` | **INT_RIGHT** | `(unique, 0x10000053, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x360374` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 131 | `0x360374` | **INT_OR** | `(unique, 0x10000076, 1)` | `(unique, 0x10000078, 1), (unique, 0x10000079, 1)` | Bitwise OR |
| 132 | `0x360378` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000054, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x360378` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 134 | `0x360378` | **INT_RIGHT** | `(unique, 0x10000054, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x36037c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 136 | `0x36037c` | **INT_OR** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000007e, 1), (unique, 0x1000007f, 1)` | Bitwise OR |
| 137 | `0x360380` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000055, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x360380` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 139 | `0x360380` | **INT_RIGHT** | `(unique, 0x10000055, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x360384` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000044, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x360384` | **INT_RIGHT** | `(unique, 0x10000044, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 142 | `0x360388` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000045, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x360388` | **INT_RIGHT** | `(unique, 0x10000045, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 144 | `0x36038c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000046, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x36038c` | **INT_RIGHT** | `(unique, 0x10000046, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 146 | `0x360390` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x10000047, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x360390` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 148 | `0x360394` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x360394` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 150 | `0x360394` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c5, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x360394` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 152 | `0x360394` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x360394` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 154 | `0x360398` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x360398` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 156 | `0x360398` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x360398` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 158 | `0x360398` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x360398` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 160 | `0x36039c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x36039c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 162 | `0x36039c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x36039c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 164 | `0x36039c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x36039c` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 166 | `0x3603a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3603a0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 168 | `0x3603a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3603a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 170 | `0x3603a0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3603a0` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 172 | `0x3603a4` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Bitwise AND |
| 173 | `0x3603a8` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Bitwise AND |
| 174 | `0x3603ac` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Bitwise AND |
| 175 | `0x3603b0` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xc, 8)` | Bitwise AND |
| 176 | `0x3603b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3603b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 178 | `0x3603b4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3603b4` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 180 | `0x3603b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ed, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3603b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 182 | `0x3603b8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3603b8` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 184 | `0x3603bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f5, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3603bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 186 | `0x3603bc` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3603bc` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 188 | `0x3603c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3603c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 190 | `0x3603c0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3603c0` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 192 | `0x3603c4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 193 | `0x3603c4` | **INT_OR** | `(unique, 0x10000068, 1)` | `(unique, 0x1000006a, 1), (unique, 0x1000006b, 1)` | Bitwise OR |
| 194 | `0x3603c8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 195 | `0x3603c8` | **INT_OR** | `(unique, 0x1000006e, 1)` | `(unique, 0x10000070, 1), (unique, 0x10000071, 1)` | Bitwise OR |
| 196 | `0x3603cc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 197 | `0x3603cc` | **INT_OR** | `(unique, 0x10000074, 1)` | `(unique, 0x10000076, 1), (unique, 0x10000077, 1)` | Bitwise OR |
| 198 | `0x3603d0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 199 | `0x3603d0` | **INT_OR** | `(unique, 0x1000007a, 1)` | `(unique, 0x1000007c, 1), (unique, 0x1000007d, 1)` | Bitwise OR |
| 200 | `0x3603d4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 201 | `0x3603d4` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000068, 1), (unique, 0x10000069, 1)` | Bitwise OR |
| 202 | `0x3603d8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 203 | `0x3603d8` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x1000006e, 1), (unique, 0x1000006f, 1)` | Bitwise OR |
| 204 | `0x3603dc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 205 | `0x3603dc` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000074, 1), (unique, 0x10000075, 1)` | Bitwise OR |
| 206 | `0x3603e0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 207 | `0x3603e0` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x1000007a, 1), (unique, 0x1000007b, 1)` | Bitwise OR |
| 208 | `0x3603e4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 209 | `0x3603e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3603e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 211 | `0x3603e8` | **SUBPIECE** | `(unique, 0x10000069, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x3603e8` | **SUBPIECE** | `(unique, 0x1000006b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x3603e8` | **SUBPIECE** | `(unique, 0x1000006c, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x3603e8` | **SUBPIECE** | `(unique, 0x1000006d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x3603ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3603ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 217 | `0x3603ec` | **SUBPIECE** | `(unique, 0x1000006f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x3603ec` | **SUBPIECE** | `(unique, 0x10000071, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x3603ec` | **SUBPIECE** | `(unique, 0x10000072, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x3603ec` | **SUBPIECE** | `(unique, 0x10000073, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x3603f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3603f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 223 | `0x3603f0` | **SUBPIECE** | `(unique, 0x10000075, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x3603f0` | **SUBPIECE** | `(unique, 0x10000077, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x3603f0` | **SUBPIECE** | `(unique, 0x10000078, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x3603f0` | **SUBPIECE** | `(unique, 0x10000079, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3603f4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3603f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 229 | `0x3603f4` | **SUBPIECE** | `(unique, 0x1000007b, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x3603f4` | **SUBPIECE** | `(unique, 0x1000007d, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x3603f4` | **SUBPIECE** | `(unique, 0x1000007e, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x3603f4` | **SUBPIECE** | `(unique, 0x1000007f, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x3603f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x3603f8` | **CBRANCH** | `` | `(ram, 0x360300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3603f8` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 236 | `0x3603fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pbVar21 | (unique, 0x10000115, 8) | ? | — | 510 | 712 | 202 |
| pbVar21 | (unique, 0x1000011d, 8) | ? | — | 510 | 713 | 203 |
| pbVar21 | (register, 0x4048, 8) | ? | — | 108 | 510 | 402 |
| bVar19 | (unique, 0x4d400, 1) | ? | — | 118 | 652 | 534 |
| uVar20 | (register, 0x4040, 8) | ? | — | 350 | 505 | 155 |
| uVar20 | (register, 0x4040, 8) | ? | — | 93 | 505 | 412 |
| uVar20 | (register, 0x4040, 8) | ? | — | 350 | 505 | 155 |
| bVar17 | (unique, 0x4d400, 1) | ? | — | 109 | 650 | 541 |
| width | (register, 0x4000, 4) | ? | — | 4 | 711 | 707 |
| bVar18 | (unique, 0x4d400, 1) | ? | — | 115 | 651 | 536 |
| height | (register, 0x4008, 4) | ? | — | 37 | 709 | 672 |
| iVar15 | (unique, 0x49a00, 4) | ? | — | 324 | 347 | 23 |
| imgData | (register, 0x4010, 8) | ? | — | 717 | 717 | 0 |
| bVar16 | (unique, 0x4a100, 1) | ? | — | 131 | 653 | 522 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 312 | 341 | 29 |
| iVar14 | (unique, 0x49a00, 4) | ? | — | 318 | 344 | 26 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 290 | 332 | 42 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 296 | 335 | 39 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 227 | 259 | 32 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 284 | 329 | 45 |
| iVar7 | (unique, 0x49a00, 4) | ? | — | 215 | 248 | 33 |
| uVar8 | (unique, 0x49a00, 4) | ? | — | 221 | 685 | 464 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 197 | 673 | 476 |
| uVar6 | (unique, 0x49a00, 4) | ? | — | 209 | 679 | 470 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 409 | 714 | 305 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 408 | 715 | 307 |
| uVar3 | (unique, 0x10000105, 4) | ? | — | 408 | 708 | 300 |
| uVar3 | (unique, 0x10000109, 4) | ? | — | 408 | 709 | 301 |
| uVar3 | (unique, 0x1000010d, 4) | ? | — | 409 | 710 | 301 |
| uVar3 | (unique, 0x10000111, 4) | ? | — | 409 | 711 | 302 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 137 | 667 | 530 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 32 | 411 | 379 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 78 | 411 | 333 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 44 | 411 | 367 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 143 | 182 | 39 |
| iVar2 | (unique, 0x26500, 4) | ? | — | 61 | 410 | 349 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 78 | 410 | 332 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 76 | 410 | 334 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 203 | 237 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | int | 1 |
| height | int | 1 |
| imgData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar21 | (register, 0x4048, 8) | 0x360300 | PTRADD@0x360300, PTRADD@0x360304, PTRADD@0x360308, PTRADD@0x36030c, LOAD@0x360318, PTRA... |
| uVar20 | (register, 0x4040, 8) | 0x360300 | INT_SUB@0x3603e4 |
| uVar3 | (unique, 0x3b200, 4) | 0x3602bc | CAST@0x3602c4 |
| uVar3 | (unique, 0x3b200, 4) | 0x3602d4 | CAST@0x3602d8 |
| iVar1 | (unique, 0x3c500, 4) | 0x3602cc | INT_MULT@0x3602e4 |
| iVar2 | (unique, 0x3c500, 4) | 0x3602e0 | INT_MULT@0x3602e4 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 102

## Decompiler AST

Nodes: 487 | Edges: 486

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3602b4 | — |
| block_1 | BlockNode | B1 | 0x3602bc | — |
| block_2 | BlockNode | B2 | 0x3602bc | — |
| block_3 | BlockNode | B3 | 0x3602cc | — |
| block_4 | BlockNode | B4 | 0x3602cc | — |
| block_5 | BlockNode | B5 | 0x3602d4 | — |
| block_6 | BlockNode | B6 | 0x3602d4 | — |
| block_7 | BlockNode | B7 | 0x3602e0 | — |
| block_8 | BlockNode | B8 | 0x3602e0 | — |
| block_9 | BlockNode | B9 | 0x3602f0 | — |
| block_10 | BlockNode | B10 | 0x360300 | — |
| block_11 | BlockNode | B11 | 0x3603fc | — |
| stmt_0 | StmtNode | assignment | 0x3602b4 | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3602b8 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3602bc | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3602bc | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3602bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3602bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000111, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3602c0 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3602c4 | 7 |
| expr_15 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000125, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3602c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000125, 4) (unique, 0x3b200, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3602c8 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3602cc | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3602cc | 11 |
| expr_23 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3602cc | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3602d0 | 13 |
| expr_27 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3602d4 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3602d4 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000105, 4), (unique, 0x10000109, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3602d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000105, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3602d4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000109, 4) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3602d8 | 18 |
| expr_37 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000129, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3602d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000129, 4) (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3602dc | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3602e0 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3602e0 | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3602e0 | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3602e4 | 24 |
| expr_49 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3602ec | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3602ec | 26 |
| expr_53 | ExprNode | None (ram, 0x3603fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3602f4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3602f4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012d, 4) (unique, 0x55e00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3602f8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0xf, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3602f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000131, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3602f8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000139, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3602fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000115, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x360300 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_68 | StmtNode | load | 0x360300 | 34 |
| expr_69 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x360300 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x360300 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x10000115, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x360304 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_76 | StmtNode | load | 0x360304 | 38 |
| expr_77 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x360304 | 39 |
| expr_79 | ExprNode | (unique, 0x10000141, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x360308 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_82 | StmtNode | load | 0x360308 | 41 |
| expr_83 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36030c | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_86 | StmtNode | load | 0x36030c | 43 |
| expr_87 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x360310 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x360310 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 4) (unique, 0x4d400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x360314 | 46 |
| expr_93 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000000c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x360314 | 47 |
| expr_95 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x360314 | 48 |
| expr_97 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | load | 0x360318 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36031c | 50 |
| expr_101 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36031c | 51 |
| expr_103 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36031c | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | load | 0x36031c | 53 |
| expr_107 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36031c | 54 |
| expr_109 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36031c | 55 |
| expr_111 | ExprNode | (unique, 0x10000149, 8) (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x360320 | 56 |
| expr_113 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x360320 | 57 |
| expr_115 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x360320 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008d, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | load | 0x360320 | 59 |
| expr_119 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x360320 | 60 |
| expr_121 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x360320 | 61 |
| expr_123 | ExprNode | (unique, 0x10000151, 8) (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x360324 | 62 |
| expr_125 | ExprNode | (unique, 0x10000050, 2) (unique, 0x4d600, 2), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36032c | 63 |
| expr_127 | ExprNode | (unique, 0x10000058, 2) (unique, 0x4d600, 2), (const, 0x1f, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x36032c | 64 |
| expr_129 | ExprNode | (unique, 0x10000056, 2) (unique, 0x10000050, 2), (const, 0x7fe0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x36032c | 65 |
| expr_131 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000056, 2), (unique, 0x10000058, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x360330 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 4) (register, 0x4068, 4), (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x360330 | 67 |
| expr_135 | ExprNode | (register, 0x4068, 4) (unique, 0x4d400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x360334 | 68 |
| expr_137 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000025, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x360334 | 69 |
| expr_139 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x360334 | 70 |
| expr_141 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x360338 | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x360338 | 72 |
| expr_145 | ExprNode | (register, 0x4070, 4) (unique, 0x4d400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x36033c | 73 |
| expr_147 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000002a, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x36033c | 74 |
| expr_149 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x36033c | 75 |
| expr_151 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x360340 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_154 | StmtNode | store | 0x360340 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x74f00, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x360340 | 78 |
| expr_157 | ExprNode | (unique, 0x10000159, 8) (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x360344 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x360344 | 80 |
| expr_161 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x360348 | 81 |
| expr_163 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x360348 | 82 |
| expr_165 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x1000006c, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x36034c | 83 |
| expr_167 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000002f, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x36034c | 84 |
| expr_169 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36034c | 85 |
| expr_171 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x360350 | 86 |
| expr_173 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x360350 | 87 |
| expr_175 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x360350 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | load | 0x360350 | 89 |
| expr_179 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x360350 | 90 |
| expr_181 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x360350 | 91 |
| expr_183 | ExprNode | (unique, 0x10000161, 8) (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x360354 | 92 |
| expr_185 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x360354 | 93 |
| expr_187 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x360354 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | load | 0x360354 | 95 |
| expr_191 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x360354 | 96 |
| expr_193 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x360354 | 97 |
| expr_195 | ExprNode | (unique, 0x10000169, 8) (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x360358 | 98 |
| expr_197 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x360358 | 99 |
| expr_199 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x360358 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | load | 0x360358 | 101 |
| expr_203 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x360358 | 102 |
| expr_205 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x360358 | 103 |
| expr_207 | ExprNode | (unique, 0x10000171, 8) (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36035c | 104 |
| expr_209 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36035c | 105 |
| expr_211 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36035c | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | load | 0x36035c | 107 |
| expr_215 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36035c | 108 |
| expr_217 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36035c | 109 |
| expr_219 | ExprNode | (unique, 0x10000179, 8) (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x360360 | 110 |
| expr_221 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x360360 | 111 |
| expr_223 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x360360 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_226 | StmtNode | load | 0x360360 | 113 |
| expr_227 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x360360 | 114 |
| expr_229 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x360360 | 115 |
| expr_231 | ExprNode | (unique, 0x10000181, 8) (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x360364 | 116 |
| expr_233 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x360364 | 117 |
| expr_235 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x360364 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bd, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | load | 0x360364 | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x360364 | 120 |
| expr_241 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x360364 | 121 |
| expr_243 | ExprNode | (unique, 0x10000189, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x360368 | 122 |
| expr_245 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000052, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x360368 | 123 |
| expr_247 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x360368 | 124 |
| expr_249 | ExprNode | (unique, 0x10000052, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x36036c | 125 |
| expr_251 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36036c | 126 |
| expr_253 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000072, 1), (unique, 0x10000073, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x360370 | 127 |
| expr_255 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000053, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x360370 | 128 |
| expr_257 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x360370 | 129 |
| expr_259 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x360374 | 130 |
| expr_261 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x360374 | 131 |
| expr_263 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000078, 1), (unique, 0x10000079, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x360378 | 132 |
| expr_265 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000054, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x360378 | 133 |
| expr_267 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x360378 | 134 |
| expr_269 | ExprNode | (unique, 0x10000054, 1) (unique, 0x4d400, 1), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36037c | 135 |
| expr_271 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x36037c | 136 |
| expr_273 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000007e, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x360380 | 137 |
| expr_275 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000055, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x360380 | 138 |
| expr_277 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x360380 | 139 |
| expr_279 | ExprNode | (unique, 0x10000055, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x360384 | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x10000044, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x360384 | 141 |
| expr_283 | ExprNode | (unique, 0x10000044, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x360388 | 142 |
| expr_285 | ExprNode | (register, 0x4068, 8) (unique, 0x10000045, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x360388 | 143 |
| expr_287 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x36038c | 144 |
| expr_289 | ExprNode | (register, 0x4070, 8) (unique, 0x10000046, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x36038c | 145 |
| expr_291 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4d400, 1), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x360390 | 146 |
| expr_293 | ExprNode | (register, 0x4078, 8) (unique, 0x10000047, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x360390 | 147 |
| expr_295 | ExprNode | (unique, 0x10000047, 1) (unique, 0x4a100, 1), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x360394 | 148 |
| expr_297 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x360394 | 149 |
| expr_299 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x360394 | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c5, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_302 | StmtNode | load | 0x360394 | 151 |
| expr_303 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x360394 | 152 |
| expr_305 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x360394 | 153 |
| expr_307 | ExprNode | (unique, 0x10000191, 8) (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x360398 | 154 |
| expr_309 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x360398 | 155 |
| expr_311 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x360398 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_314 | StmtNode | load | 0x360398 | 157 |
| expr_315 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x360398 | 158 |
| expr_317 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x360398 | 159 |
| expr_319 | ExprNode | (unique, 0x10000199, 8) (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36039c | 160 |
| expr_321 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x36039c | 161 |
| expr_323 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x36039c | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_326 | StmtNode | load | 0x36039c | 163 |
| expr_327 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x36039c | 164 |
| expr_329 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x36039c | 165 |
| expr_331 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3603a0 | 166 |
| expr_333 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3603a0 | 167 |
| expr_335 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3603a0 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (unique, 0xd800, 8), (const, 0x1... | — | — |
| stmt_338 | StmtNode | load | 0x3603a0 | 169 |
| expr_339 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3603a0 | 170 |
| expr_341 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3603a0 | 171 |
| expr_343 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3603a4 | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xc, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3603a8 | 173 |
| expr_347 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3603ac | 174 |
| expr_349 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xc, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3603b0 | 175 |
| expr_351 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xc, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3603b4 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | load | 0x3603b4 | 177 |
| expr_355 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3603b4 | 178 |
| expr_357 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3603b4 | 179 |
| expr_359 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3603b8 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ed, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | load | 0x3603b8 | 181 |
| expr_363 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3603b8 | 182 |
| expr_365 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3603b8 | 183 |
| expr_367 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xe300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3603bc | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f5, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | load | 0x3603bc | 185 |
| expr_371 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3603bc | 186 |
| expr_373 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3603bc | 187 |
| expr_375 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3603c0 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | load | 0x3603c0 | 189 |
| expr_379 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3603c0 | 190 |
| expr_381 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0x80c098, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3603c0 | 191 |
| expr_383 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3603c4 | 192 |
| expr_385 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3603c4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000068, 1) (unique, 0x1000006a, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3603c8 | 194 |
| expr_389 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3603c8 | 195 |
| expr_391 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x10000070, 1), (unique, 0x10000071, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3603cc | 196 |
| expr_393 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3603cc | 197 |
| expr_395 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000076, 1), (unique, 0x10000077, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3603d0 | 198 |
| expr_397 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3603d0 | 199 |
| expr_399 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x1000007c, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3603d4 | 200 |
| expr_401 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3603d4 | 201 |
| expr_403 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000068, 1), (unique, 0x10000069, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3603d8 | 202 |
| expr_405 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3603d8 | 203 |
| expr_407 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3603dc | 204 |
| expr_409 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3603dc | 205 |
| expr_411 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000074, 1), (unique, 0x10000075, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3603e0 | 206 |
| expr_413 | ExprNode | (unique, 0x7d00, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3603e0 | 207 |
| expr_415 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000007a, 1), (unique, 0x1000007b, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3603e4 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3603e8 | 209 |
| expr_419 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_420 | StmtNode | store | 0x3603e8 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3603e8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000069, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3603e8 | 212 |
| expr_425 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3603e8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3603e8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3603ec | 215 |
| expr_431 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_432 | StmtNode | store | 0x3603ec | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x3603ec | 217 |
| expr_435 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3603ec | 218 |
| expr_437 | ExprNode | (unique, 0x10000071, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3603ec | 219 |
| expr_439 | ExprNode | (unique, 0x10000072, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3603ec | 220 |
| expr_441 | ExprNode | (unique, 0x10000073, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3603f0 | 221 |
| expr_443 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_444 | StmtNode | store | 0x3603f0 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x3603f0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000075, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3603f0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000077, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3603f0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000078, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3603f0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000079, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3603f4 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | store | 0x3603f4 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x3603f4 | 229 |
| expr_459 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3603f4 | 230 |
| expr_461 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3603f4 | 231 |
| expr_463 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3603f4 | 232 |
| expr_465 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3603f8 | 233 |
| expr_467 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x3603f8 | 234 |
| expr_469 | ExprNode | None (ram, 0x360300, 1), (unique, 0x31400, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x3603f8 | 235 |
| expr_471 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4048, 8) | — | — |
| stmt_472 | StmtNode | return | 0x3603fc | 236 |
| expr_473 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3602b4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x3602b8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 2 | 0x3602bc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 3 | 0x3602bc | (unique, 0x3b200, 4) = phi((unique, 0x1000010d, 4), (unique, 0x10000111, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | inferred |
| 4 | 0x3602bc | (unique, 0x1000010d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000010d, 4) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x3602bc | (unique, 0x10000111, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000111, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x3602c0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 7 | 0x3602c4 | (unique, 0x26500, 4) = int_sright((unique, 0x10000125, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x10000125, 4), (const, 0x2, 4) | inferred |
| 8 | 0x3602c4 | (unique, 0x10000125, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000125, 4) | (unique, 0x3b200, 4) | inferred |
| 9 | 0x3602c8 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 10 | 0x3602cc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 11 | 0x3602cc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x3602cc | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 13 | 0x3602d0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x3602d4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 15 | 0x3602d4 | (unique, 0x3b200, 4) = phi((unique, 0x10000105, 4), (unique, 0x10000109, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000105, 4), (unique, 0x10000109, 4) | inferred |
| 16 | 0x3602d4 | (unique, 0x10000105, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000105, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x3602d4 | (unique, 0x10000109, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000109, 4) | (register, 0x4008, 4) | inferred |
| 18 | 0x3602d8 | (unique, 0x26500, 4) = int_sright((unique, 0x10000129, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x10000129, 4), (const, 0x2, 4) | inferred |
| 19 | 0x3602d8 | (unique, 0x10000129, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000129, 4) | (unique, 0x3b200, 4) | inferred |
| 20 | 0x3602dc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 21 | 0x3602e0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 22 | 0x3602e0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x3602e0 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 24 | 0x3602e4 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 25 | 0x3602ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 26 | 0x3602ec | if ((unique, 0x2400, 1)) goto (ram, 0x3603fc, 1) |  | (ram, 0x3603fc, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x3602f4 | (register, 0x4040, 8) = int_zext((unique, 0x1000012d, 4)) | (register, 0x4040, 8) | (unique, 0x1000012d, 4) | inferred |
| 28 | 0x3602f4 | (unique, 0x1000012d, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000012d, 4) | (unique, 0x55e00, 4) | inferred |
| 29 | 0x3602f8 | (unique, 0x10000139, 8) = (unique, 0x10000131, 8) + (const, 0xf, 8) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0xf, 8) | exact |
| 30 | 0x3602f8 | (unique, 0x10000131, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000131, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x3602f8 | (unique, 0x23700, 8) = cast((unique, 0x10000139, 8)) | (unique, 0x23700, 8) | (unique, 0x10000139, 8) | inferred |
| 32 | 0x3602fc | (unique, 0x10000115, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000115, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x360300 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 34 | 0x360300 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 35 | 0x360300 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x360300 | (register, 0x4048, 8) = phi((unique, 0x10000115, 8), (unique, 0x1000011d, 8)) | (register, 0x4048, 8) | (unique, 0x10000115, 8), (unique, 0x1000011d, 8) | inferred |
| 37 | 0x360304 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 38 | 0x360304 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 39 | 0x360304 | (unique, 0x10000141, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000141, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x360308 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 41 | 0x360308 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 42 | 0x36030c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 43 | 0x36030c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 44 | 0x360310 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 45 | 0x360310 | (register, 0x4058, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4058, 4) | (unique, 0x4d400, 1) | inferred |
| 46 | 0x360314 | (unique, 0x81900, 4) = int_zext((unique, 0x1000000c, 1)) | (unique, 0x81900, 4) | (unique, 0x1000000c, 1) | inferred |
| 47 | 0x360314 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 48 | 0x360314 | (unique, 0x1000000c, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x1000000c, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 49 | 0x360318 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 50 | 0x36031c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 51 | 0x36031c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 52 | 0x36031c | (unique, 0xe300, 8) = ptradd((unique, 0x10000085, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 53 | 0x36031c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 54 | 0x36031c | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 55 | 0x36031c | (unique, 0x10000149, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000149, 8) | (unique, 0xe300, 8) | inferred |
| 56 | 0x360320 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 57 | 0x360320 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 58 | 0x360320 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008d, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008d, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 59 | 0x360320 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 60 | 0x360320 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 61 | 0x360320 | (unique, 0x10000151, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000151, 8) | (unique, 0xe300, 8) | inferred |
| 62 | 0x360324 | (unique, 0x10000050, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x10000050, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 63 | 0x36032c | (unique, 0x10000058, 2) = int_and((unique, 0x4d600, 2), (const, 0x1f, 2)) | (unique, 0x10000058, 2) | (unique, 0x4d600, 2), (const, 0x1f, 2) | inferred |
| 64 | 0x36032c | (unique, 0x10000056, 2) = int_and((unique, 0x10000050, 2), (const, 0x7fe0, 2)) | (unique, 0x10000056, 2) | (unique, 0x10000050, 2), (const, 0x7fe0, 2) | inferred |
| 65 | 0x36032c | (unique, 0x74f00, 2) = int_or((unique, 0x10000056, 2), (unique, 0x10000058, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000056, 2), (unique, 0x10000058, 2) | inferred |
| 66 | 0x360330 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0x3, 4) | inferred |
| 67 | 0x360330 | (register, 0x4068, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4068, 4) | (unique, 0x4d400, 1) | inferred |
| 68 | 0x360334 | (unique, 0x81900, 4) = int_zext((unique, 0x10000025, 1)) | (unique, 0x81900, 4) | (unique, 0x10000025, 1) | inferred |
| 69 | 0x360334 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 70 | 0x360334 | (unique, 0x10000025, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x10000025, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 71 | 0x360338 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x3, 4) | inferred |
| 72 | 0x360338 | (register, 0x4070, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4070, 4) | (unique, 0x4d400, 1) | inferred |
| 73 | 0x36033c | (unique, 0x81900, 4) = int_zext((unique, 0x1000002a, 1)) | (unique, 0x81900, 4) | (unique, 0x1000002a, 1) | inferred |
| 74 | 0x36033c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 75 | 0x36033c | (unique, 0x1000002a, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x1000002a, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 76 | 0x360340 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 77 | 0x360340 | *((unique, 0x10000159, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x74f00, 2) | exact |
| 78 | 0x360340 | (unique, 0x10000159, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000159, 8) | (unique, 0xcb00, 8) | inferred |
| 79 | 0x360344 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0x3, 4) | inferred |
| 80 | 0x360344 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x360348 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 82 | 0x360348 | (unique, 0x1000006a, 1) = int_or((unique, 0x1000006c, 1), (unique, 0x1000006d, 1)) | (unique, 0x1000006a, 1) | (unique, 0x1000006c, 1), (unique, 0x1000006d, 1) | inferred |
| 83 | 0x36034c | (unique, 0x81900, 4) = int_zext((unique, 0x1000002f, 1)) | (unique, 0x81900, 4) | (unique, 0x1000002f, 1) | inferred |
| 84 | 0x36034c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 85 | 0x36034c | (unique, 0x1000002f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000002f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 86 | 0x360350 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 87 | 0x360350 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 88 | 0x360350 | (unique, 0xe300, 8) = ptradd((unique, 0x10000095, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 89 | 0x360350 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 90 | 0x360350 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 91 | 0x360350 | (unique, 0x10000161, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000161, 8) | (unique, 0xe300, 8) | inferred |
| 92 | 0x360354 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 93 | 0x360354 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 94 | 0x360354 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009d, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 95 | 0x360354 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 96 | 0x360354 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 97 | 0x360354 | (unique, 0x10000169, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000169, 8) | (unique, 0xe300, 8) | inferred |
| 98 | 0x360358 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 99 | 0x360358 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 100 | 0x360358 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a5, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 101 | 0x360358 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 102 | 0x360358 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 103 | 0x360358 | (unique, 0x10000171, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000171, 8) | (unique, 0xe300, 8) | inferred |
| 104 | 0x36035c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 105 | 0x36035c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 106 | 0x36035c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ad, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 107 | 0x36035c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 108 | 0x36035c | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 109 | 0x36035c | (unique, 0x10000179, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000179, 8) | (unique, 0xe300, 8) | inferred |
| 110 | 0x360360 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 111 | 0x360360 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 112 | 0x360360 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 113 | 0x360360 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 114 | 0x360360 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 115 | 0x360360 | (unique, 0x10000181, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000181, 8) | (unique, 0xe300, 8) | inferred |
| 116 | 0x360364 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 117 | 0x360364 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 118 | 0x360364 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bd, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bd, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 119 | 0x360364 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 120 | 0x360364 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 121 | 0x360364 | (unique, 0x10000189, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000189, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x360368 | (unique, 0x81900, 4) = int_zext((unique, 0x10000052, 1)) | (unique, 0x81900, 4) | (unique, 0x10000052, 1) | inferred |
| 123 | 0x360368 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 124 | 0x360368 | (unique, 0x10000052, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000052, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 125 | 0x36036c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 126 | 0x36036c | (unique, 0x10000070, 1) = int_or((unique, 0x10000072, 1), (unique, 0x10000073, 1)) | (unique, 0x10000070, 1) | (unique, 0x10000072, 1), (unique, 0x10000073, 1) | inferred |
| 127 | 0x360370 | (unique, 0x81900, 4) = int_zext((unique, 0x10000053, 1)) | (unique, 0x81900, 4) | (unique, 0x10000053, 1) | inferred |
| 128 | 0x360370 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 129 | 0x360370 | (unique, 0x10000053, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000053, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 130 | 0x360374 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 131 | 0x360374 | (unique, 0x10000076, 1) = int_or((unique, 0x10000078, 1), (unique, 0x10000079, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000078, 1), (unique, 0x10000079, 1) | inferred |
| 132 | 0x360378 | (unique, 0x81900, 4) = int_zext((unique, 0x10000054, 1)) | (unique, 0x81900, 4) | (unique, 0x10000054, 1) | inferred |
| 133 | 0x360378 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 134 | 0x360378 | (unique, 0x10000054, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 4)) | (unique, 0x10000054, 1) | (unique, 0x4d400, 1), (const, 0x4, 4) | inferred |
| 135 | 0x36037c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 136 | 0x36037c | (unique, 0x1000007c, 1) = int_or((unique, 0x1000007e, 1), (unique, 0x1000007f, 1)) | (unique, 0x1000007c, 1) | (unique, 0x1000007e, 1), (unique, 0x1000007f, 1) | inferred |
| 137 | 0x360380 | (unique, 0x81900, 4) = int_zext((unique, 0x10000055, 1)) | (unique, 0x81900, 4) | (unique, 0x10000055, 1) | inferred |
| 138 | 0x360380 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 139 | 0x360380 | (unique, 0x10000055, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000055, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 140 | 0x360384 | (register, 0x4058, 8) = int_zext((unique, 0x10000044, 1)) | (register, 0x4058, 8) | (unique, 0x10000044, 1) | inferred |
| 141 | 0x360384 | (unique, 0x10000044, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x10000044, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 142 | 0x360388 | (register, 0x4068, 8) = int_zext((unique, 0x10000045, 1)) | (register, 0x4068, 8) | (unique, 0x10000045, 1) | inferred |
| 143 | 0x360388 | (unique, 0x10000045, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x10000045, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 144 | 0x36038c | (register, 0x4070, 8) = int_zext((unique, 0x10000046, 1)) | (register, 0x4070, 8) | (unique, 0x10000046, 1) | inferred |
| 145 | 0x36038c | (unique, 0x10000046, 1) = int_right((unique, 0x4d400, 1), (const, 0x4, 8)) | (unique, 0x10000046, 1) | (unique, 0x4d400, 1), (const, 0x4, 8) | inferred |
| 146 | 0x360390 | (register, 0x4078, 8) = int_zext((unique, 0x10000047, 1)) | (register, 0x4078, 8) | (unique, 0x10000047, 1) | inferred |
| 147 | 0x360390 | (unique, 0x10000047, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000047, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 148 | 0x360394 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 149 | 0x360394 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 150 | 0x360394 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c5, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c5, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 151 | 0x360394 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 152 | 0x360394 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 153 | 0x360394 | (unique, 0x10000191, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000191, 8) | (unique, 0xe300, 8) | inferred |
| 154 | 0x360398 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 155 | 0x360398 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 156 | 0x360398 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cd, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 157 | 0x360398 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 158 | 0x360398 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 159 | 0x360398 | (unique, 0x10000199, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000199, 8) | (unique, 0xe300, 8) | inferred |
| 160 | 0x36039c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 161 | 0x36039c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 162 | 0x36039c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d5, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 163 | 0x36039c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 164 | 0x36039c | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 165 | 0x36039c | (unique, 0x100001a1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001a1, 8) | (unique, 0xe300, 8) | inferred |
| 166 | 0x3603a0 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 167 | 0x3603a0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 168 | 0x3603a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 169 | 0x3603a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 170 | 0x3603a0 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 171 | 0x3603a0 | (unique, 0x100001a9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001a9, 8) | (unique, 0xe300, 8) | inferred |
| 172 | 0x3603a4 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0xc, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 173 | 0x3603a8 | (register, 0x4068, 8) = int_and((register, 0x4068, 8), (const, 0xc, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 174 | 0x3603ac | (register, 0x4070, 8) = int_and((register, 0x4070, 8), (const, 0xc, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 175 | 0x3603b0 | (register, 0x4078, 8) = int_and((register, 0x4078, 8), (const, 0xc, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xc, 8) | inferred |
| 176 | 0x3603b4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 177 | 0x3603b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 178 | 0x3603b4 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 179 | 0x3603b4 | (unique, 0x100001b1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001b1, 8) | (unique, 0xe300, 8) | inferred |
| 180 | 0x3603b8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ed, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3603b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 182 | 0x3603b8 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 183 | 0x3603b8 | (unique, 0x100001b9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001b9, 8) | (unique, 0xe300, 8) | inferred |
| 184 | 0x3603bc | (unique, 0xe300, 8) = ptradd((unique, 0x100000f5, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f5, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3603bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 186 | 0x3603bc | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 187 | 0x3603bc | (unique, 0x100001c1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001c1, 8) | (unique, 0xe300, 8) | inferred |
| 188 | 0x3603c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 189 | 0x3603c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 190 | 0x3603c0 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 191 | 0x3603c0 | (unique, 0x100001c9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001c9, 8) | (unique, 0xe300, 8) | inferred |
| 192 | 0x3603c4 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 193 | 0x3603c4 | (unique, 0x10000068, 1) = int_or((unique, 0x1000006a, 1), (unique, 0x1000006b, 1)) | (unique, 0x10000068, 1) | (unique, 0x1000006a, 1), (unique, 0x1000006b, 1) | inferred |
| 194 | 0x3603c8 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 195 | 0x3603c8 | (unique, 0x1000006e, 1) = int_or((unique, 0x10000070, 1), (unique, 0x10000071, 1)) | (unique, 0x1000006e, 1) | (unique, 0x10000070, 1), (unique, 0x10000071, 1) | inferred |
| 196 | 0x3603cc | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 197 | 0x3603cc | (unique, 0x10000074, 1) = int_or((unique, 0x10000076, 1), (unique, 0x10000077, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000076, 1), (unique, 0x10000077, 1) | inferred |
| 198 | 0x3603d0 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 199 | 0x3603d0 | (unique, 0x1000007a, 1) = int_or((unique, 0x1000007c, 1), (unique, 0x1000007d, 1)) | (unique, 0x1000007a, 1) | (unique, 0x1000007c, 1), (unique, 0x1000007d, 1) | inferred |
| 200 | 0x3603d4 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 201 | 0x3603d4 | (unique, 0x74e00, 1) = int_or((unique, 0x10000068, 1), (unique, 0x10000069, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000068, 1), (unique, 0x10000069, 1) | inferred |
| 202 | 0x3603d8 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 203 | 0x3603d8 | (unique, 0x74e00, 1) = int_or((unique, 0x1000006e, 1), (unique, 0x1000006f, 1)) | (unique, 0x74e00, 1) | (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | inferred |
| 204 | 0x3603dc | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 205 | 0x3603dc | (unique, 0x74e00, 1) = int_or((unique, 0x10000074, 1), (unique, 0x10000075, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000074, 1), (unique, 0x10000075, 1) | inferred |
| 206 | 0x3603e0 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 207 | 0x3603e0 | (unique, 0x74800, 1) = int_or((unique, 0x1000007a, 1), (unique, 0x1000007b, 1)) | (unique, 0x74800, 1) | (unique, 0x1000007a, 1), (unique, 0x1000007b, 1) | inferred |
| 208 | 0x3603e4 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 209 | 0x3603e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 210 | 0x3603e8 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 211 | 0x3603e8 | (unique, 0x10000069, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000069, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 212 | 0x3603e8 | (unique, 0x1000006b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000006b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x3603e8 | (unique, 0x1000006c, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000006c, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 214 | 0x3603e8 | (unique, 0x1000006d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000006d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x3603ec | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 216 | 0x3603ec | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 217 | 0x3603ec | (unique, 0x1000006f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000006f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 218 | 0x3603ec | (unique, 0x10000071, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000071, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 219 | 0x3603ec | (unique, 0x10000072, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000072, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x3603ec | (unique, 0x10000073, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000073, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x3603f0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 222 | 0x3603f0 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 223 | 0x3603f0 | (unique, 0x10000075, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000075, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 224 | 0x3603f0 | (unique, 0x10000077, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000077, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 225 | 0x3603f0 | (unique, 0x10000078, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000078, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x3603f0 | (unique, 0x10000079, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000079, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x3603f4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 228 | 0x3603f4 | *((register, 0x4048, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1) | exact |
| 229 | 0x3603f4 | (unique, 0x1000007b, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007b, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 230 | 0x3603f4 | (unique, 0x1000007d, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007d, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 231 | 0x3603f4 | (unique, 0x1000007e, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x1000007e, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 232 | 0x3603f4 | (unique, 0x1000007f, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000007f, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 233 | 0x3603f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3603f8 | if ((unique, 0x31400, 1)) goto (ram, 0x360300, 1) |  | (ram, 0x360300, 1), (unique, 0x31400, 1) | inferred |
| 235 | 0x3603f8 | (unique, 0x1000011d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000011d, 8) | (register, 0x4048, 8) | inferred |
| 236 | 0x3603fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3602b4\n0x3602bc"]
    BB1["Block 1\n0x3602bc\n0x3602bc"]
    BB2["Block 2\n0x3602bc\n0x3602cc"]
    BB3["Block 3\n0x3602cc\n0x3602cc"]
    BB4["Block 4\n0x3602cc\n0x3602d4"]
    BB5["Block 5\n0x3602d4\n0x3602d4"]
    BB6["Block 6\n0x3602d4\n0x3602e0"]
    BB7["Block 7\n0x3602e0\n0x3602e0"]
    BB8["Block 8\n0x3602e0\n0x3602ec"]
    BB9["Block 9\n0x3602f0\n0x3602fc"]
    BB10["Block 10\n0x360300\n0x3603f8"]
    BB11["Block 11\n0x3603fc\n0x3603fc"]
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
| 0 | 0x3602b4 | 0x3602bc | 0 | 2 |
| 1 | 0x3602bc | 0x3602bc | 1 | 1 |
| 2 | 0x3602bc | 0x3602cc | 2 | 2 |
| 3 | 0x3602cc | 0x3602cc | 1 | 1 |
| 4 | 0x3602cc | 0x3602d4 | 2 | 2 |
| 5 | 0x3602d4 | 0x3602d4 | 1 | 1 |
| 6 | 0x3602d4 | 0x3602e0 | 2 | 2 |
| 7 | 0x3602e0 | 0x3602e0 | 1 | 1 |
| 8 | 0x3602e0 | 0x3602ec | 2 | 2 |
| 9 | 0x3602f0 | 0x3602fc | 1 | 1 |
| 10 | 0x360300 | 0x3603f8 | 2 | 2 |
| 11 | 0x3603fc | 0x3603fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3602b4\n0x3602ef"]
    BB1["Block 1\n0x3602f0\n0x3602ff"]
    BB2["Block 2\n0x360300\n0x3603fb"]
    BB3["Block 3\n0x3603fc\n0x3603ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3602b4 | 0x3602ef | 15 |
| 1 | 0x3602f0 | 0x3602ff | 4 |
| 2 | 0x360300 | 0x3603fb | 63 |
| 3 | 0x3603fc | 0x3603ff | 1 |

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
    ATCConvertFromDXT5["ATCConvertFromDXT5"]
    ATCConvertFromDXT5_caller["ATCConvertFromDXT5"]
    ATCConvertFromDXT5_caller --> ATCConvertFromDXT5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ATCConvertFromDXT5` | `—` | `0x31dea0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940000` | — | — | DATA | No | Yes |
| `0x31deac` | ATCConvertFromDXT5 | — | COMPUTED_CALL | Yes | Yes |
| `0x868228` | — | — | INDIRECTION | No | Yes |
| `0x88d320` | — | — | DATA | No | Yes |
