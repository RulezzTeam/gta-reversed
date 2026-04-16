# Function: `ATCConvertFromDXT1A`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35fecc` |
| **Signature** | `void * ATCConvertFromDXT1A(int width, int height, void * imgData)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x35fecc` .. `0x360167` |

## Function Metadata

**Comment:**

RQES2ATCConversion.cpp:115
DWARF DIE: a068e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35fecc
 * Signature: void * ATCConvertFromDXT1A(int width, int height, void * imgData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 */

/* RQES2ATCConversion.cpp:115
   DWARF DIE: a068e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * ATCConvertFromDXT1A(int width,int height,void *imgData)

{
  int iVar1;
  int iVar2;
  byte bVar3;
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
  uint uVar17;
  void *pvVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte bVar28;
  byte bVar29;
  ulong uVar30;
  byte bVar31;
  ulong uVar32;
  
                    /* Unresolved local var: int s@[???]
                       Unresolved local var: DXT3block.conflict * destData@[???]
                       Unresolved local var: colorblock.conflict * srcData@[???] */
  uVar17 = width + 3U;
  if (-1 < width) {
    uVar17 = width;
  }
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
  iVar1 = (int)uVar17 >> 2;
  if (width + 3U < 7) {
    iVar1 = 1;
  }
  uVar17 = height + 3U;
  if (-1 < height) {
    uVar17 = height;
  }
  iVar2 = (int)uVar17 >> 2;
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
  if (height + 3U < 7) {
    iVar2 = 1;
  }
  uVar17 = iVar2 * iVar1;
  uVar32 = (ulong)uVar17;
  pvVar18 = malloc(-(ulong)(uVar17 >> 0x1f) & 0xfffffff000000000 | uVar32 << 4);
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
  if (0 < (int)uVar17) {
    pbVar26 = (byte *)((long)pvVar18 + 7);
    pbVar27 = (byte *)((long)imgData + 7);
    bVar28 = 0xf;
    bVar29 = 0xf0;
    do {
      uVar30 = *(ulong *)(pbVar27 + -7);
      *(ulong *)(pbVar26 + 1) = uVar30;
      if (((uint)(uVar30 >> 0x10) & 0xffff) < ((uint)uVar30 & 0xffff)) {
        bVar19 = 0xff;
        bVar20 = 0xff;
        bVar21 = 0xff;
        bVar22 = 0xff;
        bVar23 = 0xff;
        bVar24 = 0xff;
        bVar25 = 0xff;
        bVar31 = 0xff;
      }
      else {
        bVar21 = pbVar27[-3];
        bVar23 = pbVar27[-2];
        bVar25 = pbVar27[-1];
        bVar16 = *pbVar27;
        bVar19 = 0xf;
        if (((bVar21 ^ 0xff) & 3) == 0) {
          bVar19 = 0;
        }
        bVar20 = 0xf0;
        if (((bVar21 ^ 0xff) & 0xc) == 0) {
          bVar20 = 0;
        }
        bVar19 = bVar19 | bVar20;
        bVar20 = bVar28;
        if (((bVar21 ^ 0xff) & 0x30) == 0) {
          bVar20 = 0;
        }
        bVar22 = bVar29;
        if (((bVar21 ^ 0xff) & 0xc0) == 0) {
          bVar22 = 0;
        }
        bVar20 = bVar20 | bVar22;
        bVar21 = bVar28;
        if (((bVar23 ^ 0xff) & 3) == 0) {
          bVar21 = 0;
        }
        bVar22 = bVar29;
        if (((bVar23 ^ 0xff) & 0xc) == 0) {
          bVar22 = 0;
        }
        bVar21 = bVar21 | bVar22;
        bVar22 = bVar28;
        if (((bVar23 ^ 0xff) & 0x30) == 0) {
          bVar22 = 0;
        }
        bVar24 = bVar29;
        if (((bVar23 ^ 0xff) & 0xc0) == 0) {
          bVar24 = 0;
        }
        bVar22 = bVar22 | bVar24;
        bVar23 = bVar28;
        if (((bVar25 ^ 0xff) & 3) == 0) {
          bVar23 = 0;
        }
        bVar24 = bVar29;
        if (((bVar25 ^ 0xff) & 0xc) == 0) {
          bVar24 = 0;
        }
        bVar23 = bVar23 | bVar24;
        bVar24 = bVar28;
        if (((bVar25 ^ 0xff) & 0x30) == 0) {
          bVar24 = 0;
        }
        bVar31 = bVar29;
        if (((bVar25 ^ 0xff) & 0xc0) == 0) {
          bVar31 = 0;
        }
        bVar24 = bVar24 | bVar31;
        bVar25 = bVar28;
        if (((bVar16 ^ 0xff) & 3) == 0) {
          bVar25 = 0;
        }
        bVar31 = bVar29;
        if (((bVar16 ^ 0xff) & 0xc) == 0) {
          bVar31 = 0;
        }
        bVar25 = bVar25 | bVar31;
        bVar31 = bVar28;
        if (((bVar16 ^ 0xff) & 0x30) == 0) {
          bVar31 = 0;
        }
        bVar3 = bVar29;
        if (((bVar16 ^ 0xff) & 0xc0) == 0) {
          bVar3 = 0;
        }
        bVar31 = bVar31 | bVar3;
      }
      pbVar26[-7] = bVar19;
      pbVar26[-5] = bVar21;
      pbVar26[-4] = bVar22;
                    /* Begin: inline void dxtSwizzler_DXTCtoATCC(colorblock.conflict * block)
                       Begin: inline u32 dxtSwizzler_DXTbitstoATCbits(u32 bits)
                       Unresolved local var: u32 a@[???]
                       Unresolved local var: u32 b@[???]
                       Unresolved local var: u32 c@[???]
                       Unresolved local var: u32 d@[???] */
      bVar19 = pbVar26[5];
                    /* Begin: inline u32 dxtSwizzler_DXTbitstoATCbits(u32 bits)
                       Unresolved local var: u32 a@[???]
                       Unresolved local var: u32 b@[???]
                       Unresolved local var: u32 c@[???]
                       Unresolved local var: u32 d@[???]
                       Unresolved local var: u32[4] lut@[???] */
      bVar16 = pbVar26[6];
                    /* Begin: inline u32 dxtSwizzler_DXTbitstoATCbits(u32 bits)
                       Unresolved local var: u32 a@[???]
                       Unresolved local var: u32 b@[???]
                       Unresolved local var: u32 c@[???]
                       Unresolved local var: u32 d@[???]
                       Unresolved local var: u32[4] lut@[???] */
      bVar21 = pbVar26[7];
      pbVar26[-6] = bVar20;
      pbVar26[-1] = bVar25;
      *pbVar26 = bVar31;
      *(ushort *)(pbVar26 + 1) = (ushort)(uVar30 >> 1) & 0x7fe0 | (ushort)uVar30 & 0x1f;
      pbVar26[-3] = bVar23;
                    /* Begin: inline u32 dxtSwizzler_DXTbitstoATCbits(u32 bits)
                       Unresolved local var: u32 a@[???]
                       Unresolved local var: u32 b@[???]
                       Unresolved local var: u32 c@[???]
                       Unresolved local var: u32 d@[???]
                       Unresolved local var: u32[4] lut@[???] */
      bVar23 = pbVar26[8];
      uVar4 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar19 & 3) * 4);
      iVar1 = *(int *)(&DAT_0080c098 + (ulong)(bVar19 >> 2 & 3) * 4);
      uVar5 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar16 & 3) * 4);
      iVar2 = *(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 2 & 3) * 4);
      uVar6 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar21 & 3) * 4);
      iVar7 = *(int *)(&DAT_0080c098 + (ulong)(bVar21 >> 2 & 3) * 4);
      pbVar26[-2] = bVar24;
      uVar8 = *(undefined4 *)(&DAT_0080c098 + (ulong)(bVar23 & 3) * 4);
      iVar9 = *(int *)(&DAT_0080c098 + (ulong)(bVar23 >> 2 & 3) * 4);
      iVar10 = *(int *)(&DAT_0080c098 + (ulong)(bVar16 >> 4 & 3) * 4);
      iVar11 = *(int *)(&DAT_0080c098 + (ulong)(bVar21 >> 4 & 3) * 4);
      iVar12 = *(int *)(&DAT_0080c098 + (ulong)(bVar23 >> 4 & 3) * 4);
      iVar13 = *(int *)(&DAT_0080c098 + ((ulong)(bVar16 >> 4) & 0xc));
      iVar14 = *(int *)(&DAT_0080c098 + ((ulong)(bVar21 >> 4) & 0xc));
      iVar15 = *(int *)(&DAT_0080c098 + ((ulong)(bVar23 >> 4) & 0xc));
      uVar32 = uVar32 - 1;
      pbVar26[5] = (byte)uVar4 | (byte)(iVar1 << 2) |
                   (byte)(*(int *)(&DAT_0080c098 + (ulong)(bVar19 >> 4 & 3) * 4) << 4) |
                   (byte)(*(int *)(&DAT_0080c098 + ((ulong)(bVar19 >> 4) & 0xc)) << 6);
      pbVar26[6] = (byte)uVar5 | (byte)(iVar2 << 2) | (byte)(iVar10 << 4) | (byte)(iVar13 << 6);
      pbVar26[7] = (byte)uVar6 | (byte)(iVar7 << 2) | (byte)(iVar11 << 4) | (byte)(iVar14 << 6);
      pbVar26[8] = (byte)uVar8 | (byte)(iVar9 << 2) | (byte)(iVar12 << 4) | (byte)(iVar15 << 6);
      pbVar26 = pbVar26 + 0x10;
      pbVar27 = pbVar27 + 8;
    } while (uVar32 != 0);
  }
  return pvVar18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35fedc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x35fee0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 2 | `0x35fee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3 | `0x35fee4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000186, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x35fee4` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5 | `0x35fee4` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x35fee8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 7 | `0x35feec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000019a, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x35feec` | **CAST** | `(unique, 0x1000019a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 9 | `0x35fef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer addition |
| 10 | `0x35fef4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35fef4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x35fef4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x35fef8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 14 | `0x35fefc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35fefc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x35fefc` | **COPY** | `(unique, 0x1000017a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x35fefc` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 18 | `0x35ff00` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000019e, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 19 | `0x35ff00` | **CAST** | `(unique, 0x1000019e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 20 | `0x35ff04` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 21 | `0x35ff08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x35ff08` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x35ff08` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x35ff0c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 25 | `0x35ff0c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x35ff10` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Left bit shift |
| 27 | `0x35ff10` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000001d, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x35ff10` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 29 | `0x35ff10` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 30 | `0x35ff10` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 31 | `0x35ff10` | **INT_RIGHT** | `(unique, 0x1000001d, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x35ff18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x35ff20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100001a2, 4)` | Signed integer less-than (<) |
| 34 | `0x35ff20` | **CBRANCH** | `` | `(ram, 0x360158, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35ff20` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 36 | `0x35ff2c` | **INT_ADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x7, 8)` | Integer addition |
| 37 | `0x35ff2c` | **CAST** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x35ff2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 39 | `0x35ff30` | **INT_ADD** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x7, 8)` | Integer addition |
| 40 | `0x35ff30` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 41 | `0x35ff30` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 42 | `0x35ff3c` | **COPY** | `(register, 0x4068, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 43 | `0x35ff3c` | **COPY** | `(register, 0x4068, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 44 | `0x35ff44` | **COPY** | `(register, 0x4078, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 45 | `0x35ff44` | **COPY** | `(register, 0x4078, 1)` | `(const, 0xf0, 1)` | Direct copy/assignment of a value |
| 46 | `0x35ff50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x35ff50` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 48 | `0x35ff50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x35ff50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x35ff50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x35ff50` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x35ff54` | **INT_AND** | `(unique, 0x100000cb, 4)` | `(unique, 0x10000079, 4), (const, 0xffff, 4)` | Bitwise AND |
| 53 | `0x35ff58` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4090, 4), (const, 0xffff, 4)` | Bitwise AND |
| 54 | `0x35ff58` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100000cb, 4), (unique, 0x9700, 4)` | Unsigned integer less-than (<) |
| 55 | `0x35ff58` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x35ff58` | **SUBPIECE** | `(unique, 0x10000079, 4)` | `(unique, 0x10000172, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x35ff58` | **INT_RIGHT** | `(unique, 0x10000172, 8)` | `(register, 0x4090, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x35ff5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x35ff5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x4090, 8)` | Store value to memory address |
| 60 | `0x35ff5c` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 61 | `0x35ff60` | **CBRANCH** | `` | `(ram, 0x35ff88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x35ff64` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 63 | `0x35ff68` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 64 | `0x35ff6c` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 65 | `0x35ff70` | **COPY** | `(register, 0x4020, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 66 | `0x35ff74` | **COPY** | `(register, 0x4028, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 67 | `0x35ff78` | **COPY** | `(register, 0x4030, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 68 | `0x35ff7c` | **COPY** | `(register, 0x4038, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 69 | `0x35ff80` | **COPY** | `(register, 0x4098, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 70 | `0x35ff84` | **BRANCH** | `` | `(ram, 0x360038, 1)` | Unconditional jump to target address |
| 71 | `0x35ff88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x35ff88` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 73 | `0x35ff8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x35ff8c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 75 | `0x35ff90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x35ff90` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 77 | `0x35ff94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 78 | `0x35ff98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x35ff98` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 80 | `0x35ff98` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x3, 1)` | Bitwise AND |
| 81 | `0x35ff9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x35ff9c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x35ff9c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000018a, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x35ff9c` | **COPY** | `(unique, 0x1000018a, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 85 | `0x35ffa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x35ffa0` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 87 | `0x35ffa0` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc, 1)` | Bitwise AND |
| 88 | `0x35ffa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x35ffa4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x35ffa4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000018b, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x35ffa4` | **COPY** | `(unique, 0x1000018b, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 92 | `0x35ffa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x35ffa8` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 94 | `0x35ffa8` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x30, 1)` | Bitwise AND |
| 95 | `0x35ffac` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 96 | `0x35ffb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x35ffb0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000199, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x35ffb0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x35ffb0` | **COPY** | `(unique, 0x10000199, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 100 | `0x35ffb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x35ffb4` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 102 | `0x35ffb4` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc0, 1)` | Bitwise AND |
| 103 | `0x35ffb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x35ffb8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000018c, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x35ffb8` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x35ffb8` | **COPY** | `(unique, 0x1000018c, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 107 | `0x35ffbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x35ffbc` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 109 | `0x35ffbc` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x3, 1)` | Bitwise AND |
| 110 | `0x35ffc0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 111 | `0x35ffc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x35ffc4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000194, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x35ffc4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x35ffc4` | **COPY** | `(unique, 0x10000194, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 115 | `0x35ffc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 116 | `0x35ffc8` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 117 | `0x35ffc8` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc, 1)` | Bitwise AND |
| 118 | `0x35ffcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x35ffcc` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000018d, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x35ffcc` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x35ffcc` | **COPY** | `(unique, 0x1000018d, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 122 | `0x35ffd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x35ffd0` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 124 | `0x35ffd0` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x30, 1)` | Bitwise AND |
| 125 | `0x35ffd4` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 126 | `0x35ffd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x35ffd8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000195, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x35ffd8` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x35ffd8` | **COPY** | `(unique, 0x10000195, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 130 | `0x35ffdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x35ffdc` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 132 | `0x35ffdc` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc0, 1)` | Bitwise AND |
| 133 | `0x35ffe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x35ffe0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000018e, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x35ffe0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x35ffe0` | **COPY** | `(unique, 0x1000018e, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 137 | `0x35ffe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x35ffe4` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 139 | `0x35ffe4` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x3, 1)` | Bitwise AND |
| 140 | `0x35ffe8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 141 | `0x35ffec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x35ffec` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000196, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x35ffec` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 144 | `0x35ffec` | **COPY** | `(unique, 0x10000196, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 145 | `0x35fff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x35fff0` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 147 | `0x35fff0` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc, 1)` | Bitwise AND |
| 148 | `0x35fff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x35fff4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000018f, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x35fff4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x35fff4` | **COPY** | `(unique, 0x1000018f, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 152 | `0x35fff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 153 | `0x35fff8` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 154 | `0x35fff8` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x30, 1)` | Bitwise AND |
| 155 | `0x35fffc` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 156 | `0x360000` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x360000` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000197, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x360000` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 159 | `0x360000` | **COPY** | `(unique, 0x10000197, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 160 | `0x360004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 161 | `0x360004` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4d400, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 162 | `0x360004` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc0, 1)` | Bitwise AND |
| 163 | `0x360008` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x360008` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000190, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x360008` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x360008` | **COPY** | `(unique, 0x10000190, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 167 | `0x36000c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 168 | `0x36000c` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 169 | `0x36000c` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x3, 1)` | Bitwise AND |
| 170 | `0x360010` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 171 | `0x360014` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x360014` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000198, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x360014` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 174 | `0x360014` | **COPY** | `(unique, 0x10000198, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 175 | `0x360018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 176 | `0x360018` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 177 | `0x360018` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc, 1)` | Bitwise AND |
| 178 | `0x36001c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x36001c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000191, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x36001c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x36001c` | **COPY** | `(unique, 0x10000191, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 182 | `0x360020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 183 | `0x360020` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 184 | `0x360020` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x30, 1)` | Bitwise AND |
| 185 | `0x360024` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 186 | `0x360028` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x360028` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000193, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x360028` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 189 | `0x360028` | **COPY** | `(unique, 0x10000193, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 190 | `0x36002c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 191 | `0x36002c` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 192 | `0x36002c` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0xc0, 1)` | Bitwise AND |
| 193 | `0x360030` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x360030` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000192, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x360030` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x360030` | **COPY** | `(unique, 0x10000192, 1)` | `(register, 0x4078, 1)` | Direct copy/assignment of a value |
| 197 | `0x360034` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | Bitwise OR |
| 198 | `0x360038` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x360038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 200 | `0x360038` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x360038` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x360038` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x360038` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x360038` | **MULTIEQUAL** | `(register, 0x4038, 1)` | `(register, 0x4038, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x360038` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x360038` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x360038` | **MULTIEQUAL** | `(register, 0x4030, 1)` | `(register, 0x4030, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x36003c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x36003c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 210 | `0x360040` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x360040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 212 | `0x360044` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x360044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x360048` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x360048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x36004c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x36004c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x360050` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x360050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 220 | `0x360054` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 221 | `0x36005c` | **INT_AND** | `(unique, 0x1000009f, 2)` | `(unique, 0x100000a5, 2), (const, 0x1f, 2)` | Bitwise AND |
| 222 | `0x36005c` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x100000d7, 2), (unique, 0x1000009f, 2)` | Bitwise OR |
| 223 | `0x36005c` | **INT_AND** | `(unique, 0x100000d7, 2)` | `(unique, 0x100000af, 2), (const, 0x7fe0, 2)` | Bitwise AND |
| 224 | `0x360060` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x360060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 226 | `0x360064` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4098, 1)` | Store value to memory address |
| 227 | `0x360068` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x360068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 229 | `0x360068` | **SUBPIECE** | `(unique, 0x100000a5, 2)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x360068` | **SUBPIECE** | `(unique, 0x100000af, 2)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x360068` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 232 | `0x36006c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 233 | `0x36006c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x360070` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000049, 1)` | Zero-extend integer to a larger bit-width |
| 235 | `0x360070` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 236 | `0x360070` | **INT_RIGHT** | `(unique, 0x10000049, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x360074` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Bitwise AND |
| 238 | `0x360074` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x360078` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000004e, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x360078` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 241 | `0x360078` | **INT_RIGHT** | `(unique, 0x1000004e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x36007c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 243 | `0x36007c` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x360080` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000053, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x360080` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 246 | `0x360080` | **INT_RIGHT** | `(unique, 0x10000053, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x360084` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x360084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 249 | `0x360088` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x360088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x36008c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x36008c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 253 | `0x36008c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x36008c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 255 | `0x36008c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x36008c` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 257 | `0x360090` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 258 | `0x360090` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 259 | `0x360090` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x360090` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 261 | `0x360090` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x360090` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 263 | `0x360094` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x360094` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 265 | `0x360094` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x360094` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 267 | `0x360094` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x360094` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 269 | `0x360098` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 270 | `0x360098` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 271 | `0x360098` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x360098` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 273 | `0x360098` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x360098` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 275 | `0x36009c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x36009c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 277 | `0x36009c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000112, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x36009c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 279 | `0x36009c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x36009c` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 281 | `0x3600a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x3600a0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 283 | `0x3600a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3600a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 285 | `0x3600a0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3600a0` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 287 | `0x3600a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x3600a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 289 | `0x3600a8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000089, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x3600a8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 291 | `0x3600a8` | **INT_RIGHT** | `(unique, 0x10000089, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x3600ac` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 293 | `0x3600ac` | **INT_OR** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000b7, 1), (unique, 0x100000b8, 1)` | Bitwise OR |
| 294 | `0x3600b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4028, 4), (const, 0x3, 4)` | Bitwise AND |
| 295 | `0x3600b0` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x3600b4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 297 | `0x3600b4` | **INT_OR** | `(unique, 0x100000bb, 1)` | `(unique, 0x100000bd, 1), (unique, 0x100000be, 1)` | Bitwise OR |
| 298 | `0x3600b8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000005c, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3600b8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 300 | `0x3600b8` | **INT_RIGHT** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 301 | `0x3600bc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 302 | `0x3600bc` | **INT_OR** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c4, 1)` | Bitwise OR |
| 303 | `0x3600c0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000008a, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x3600c0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 305 | `0x3600c0` | **INT_RIGHT** | `(unique, 0x1000008a, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 306 | `0x3600c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 307 | `0x3600c4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 308 | `0x3600c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000122, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3600c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 310 | `0x3600c4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3600c4` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 312 | `0x3600c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 313 | `0x3600c8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 314 | `0x3600c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3600c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 316 | `0x3600c8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3600c8` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 318 | `0x3600cc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 319 | `0x3600cc` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 320 | `0x3600cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000132, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3600cc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 322 | `0x3600cc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3600cc` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 324 | `0x3600d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 325 | `0x3600d0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 326 | `0x3600d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3600d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 328 | `0x3600d0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3600d0` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 330 | `0x3600d4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 331 | `0x3600d4` | **INT_OR** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b5, 1), (unique, 0x100000b6, 1)` | Bitwise OR |
| 332 | `0x3600d8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000065, 1)` | Zero-extend integer to a larger bit-width |
| 333 | `0x3600d8` | **INT_RIGHT** | `(unique, 0x10000065, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 334 | `0x3600dc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Left bit shift |
| 335 | `0x3600dc` | **INT_OR** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000ca, 1)` | Bitwise OR |
| 336 | `0x3600e0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 337 | `0x3600e0` | **INT_OR** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000bb, 1), (unique, 0x100000bc, 1)` | Bitwise OR |
| 338 | `0x3600e4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000008b, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x3600e4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 340 | `0x3600e4` | **INT_RIGHT** | `(unique, 0x1000008b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x3600e8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x1000006a, 1)` | Zero-extend integer to a larger bit-width |
| 342 | `0x3600e8` | **INT_RIGHT** | `(unique, 0x1000006a, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 343 | `0x3600ec` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x1000006b, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x3600ec` | **INT_RIGHT** | `(unique, 0x1000006b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 345 | `0x3600f0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000008c, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x3600f0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 347 | `0x3600f0` | **INT_RIGHT** | `(unique, 0x1000008c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x3600f4` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x10000070, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x3600f4` | **INT_RIGHT** | `(unique, 0x10000070, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 350 | `0x3600f8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 351 | `0x3600f8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 352 | `0x3600f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000142, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3600f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 354 | `0x3600f8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3600f8` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 356 | `0x3600fc` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Bitwise AND |
| 357 | `0x360100` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Bitwise AND |
| 358 | `0x360104` | **INT_AND** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xc, 8)` | Bitwise AND |
| 359 | `0x360108` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x360108` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 361 | `0x360108` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014a, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x360108` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 363 | `0x360108` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x360108` | **CAST** | `(unique, 0x10000236, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 365 | `0x36010c` | **INT_AND** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xc, 8)` | Bitwise AND |
| 366 | `0x360110` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000152, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x360110` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 368 | `0x360110` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x360110` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 370 | `0x360114` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015a, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x360114` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000246, 8)` | Load value from memory address |
| 372 | `0x360114` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x360114` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 374 | `0x360118` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000162, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x360118` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8)` | Load value from memory address |
| 376 | `0x360118` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x360118` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 378 | `0x36011c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016a, 8), (register, 0x4028, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x36011c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000256, 8)` | Load value from memory address |
| 380 | `0x36011c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0x80c098, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x36011c` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 382 | `0x360120` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 383 | `0x360120` | **INT_OR** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000c1, 1), (unique, 0x100000c2, 1)` | Bitwise OR |
| 384 | `0x360124` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Left bit shift |
| 385 | `0x360124` | **INT_OR** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000c7, 1), (unique, 0x100000c8, 1)` | Bitwise OR |
| 386 | `0x360128` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 387 | `0x360128` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000b3, 1), (unique, 0x100000b4, 1)` | Bitwise OR |
| 388 | `0x36012c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 389 | `0x36012c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000b9, 1), (unique, 0x100000ba, 1)` | Bitwise OR |
| 390 | `0x360130` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 391 | `0x360130` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000bf, 1), (unique, 0x100000c0, 1)` | Bitwise OR |
| 392 | `0x360134` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Left bit shift |
| 393 | `0x360134` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000c5, 1), (unique, 0x100000c6, 1)` | Bitwise OR |
| 394 | `0x360138` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 395 | `0x36013c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x36013c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 397 | `0x36013c` | **SUBPIECE** | `(unique, 0x100000b4, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x36013c` | **SUBPIECE** | `(unique, 0x100000b6, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 399 | `0x36013c` | **SUBPIECE** | `(unique, 0x100000b7, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x36013c` | **SUBPIECE** | `(unique, 0x100000b8, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x360140` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x360140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 403 | `0x360140` | **SUBPIECE** | `(unique, 0x100000ba, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x360140` | **SUBPIECE** | `(unique, 0x100000bc, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 405 | `0x360140` | **SUBPIECE** | `(unique, 0x100000bd, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x360140` | **SUBPIECE** | `(unique, 0x100000be, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x360144` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x360144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 409 | `0x360144` | **SUBPIECE** | `(unique, 0x100000c0, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x360144` | **SUBPIECE** | `(unique, 0x100000c2, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x360144` | **SUBPIECE** | `(unique, 0x100000c3, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x360144` | **SUBPIECE** | `(unique, 0x100000c4, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x360148` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x360148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 415 | `0x360148` | **SUBPIECE** | `(unique, 0x100000c6, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x360148` | **SUBPIECE** | `(unique, 0x100000c8, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 417 | `0x360148` | **SUBPIECE** | `(unique, 0x100000c9, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x360148` | **SUBPIECE** | `(unique, 0x100000ca, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 419 | `0x36014c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x360150` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x360154` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x360154` | **CBRANCH** | `` | `(ram, 0x35ff50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 423 | `0x360164` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_XOR | Bitwise exclusive OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar31 | (unique, 0x3b200, 1) | ? | — | 1559 | 1578 | 19 |
| bVar31 | (unique, 0x3b200, 1) | ? | — | 1559 | 1597 | 38 |
| bVar31 | (unique, 0x3b200, 1) | ? | — | 1560 | 1574 | 14 |
| bVar31 | (unique, 0x3b200, 1) | ? | — | 1560 | 1596 | 36 |
| bVar31 | (unique, 0x3b200, 1) | ? | — | 1562 | 1565 | 3 |
| bVar31 | (unique, 0x3b200, 1) | ? | — | 1565 | 1566 | 1 |
| bVar31 | (unique, 0x5a100, 1) | ? | — | 1534 | 1562 | 28 |
| bVar31 | (unique, 0x10000190, 1) | ? | — | 1559 | 1631 | 72 |
| bVar31 | (unique, 0x10000191, 1) | ? | — | 1560 | 1632 | 72 |
| bVar31 | (unique, 0x10000193, 1) | ? | — | 1565 | 1634 | 69 |
| bVar31 | (register, 0x4098, 1) | ? | — | 267 | 1534 | 1267 |
| bVar31 | (register, 0x4098, 1) | ? | — | 1532 | 1534 | 2 |
| uVar30 | (register, 0x4090, 8) | ? | — | 174 | 1620 | 1446 |
| bVar29 | (register, 0x4078, 1) | ? | — | 1554 | 1633 | 79 |
| bVar28 | (register, 0x4068, 1) | ? | — | 1567 | 1640 | 73 |
| uVar32 | (register, 0x4040, 8) | ? | — | 492 | 1169 | 677 |
| uVar32 | (register, 0x4040, 8) | ? | — | 492 | 1169 | 677 |
| uVar32 | (register, 0x40a0, 8) | ? | — | 101 | 1169 | 1068 |
| iVar7 | (unique, 0x49a00, 4) | ? | — | 341 | 370 | 29 |
| uVar6 | (unique, 0x49a00, 4) | ? | — | 335 | 1437 | 1102 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 323 | 1431 | 1108 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 311 | 1425 | 1114 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 438 | 474 | 36 |
| width | (register, 0x4000, 4) | ? | — | 26 | 1624 | 1598 |
| height | (register, 0x4008, 4) | ? | — | 59 | 1622 | 1563 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 403 | 412 | 9 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 397 | 409 | 12 |
| imgData | (register, 0x4010, 8) | ? | — | 1646 | 1646 | 0 |
| uVar8 | (unique, 0x49a00, 4) | ? | — | 391 | 1443 | 1052 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 1561 | 1562 | 1 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 1561 | 1595 | 34 |
| bVar3 | (unique, 0x10000192, 1) | ? | — | 1561 | 1633 | 72 |
| iVar2 | (unique, 0x26500, 4) | ? | — | 83 | 948 | 865 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 100 | 948 | 848 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 98 | 948 | 850 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 329 | 359 | 30 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 54 | 949 | 895 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 100 | 949 | 849 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 66 | 949 | 883 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 317 | 354 | 37 |
| bVar23 | (unique, 0x3b200, 1) | ? | — | 1571 | 1582 | 11 |
| bVar23 | (unique, 0x3b200, 1) | ? | — | 1571 | 1585 | 14 |
| bVar23 | (unique, 0x4a100, 1) | ? | — | 305 | 1405 | 1100 |
| bVar23 | (unique, 0x4d400, 1) | ? | — | 542 | 1484 | 942 |
| bVar23 | (unique, 0x5a100, 1) | ? | — | 1537 | 1582 | 45 |
| bVar23 | (unique, 0x10000196, 1) | ? | — | 1571 | 1637 | 66 |
| bVar23 | (register, 0x4028, 1) | ? | — | 303 | 1537 | 1234 |
| bVar23 | (register, 0x4028, 1) | ? | — | 1535 | 1537 | 2 |
| bVar22 | (unique, 0x3b200, 1) | ? | — | 1549 | 1552 | 3 |
| bVar22 | (unique, 0x3b200, 1) | ? | — | 1552 | 1553 | 1 |
| bVar22 | (unique, 0x3b200, 1) | ? | — | 1556 | 1590 | 34 |
| bVar22 | (unique, 0x3b200, 1) | ? | — | 1556 | 1600 | 44 |
| bVar22 | (unique, 0x3b200, 1) | ? | — | 1570 | 1586 | 16 |
| bVar22 | (unique, 0x3b200, 1) | ? | — | 1570 | 1589 | 19 |
| bVar22 | (unique, 0x5a100, 1) | ? | — | 1525 | 1586 | 61 |
| bVar22 | (unique, 0x1000018c, 1) | ? | — | 1552 | 1627 | 75 |
| bVar22 | (unique, 0x1000018d, 1) | ? | — | 1556 | 1628 | 72 |
| bVar22 | (unique, 0x10000195, 1) | ? | — | 1570 | 1636 | 66 |
| bVar22 | (register, 0x4020, 1) | ? | — | 232 | 1525 | 1293 |
| bVar22 | (register, 0x4020, 1) | ? | — | 1523 | 1525 | 2 |
| bVar21 | (unique, 0x3b200, 1) | ? | — | 1569 | 1590 | 21 |
| bVar21 | (unique, 0x3b200, 1) | ? | — | 1569 | 1593 | 24 |
| bVar21 | (unique, 0x4a100, 1) | ? | — | 240 | 1404 | 1164 |
| bVar21 | (unique, 0x4d400, 1) | ? | — | 539 | 1470 | 931 |
| bVar21 | (unique, 0x5a100, 1) | ? | — | 1522 | 1590 | 68 |
| bVar21 | (unique, 0x10000194, 1) | ? | — | 1569 | 1635 | 66 |
| bVar21 | (register, 0x4018, 1) | ? | — | 229 | 1522 | 1293 |
| bVar21 | (register, 0x4018, 1) | ? | — | 1520 | 1522 | 2 |
| bVar20 | (unique, 0x3b200, 1) | ? | — | 598 | 1548 | 950 |
| bVar20 | (unique, 0x3b200, 1) | ? | — | 1547 | 1548 | 1 |
| bVar20 | (unique, 0x3b200, 1) | ? | — | 1549 | 1602 | 53 |
| bVar20 | (unique, 0x3b200, 1) | ? | — | 1602 | 1603 | 1 |
| bVar20 | (unique, 0x5a100, 1) | ? | — | 1528 | 1549 | 21 |
| bVar20 | (unique, 0x1000018b, 1) | ? | — | 1548 | 1626 | 78 |
| bVar20 | (unique, 0x10000199, 1) | ? | — | 1602 | 1640 | 38 |
| bVar20 | (register, 0x4010, 1) | ? | — | 244 | 1528 | 1284 |
| bVar20 | (register, 0x4010, 1) | ? | — | 1526 | 1528 | 2 |
| pbVar27 | (unique, 0x23700, 8) | ? | — | 1180 | 1647 | 467 |
| pbVar27 | (unique, 0x23700, 8) | ? | — | 515 | 1180 | 665 |
| pbVar27 | (register, 0x4050, 8) | ? | — | 173 | 1180 | 1007 |
| pbVar26 | (unique, 0x23700, 8) | ? | — | 1175 | 1645 | 470 |
| pbVar26 | (unique, 0x23700, 8) | ? | — | 508 | 1175 | 667 |
| pbVar26 | (register, 0x4048, 8) | ? | — | 196 | 1175 | 979 |
| bVar25 | (unique, 0x3b200, 1) | ? | — | 1573 | 1574 | 1 |
| bVar25 | (unique, 0x3b200, 1) | ? | — | 1573 | 1577 | 4 |
| bVar25 | (unique, 0x4d400, 1) | ? | — | 545 | 1498 | 953 |
| bVar25 | (unique, 0x5a100, 1) | ? | — | 1531 | 1574 | 43 |
| bVar25 | (unique, 0x10000198, 1) | ? | — | 1573 | 1639 | 66 |
| bVar25 | (register, 0x4038, 1) | ? | — | 264 | 1531 | 1267 |
| bVar25 | (register, 0x4038, 1) | ? | — | 1529 | 1531 | 2 |
| bVar24 | (unique, 0x3b200, 1) | ? | — | 1557 | 1586 | 29 |
| bVar24 | (unique, 0x3b200, 1) | ? | — | 1557 | 1599 | 42 |
| bVar24 | (unique, 0x3b200, 1) | ? | — | 1558 | 1582 | 24 |
| bVar24 | (unique, 0x3b200, 1) | ? | — | 1558 | 1598 | 40 |
| bVar24 | (unique, 0x3b200, 1) | ? | — | 1572 | 1578 | 6 |
| bVar24 | (unique, 0x3b200, 1) | ? | — | 1572 | 1581 | 9 |
| bVar24 | (unique, 0x5a100, 1) | ? | — | 1540 | 1578 | 38 |
| bVar24 | (unique, 0x1000018e, 1) | ? | — | 1557 | 1629 | 72 |
| bVar24 | (unique, 0x1000018f, 1) | ? | — | 1558 | 1630 | 72 |
| bVar24 | (unique, 0x10000197, 1) | ? | — | 1572 | 1638 | 66 |
| bVar24 | (register, 0x4030, 1) | ? | — | 345 | 1540 | 1195 |
| bVar24 | (register, 0x4030, 1) | ? | — | 1538 | 1540 | 2 |
| iVar15 | (unique, 0x49a00, 4) | ? | — | 472 | 489 | 17 |
| iVar14 | (unique, 0x49a00, 4) | ? | — | 466 | 486 | 20 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 460 | 483 | 23 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 447 | 477 | 30 |
| bVar19 | (unique, 0x3b200, 1) | ? | — | 598 | 1545 | 947 |
| bVar19 | (unique, 0x3b200, 1) | ? | — | 1544 | 1545 | 1 |
| bVar19 | (unique, 0x4a100, 1) | ? | — | 234 | 1402 | 1168 |
| bVar19 | (unique, 0x5a100, 1) | ? | — | 598 | 1519 | 921 |
| bVar19 | (unique, 0x1000018a, 1) | ? | — | 1545 | 1625 | 80 |
| bVar19 | (register, 0x4008, 1) | ? | — | 226 | 1519 | 1293 |
| bVar19 | (register, 0x4008, 1) | ? | — | 1517 | 1519 | 2 |
| pvVar18 | (register, 0x4000, 8) | ? | — | 119 | 1644 | 1525 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 947 | 1641 | 694 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 946 | 1642 | 696 |
| uVar17 | (unique, 0x55e00, 4) | ? | — | 100 | 1643 | 1543 |
| uVar17 | (unique, 0x1000017a, 4) | ? | — | 946 | 1621 | 675 |
| uVar17 | (unique, 0x1000017e, 4) | ? | — | 946 | 1622 | 676 |
| uVar17 | (unique, 0x10000182, 4) | ? | — | 947 | 1623 | 676 |
| uVar17 | (unique, 0x10000186, 4) | ? | — | 947 | 1624 | 677 |
| bVar16 | (unique, 0x4a100, 1) | ? | — | 548 | 1512 | 964 |
| bVar16 | (unique, 0x4a100, 1) | ? | — | 237 | 1403 | 1166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | int | 1 |
| height | int | 1 |
| imgData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar18 | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar31 | (unique, 0x3b200, 1) | 0x360008 | INT_OR@0x360010 |
| bVar31 | (unique, 0x3b200, 1) | 0x36001c | INT_OR@0x360024 |
| bVar31 | (unique, 0x3b200, 1) | 0x360028 | INT_OR@0x360034 |
| bVar31 | (register, 0x4098, 1) | 0x360038 | STORE@0x360064 |
| uVar32 | (register, 0x4040, 8) | 0x35ff50 | INT_SUB@0x360138 |
| bVar3 | (unique, 0x3b200, 1) | 0x360030 | INT_OR@0x360034 |
| iVar2 | (unique, 0x3c500, 4) | 0x35ff08 | INT_MULT@0x35ff0c |
| iVar1 | (unique, 0x3c500, 4) | 0x35fef4 | INT_MULT@0x35ff0c |
| bVar23 | (unique, 0x3b200, 1) | 0x35ffec | INT_OR@0x35fffc |
| bVar23 | (register, 0x4028, 1) | 0x360038 | STORE@0x360084 |
| bVar22 | (unique, 0x3b200, 1) | 0x35ffb8 | INT_OR@0x35ffc0 |
| bVar22 | (unique, 0x3b200, 1) | 0x35ffcc | INT_OR@0x35ffd4 |
| bVar22 | (unique, 0x3b200, 1) | 0x35ffd8 | INT_OR@0x35ffe8 |
| bVar22 | (register, 0x4020, 1) | 0x360038 | STORE@0x360040 |
| bVar21 | (unique, 0x3b200, 1) | 0x35ffc4 | INT_OR@0x35ffd4 |
| bVar21 | (register, 0x4018, 1) | 0x360038 | STORE@0x36003c |
| bVar20 | (unique, 0x3b200, 1) | 0x35ffa4 | INT_OR@0x35ffac |
| bVar20 | (unique, 0x3b200, 1) | 0x35ffb0 | INT_OR@0x35ffc0 |
| bVar20 | (register, 0x4010, 1) | 0x360038 | STORE@0x360050 |
| pbVar27 | (register, 0x4050, 8) | 0x35ff50 | PTRADD@0x35ff50, PTRADD@0x35ff88, PTRADD@0x35ff8c, PTRADD@0x35ff90, LOAD@0x35ff94, PTRA... |
| pbVar26 | (register, 0x4048, 8) | 0x35ff50 | PTRADD@0x35ff5c, PTRADD@0x360038, PTRADD@0x36003c, PTRADD@0x360040, PTRADD@0x360044, PT... |
| bVar25 | (unique, 0x3b200, 1) | 0x360014 | INT_OR@0x360024 |
| bVar25 | (register, 0x4038, 1) | 0x360038 | STORE@0x360060 |
| bVar24 | (unique, 0x3b200, 1) | 0x35ffe0 | INT_OR@0x35ffe8 |
| bVar24 | (unique, 0x3b200, 1) | 0x35fff4 | INT_OR@0x35fffc |
| bVar24 | (unique, 0x3b200, 1) | 0x360000 | INT_OR@0x360010 |
| bVar24 | (register, 0x4030, 1) | 0x360038 | STORE@0x3600a4 |
| bVar19 | (unique, 0x3b200, 1) | 0x35ff9c | INT_OR@0x35ffac |
| bVar19 | (register, 0x4008, 1) | 0x360038 | STORE@0x360038 |
| uVar17 | (unique, 0x3b200, 4) | 0x35fee4 | CAST@0x35feec |
| uVar17 | (unique, 0x3b200, 4) | 0x35fefc | CAST@0x35ff00 |

### SSA Def-Use Graph

Nodes: 123 | Edges: 315

## Decompiler AST

Nodes: 896 | Edges: 895

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35fecc | — |
| block_1 | BlockNode | B1 | 0x35fee4 | — |
| block_2 | BlockNode | B2 | 0x35fee4 | — |
| block_3 | BlockNode | B3 | 0x35fef4 | — |
| block_4 | BlockNode | B4 | 0x35fef4 | — |
| block_5 | BlockNode | B5 | 0x35fefc | — |
| block_6 | BlockNode | B6 | 0x35fefc | — |
| block_7 | BlockNode | B7 | 0x35ff08 | — |
| block_8 | BlockNode | B8 | 0x35ff08 | — |
| block_9 | BlockNode | B9 | 0x35ff24 | — |
| block_10 | BlockNode | B10 | 0x35ff50 | — |
| block_11 | BlockNode | B11 | 0x35ff88 | — |
| block_12 | BlockNode | B12 | 0x35ff9c | — |
| block_13 | BlockNode | B13 | 0x35ff9c | — |
| block_14 | BlockNode | B14 | 0x35ffa4 | — |
| block_15 | BlockNode | B15 | 0x35ffa4 | — |
| block_16 | BlockNode | B16 | 0x35ffb0 | — |
| block_17 | BlockNode | B17 | 0x35ffb0 | — |
| block_18 | BlockNode | B18 | 0x35ffb8 | — |
| block_19 | BlockNode | B19 | 0x35ffb8 | — |
| block_20 | BlockNode | B20 | 0x35ffc4 | — |
| block_21 | BlockNode | B21 | 0x35ffc4 | — |
| block_22 | BlockNode | B22 | 0x35ffcc | — |
| block_23 | BlockNode | B23 | 0x35ffcc | — |
| block_24 | BlockNode | B24 | 0x35ffd8 | — |
| block_25 | BlockNode | B25 | 0x35ffd8 | — |
| block_26 | BlockNode | B26 | 0x35ffe0 | — |
| block_27 | BlockNode | B27 | 0x35ffe0 | — |
| block_28 | BlockNode | B28 | 0x35ffec | — |
| block_29 | BlockNode | B29 | 0x35ffec | — |
| block_30 | BlockNode | B30 | 0x35fff4 | — |
| block_31 | BlockNode | B31 | 0x35fff4 | — |
| block_32 | BlockNode | B32 | 0x360000 | — |
| block_33 | BlockNode | B33 | 0x360000 | — |
| block_34 | BlockNode | B34 | 0x360008 | — |
| block_35 | BlockNode | B35 | 0x360008 | — |
| block_36 | BlockNode | B36 | 0x360014 | — |
| block_37 | BlockNode | B37 | 0x360014 | — |
| block_38 | BlockNode | B38 | 0x36001c | — |
| block_39 | BlockNode | B39 | 0x36001c | — |
| block_40 | BlockNode | B40 | 0x360028 | — |
| block_41 | BlockNode | B41 | 0x360028 | — |
| block_42 | BlockNode | B42 | 0x360030 | — |
| block_43 | BlockNode | B43 | 0x360030 | — |
| block_44 | BlockNode | B44 | 0x35ff64 | — |
| block_45 | BlockNode | B45 | 0x360038 | — |
| block_46 | BlockNode | B46 | 0x360158 | — |
| stmt_0 | StmtNode | assignment | 0x35fedc | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35fee0 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x35fee4 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x35fee4 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000182, 4), (unique, 0x10000186, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35fee4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000182, 4) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35fee4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000186, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35fee8 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35feec | 7 |
| expr_15 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000019a, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35feec | 8 |
| expr_17 | ExprNode | (unique, 0x1000019a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35fef0 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35fef4 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35fef4 | 11 |
| expr_23 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35fef4 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35fef8 | 13 |
| expr_27 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x35fefc | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35fefc | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000017a, 4), (unique, 0x1000017e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35fefc | 16 |
| expr_33 | ExprNode | (unique, 0x1000017a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35fefc | 17 |
| expr_35 | ExprNode | (unique, 0x1000017e, 4) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ff00 | 18 |
| expr_37 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000019e, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35ff00 | 19 |
| expr_39 | ExprNode | (unique, 0x1000019e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35ff04 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x35ff08 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x35ff08 | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35ff08 | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 4) (unique, 0x26500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35ff0c | 24 |
| expr_49 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35ff0c | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (unique, 0x55e00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35ff10 | 26 |
| expr_53 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ff10 | 27 |
| expr_55 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000001d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35ff10 | 28 |
| expr_57 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35ff10 | 29 |
| expr_59 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35ff10 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ff10 | 31 |
| expr_63 | ExprNode | (unique, 0x1000001d, 4) (unique, 0x55e00, 4), (const, 0x1f, 8) | — | — |
| stmt_64 | StmtNode | call | 0x35ff18 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35ff20 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100001a2, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x35ff20 | 34 |
| expr_69 | ExprNode | None (ram, 0x360158, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x35ff20 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a2, 4) (unique, 0x55e00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35ff2c | 36 |
| expr_73 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35ff2c | 37 |
| expr_75 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35ff2c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35ff30 | 39 |
| expr_79 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35ff30 | 40 |
| expr_81 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4010, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35ff30 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001be, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35ff3c | 42 |
| expr_85 | ExprNode | (register, 0x4068, 1) (const, 0xf, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x35ff3c | 43 |
| expr_87 | ExprNode | (register, 0x4068, 1) (const, 0xf, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x35ff44 | 44 |
| expr_89 | ExprNode | (register, 0x4078, 1) (const, 0xf0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x35ff44 | 45 |
| expr_91 | ExprNode | (register, 0x4078, 1) (const, 0xf0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x35ff50 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_94 | StmtNode | load | 0x35ff50 | 47 |
| expr_95 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35ff50 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35ff50 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35ff50 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35ff50 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35ff54 | 52 |
| expr_105 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x10000079, 4), (const, 0xffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35ff58 | 53 |
| expr_107 | ExprNode | (unique, 0x9700, 4) (register, 0x4090, 4), (const, 0xffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35ff58 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (unique, 0x100000cb, 4), (unique, 0x9700, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35ff58 | 55 |
| expr_111 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35ff58 | 56 |
| expr_113 | ExprNode | (unique, 0x10000079, 4) (unique, 0x10000172, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35ff58 | 57 |
| expr_115 | ExprNode | (unique, 0x10000172, 8) (register, 0x4090, 8), (const, 0x10, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35ff5c | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | store | 0x35ff5c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x4090, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35ff5c | 60 |
| expr_121 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x35ff60 | 61 |
| expr_123 | ExprNode | None (ram, 0x35ff88, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x35ff64 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 1) (const, 0xff, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x35ff68 | 63 |
| expr_127 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x35ff6c | 64 |
| expr_129 | ExprNode | (register, 0x4018, 1) (const, 0xff, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x35ff70 | 65 |
| expr_131 | ExprNode | (register, 0x4020, 1) (const, 0xff, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x35ff74 | 66 |
| expr_133 | ExprNode | (register, 0x4028, 1) (const, 0xff, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x35ff78 | 67 |
| expr_135 | ExprNode | (register, 0x4030, 1) (const, 0xff, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x35ff7c | 68 |
| expr_137 | ExprNode | (register, 0x4038, 1) (const, 0xff, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x35ff80 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 1) (const, 0xff, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x35ff84 | 70 |
| expr_141 | ExprNode | None (ram, 0x360038, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x35ff88 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_144 | StmtNode | load | 0x35ff88 | 72 |
| expr_145 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35ff8c | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_148 | StmtNode | load | 0x35ff8c | 74 |
| expr_149 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35ff90 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_152 | StmtNode | load | 0x35ff90 | 76 |
| expr_153 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x35ff94 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35ff98 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x35ff98 | 79 |
| expr_159 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x35ff98 | 80 |
| expr_161 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x3, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x35ff9c | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x35ff9c | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x35ff9c | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000018a, 1), (unique, 0x3b200, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x35ff9c | 84 |
| expr_169 | ExprNode | (unique, 0x1000018a, 1) (register, 0x4068, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x35ffa0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x35ffa0 | 86 |
| expr_173 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x35ffa0 | 87 |
| expr_175 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x35ffa4 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x35ffa4 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x35ffa4 | 90 |
| expr_181 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000018b, 1), (unique, 0x3b200, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x35ffa4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000018b, 1) (register, 0x4078, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x35ffa8 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x35ffa8 | 93 |
| expr_187 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x35ffa8 | 94 |
| expr_189 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x30, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x35ffac | 95 |
| expr_191 | ExprNode | (unique, 0x5a100, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x35ffb0 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x35ffb0 | 97 |
| expr_195 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000199, 1), (unique, 0x3b200, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x35ffb0 | 98 |
| expr_197 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x35ffb0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000199, 1) (register, 0x4068, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x35ffb4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x35ffb4 | 101 |
| expr_203 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x35ffb4 | 102 |
| expr_205 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x35ffb8 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x35ffb8 | 104 |
| expr_209 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000018c, 1), (unique, 0x3b200, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x35ffb8 | 105 |
| expr_211 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x35ffb8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000018c, 1) (register, 0x4078, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x35ffbc | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x35ffbc | 108 |
| expr_217 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x35ffbc | 109 |
| expr_219 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x3, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x35ffc0 | 110 |
| expr_221 | ExprNode | (unique, 0x5a100, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x35ffc4 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x35ffc4 | 112 |
| expr_225 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000194, 1), (unique, 0x3b200, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x35ffc4 | 113 |
| expr_227 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x35ffc4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000194, 1) (register, 0x4068, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x35ffc8 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x35ffc8 | 116 |
| expr_233 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x35ffc8 | 117 |
| expr_235 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x35ffcc | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x35ffcc | 119 |
| expr_239 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000018d, 1), (unique, 0x3b200, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x35ffcc | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x35ffcc | 121 |
| expr_243 | ExprNode | (unique, 0x1000018d, 1) (register, 0x4078, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x35ffd0 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x35ffd0 | 123 |
| expr_247 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x35ffd0 | 124 |
| expr_249 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x30, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x35ffd4 | 125 |
| expr_251 | ExprNode | (unique, 0x5a100, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x35ffd8 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x35ffd8 | 127 |
| expr_255 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000195, 1), (unique, 0x3b200, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x35ffd8 | 128 |
| expr_257 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x35ffd8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000195, 1) (register, 0x4068, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x35ffdc | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x35ffdc | 131 |
| expr_263 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x35ffdc | 132 |
| expr_265 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x35ffe0 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x35ffe0 | 134 |
| expr_269 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000018e, 1), (unique, 0x3b200, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x35ffe0 | 135 |
| expr_271 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x35ffe0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000018e, 1) (register, 0x4078, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x35ffe4 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x35ffe4 | 138 |
| expr_277 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x35ffe4 | 139 |
| expr_279 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x3, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x35ffe8 | 140 |
| expr_281 | ExprNode | (unique, 0x5a100, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x35ffec | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x35ffec | 142 |
| expr_285 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000196, 1), (unique, 0x3b200, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x35ffec | 143 |
| expr_287 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x35ffec | 144 |
| expr_289 | ExprNode | (unique, 0x10000196, 1) (register, 0x4068, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x35fff0 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x35fff0 | 146 |
| expr_293 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x35fff0 | 147 |
| expr_295 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x35fff4 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x35fff4 | 149 |
| expr_299 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000018f, 1), (unique, 0x3b200, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x35fff4 | 150 |
| expr_301 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x35fff4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000018f, 1) (register, 0x4078, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x35fff8 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x35fff8 | 153 |
| expr_307 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x35fff8 | 154 |
| expr_309 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x30, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x35fffc | 155 |
| expr_311 | ExprNode | (unique, 0x5a100, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x360000 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x360000 | 157 |
| expr_315 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000197, 1), (unique, 0x3b200, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x360000 | 158 |
| expr_317 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x360000 | 159 |
| expr_319 | ExprNode | (unique, 0x10000197, 1) (register, 0x4068, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x360004 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x360004 | 161 |
| expr_323 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4d400, 1), (const, 0xff, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x360004 | 162 |
| expr_325 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x360008 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x360008 | 164 |
| expr_329 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000190, 1), (unique, 0x3b200, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x360008 | 165 |
| expr_331 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x360008 | 166 |
| expr_333 | ExprNode | (unique, 0x10000190, 1) (register, 0x4078, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x36000c | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x36000c | 168 |
| expr_337 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x36000c | 169 |
| expr_339 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x3, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x360010 | 170 |
| expr_341 | ExprNode | (unique, 0x5a100, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x360014 | 171 |
| expr_343 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x360014 | 172 |
| expr_345 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000198, 1), (unique, 0x3b200, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x360014 | 173 |
| expr_347 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x360014 | 174 |
| expr_349 | ExprNode | (unique, 0x10000198, 1) (register, 0x4068, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x360018 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x360018 | 176 |
| expr_353 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x360018 | 177 |
| expr_355 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x36001c | 178 |
| expr_357 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x36001c | 179 |
| expr_359 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000191, 1), (unique, 0x3b200, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x36001c | 180 |
| expr_361 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x36001c | 181 |
| expr_363 | ExprNode | (unique, 0x10000191, 1) (register, 0x4078, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x360020 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x360020 | 183 |
| expr_367 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x360020 | 184 |
| expr_369 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x30, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x360024 | 185 |
| expr_371 | ExprNode | (unique, 0x5a100, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x360028 | 186 |
| expr_373 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x360028 | 187 |
| expr_375 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000193, 1), (unique, 0x3b200, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x360028 | 188 |
| expr_377 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x360028 | 189 |
| expr_379 | ExprNode | (unique, 0x10000193, 1) (register, 0x4068, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x36002c | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x36002c | 191 |
| expr_383 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x36002c | 192 |
| expr_385 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0xc0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x360030 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x360030 | 194 |
| expr_389 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000192, 1), (unique, 0x3b200, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x360030 | 195 |
| expr_391 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x360030 | 196 |
| expr_393 | ExprNode | (unique, 0x10000192, 1) (register, 0x4078, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x360034 | 197 |
| expr_395 | ExprNode | (unique, 0x5a100, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x360038 | 198 |
| expr_397 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_398 | StmtNode | store | 0x360038 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x360038 | 200 |
| expr_401 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (unique, 0x5a100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x360038 | 201 |
| expr_403 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (unique, 0x5a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x360038 | 202 |
| expr_405 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 1), (unique, 0x5a100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x360038 | 203 |
| expr_407 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (unique, 0x5a100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x360038 | 204 |
| expr_409 | ExprNode | (register, 0x4038, 1) (register, 0x4038, 1), (unique, 0x5a100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x360038 | 205 |
| expr_411 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (unique, 0x5a100, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x360038 | 206 |
| expr_413 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (unique, 0x5a100, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x360038 | 207 |
| expr_415 | ExprNode | (register, 0x4030, 1) (register, 0x4030, 1), (unique, 0x5a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x36003c | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_418 | StmtNode | store | 0x36003c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x360040 | 210 |
| expr_421 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_422 | StmtNode | store | 0x360040 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x360044 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | load | 0x360044 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x360048 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | load | 0x360048 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x36004c | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | load | 0x36004c | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x360050 | 218 |
| expr_437 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_438 | StmtNode | store | 0x360050 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x360054 | 220 |
| expr_441 | ExprNode | (unique, 0x82400, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x36005c | 221 |
| expr_443 | ExprNode | (unique, 0x1000009f, 2) (unique, 0x100000a5, 2), (const, 0x1f, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x36005c | 222 |
| expr_445 | ExprNode | (unique, 0x74f00, 2) (unique, 0x100000d7, 2), (unique, 0x1000009f, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x36005c | 223 |
| expr_447 | ExprNode | (unique, 0x100000d7, 2) (unique, 0x100000af, 2), (const, 0x7fe0, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x360060 | 224 |
| expr_449 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_450 | StmtNode | store | 0x360060 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4038, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35fedc | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x35fee0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 2 | 0x35fee4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 3 | 0x35fee4 | (unique, 0x3b200, 4) = phi((unique, 0x10000182, 4), (unique, 0x10000186, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000182, 4), (unique, 0x10000186, 4) | inferred |
| 4 | 0x35fee4 | (unique, 0x10000182, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000182, 4) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x35fee4 | (unique, 0x10000186, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000186, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x35fee8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 7 | 0x35feec | (unique, 0x26500, 4) = int_sright((unique, 0x1000019a, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x1000019a, 4), (const, 0x2, 4) | inferred |
| 8 | 0x35feec | (unique, 0x1000019a, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000019a, 4) | (unique, 0x3b200, 4) | inferred |
| 9 | 0x35fef0 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 10 | 0x35fef4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 11 | 0x35fef4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x35fef4 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 13 | 0x35fef8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x35fefc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 15 | 0x35fefc | (unique, 0x3b200, 4) = phi((unique, 0x1000017a, 4), (unique, 0x1000017e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000017a, 4), (unique, 0x1000017e, 4) | inferred |
| 16 | 0x35fefc | (unique, 0x1000017a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000017a, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x35fefc | (unique, 0x1000017e, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000017e, 4) | (register, 0x4008, 4) | inferred |
| 18 | 0x35ff00 | (unique, 0x26500, 4) = int_sright((unique, 0x1000019e, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x1000019e, 4), (const, 0x2, 4) | inferred |
| 19 | 0x35ff00 | (unique, 0x1000019e, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000019e, 4) | (unique, 0x3b200, 4) | inferred |
| 20 | 0x35ff04 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 21 | 0x35ff08 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 22 | 0x35ff08 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x35ff08 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 24 | 0x35ff0c | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 25 | 0x35ff0c | (register, 0x40a0, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x40a0, 8) | (unique, 0x55e00, 4) | inferred |
| 26 | 0x35ff10 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 27 | 0x35ff10 | (unique, 0x67600, 8) = int_zext((unique, 0x1000001d, 4)) | (unique, 0x67600, 8) | (unique, 0x1000001d, 4) | inferred |
| 28 | 0x35ff10 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 29 | 0x35ff10 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 30 | 0x35ff10 | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 31 | 0x35ff10 | (unique, 0x1000001d, 4) = int_right((unique, 0x55e00, 4), (const, 0x1f, 8)) | (unique, 0x1000001d, 4) | (unique, 0x55e00, 4), (const, 0x1f, 8) | inferred |
| 32 | 0x35ff18 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x35ff20 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100001a2, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100001a2, 4) | inferred |
| 34 | 0x35ff20 | if ((unique, 0x2400, 1)) goto (ram, 0x360158, 1) |  | (ram, 0x360158, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x35ff20 | (unique, 0x100001a2, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100001a2, 4) | (unique, 0x55e00, 4) | inferred |
| 36 | 0x35ff2c | (unique, 0x100001ae, 8) = (unique, 0x100001a6, 8) + (const, 0x7, 8) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x7, 8) | exact |
| 37 | 0x35ff2c | (unique, 0x100001a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x35ff2c | (unique, 0x23700, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ae, 8) | inferred |
| 39 | 0x35ff30 | (unique, 0x100001be, 8) = (unique, 0x100001b6, 8) + (const, 0x7, 8) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x7, 8) | exact |
| 40 | 0x35ff30 | (unique, 0x100001b6, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001b6, 8) | (register, 0x4010, 8) | inferred |
| 41 | 0x35ff30 | (unique, 0x23700, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x23700, 8) | (unique, 0x100001be, 8) | inferred |
| 42 | 0x35ff3c | (register, 0x4068, 1) = copy((const, 0xf, 1)) | (register, 0x4068, 1) | (const, 0xf, 1) | inferred |
| 43 | 0x35ff3c | (register, 0x4068, 1) = copy((const, 0xf, 1)) | (register, 0x4068, 1) | (const, 0xf, 1) | inferred |
| 44 | 0x35ff44 | (register, 0x4078, 1) = copy((const, 0xf0, 1)) | (register, 0x4078, 1) | (const, 0xf0, 1) | inferred |
| 45 | 0x35ff44 | (register, 0x4078, 1) = copy((const, 0xf0, 1)) | (register, 0x4078, 1) | (const, 0xf0, 1) | inferred |
| 46 | 0x35ff50 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 47 | 0x35ff50 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 48 | 0x35ff50 | (register, 0x4040, 8) = phi((register, 0x40a0, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x40a0, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x35ff50 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x35ff50 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x35ff50 | (unique, 0x100001c6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c6, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x35ff54 | (unique, 0x100000cb, 4) = int_and((unique, 0x10000079, 4), (const, 0xffff, 4)) | (unique, 0x100000cb, 4) | (unique, 0x10000079, 4), (const, 0xffff, 4) | inferred |
| 53 | 0x35ff58 | (unique, 0x9700, 4) = int_and((register, 0x4090, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4090, 4), (const, 0xffff, 4) | inferred |
| 54 | 0x35ff58 | (register, 0x105, 1) = int_less((unique, 0x100000cb, 4), (unique, 0x9700, 4)) | (register, 0x105, 1) | (unique, 0x100000cb, 4), (unique, 0x9700, 4) | inferred |
| 55 | 0x35ff58 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 56 | 0x35ff58 | (unique, 0x10000079, 4) = subpiece((unique, 0x10000172, 8), (const, 0x0, 4)) | (unique, 0x10000079, 4) | (unique, 0x10000172, 8), (const, 0x0, 4) | inferred |
| 57 | 0x35ff58 | (unique, 0x10000172, 8) = int_right((register, 0x4090, 8), (const, 0x10, 4)) | (unique, 0x10000172, 8) | (register, 0x4090, 8), (const, 0x10, 4) | inferred |
| 58 | 0x35ff5c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x35ff5c | *((unique, 0x100001ce, 8)) = (register, 0x4090, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x4090, 8) | exact |
| 60 | 0x35ff5c | (unique, 0x100001ce, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001ce, 8) | (unique, 0xcb00, 8) | inferred |
| 61 | 0x35ff60 | if ((register, 0x105, 1)) goto (ram, 0x35ff88, 1) |  | (ram, 0x35ff88, 1), (register, 0x105, 1) | inferred |
| 62 | 0x35ff64 | (register, 0x4008, 1) = copy((const, 0xff, 1)) | (register, 0x4008, 1) | (const, 0xff, 1) | inferred |
| 63 | 0x35ff68 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 64 | 0x35ff6c | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 65 | 0x35ff70 | (register, 0x4020, 1) = copy((const, 0xff, 1)) | (register, 0x4020, 1) | (const, 0xff, 1) | inferred |
| 66 | 0x35ff74 | (register, 0x4028, 1) = copy((const, 0xff, 1)) | (register, 0x4028, 1) | (const, 0xff, 1) | inferred |
| 67 | 0x35ff78 | (register, 0x4030, 1) = copy((const, 0xff, 1)) | (register, 0x4030, 1) | (const, 0xff, 1) | inferred |
| 68 | 0x35ff7c | (register, 0x4038, 1) = copy((const, 0xff, 1)) | (register, 0x4038, 1) | (const, 0xff, 1) | inferred |
| 69 | 0x35ff80 | (register, 0x4098, 1) = copy((const, 0xff, 1)) | (register, 0x4098, 1) | (const, 0xff, 1) | inferred |
| 70 | 0x35ff84 | branch((ram, 0x360038, 1)) |  | (ram, 0x360038, 1) | inferred |
| 71 | 0x35ff88 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 72 | 0x35ff88 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 73 | 0x35ff8c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 74 | 0x35ff8c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 75 | 0x35ff90 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 76 | 0x35ff90 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 77 | 0x35ff94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 78 | 0x35ff98 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 79 | 0x35ff98 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 80 | 0x35ff98 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x3, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x3, 1) | inferred |
| 81 | 0x35ff9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x35ff9c | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x35ff9c | (unique, 0x3b200, 1) = phi((unique, 0x1000018a, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000018a, 1), (unique, 0x3b200, 1) | inferred |
| 84 | 0x35ff9c | (unique, 0x1000018a, 1) = copy((register, 0x4068, 1)) | (unique, 0x1000018a, 1) | (register, 0x4068, 1) | inferred |
| 85 | 0x35ffa0 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 86 | 0x35ffa0 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 87 | 0x35ffa0 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc, 1) | inferred |
| 88 | 0x35ffa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x35ffa4 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x35ffa4 | (unique, 0x3b200, 1) = phi((unique, 0x1000018b, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000018b, 1), (unique, 0x3b200, 1) | inferred |
| 91 | 0x35ffa4 | (unique, 0x1000018b, 1) = copy((register, 0x4078, 1)) | (unique, 0x1000018b, 1) | (register, 0x4078, 1) | inferred |
| 92 | 0x35ffa8 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 93 | 0x35ffa8 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 94 | 0x35ffa8 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x30, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x30, 1) | inferred |
| 95 | 0x35ffac | (unique, 0x5a100, 1) = int_or((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 96 | 0x35ffb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x35ffb0 | (unique, 0x3b200, 1) = phi((unique, 0x10000199, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000199, 1), (unique, 0x3b200, 1) | inferred |
| 98 | 0x35ffb0 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x35ffb0 | (unique, 0x10000199, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000199, 1) | (register, 0x4068, 1) | inferred |
| 100 | 0x35ffb4 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 101 | 0x35ffb4 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 102 | 0x35ffb4 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc0, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc0, 1) | inferred |
| 103 | 0x35ffb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 104 | 0x35ffb8 | (unique, 0x3b200, 1) = phi((unique, 0x1000018c, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000018c, 1), (unique, 0x3b200, 1) | inferred |
| 105 | 0x35ffb8 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x35ffb8 | (unique, 0x1000018c, 1) = copy((register, 0x4078, 1)) | (unique, 0x1000018c, 1) | (register, 0x4078, 1) | inferred |
| 107 | 0x35ffbc | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 108 | 0x35ffbc | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 109 | 0x35ffbc | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x3, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x3, 1) | inferred |
| 110 | 0x35ffc0 | (unique, 0x5a100, 1) = int_or((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 111 | 0x35ffc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x35ffc4 | (unique, 0x3b200, 1) = phi((unique, 0x10000194, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000194, 1), (unique, 0x3b200, 1) | inferred |
| 113 | 0x35ffc4 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x35ffc4 | (unique, 0x10000194, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000194, 1) | (register, 0x4068, 1) | inferred |
| 115 | 0x35ffc8 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 116 | 0x35ffc8 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 117 | 0x35ffc8 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc, 1) | inferred |
| 118 | 0x35ffcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x35ffcc | (unique, 0x3b200, 1) = phi((unique, 0x1000018d, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000018d, 1), (unique, 0x3b200, 1) | inferred |
| 120 | 0x35ffcc | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x35ffcc | (unique, 0x1000018d, 1) = copy((register, 0x4078, 1)) | (unique, 0x1000018d, 1) | (register, 0x4078, 1) | inferred |
| 122 | 0x35ffd0 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 123 | 0x35ffd0 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 124 | 0x35ffd0 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x30, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x30, 1) | inferred |
| 125 | 0x35ffd4 | (unique, 0x5a100, 1) = int_or((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 126 | 0x35ffd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x35ffd8 | (unique, 0x3b200, 1) = phi((unique, 0x10000195, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000195, 1), (unique, 0x3b200, 1) | inferred |
| 128 | 0x35ffd8 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x35ffd8 | (unique, 0x10000195, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000195, 1) | (register, 0x4068, 1) | inferred |
| 130 | 0x35ffdc | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 131 | 0x35ffdc | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 132 | 0x35ffdc | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc0, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc0, 1) | inferred |
| 133 | 0x35ffe0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 134 | 0x35ffe0 | (unique, 0x3b200, 1) = phi((unique, 0x1000018e, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000018e, 1), (unique, 0x3b200, 1) | inferred |
| 135 | 0x35ffe0 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x35ffe0 | (unique, 0x1000018e, 1) = copy((register, 0x4078, 1)) | (unique, 0x1000018e, 1) | (register, 0x4078, 1) | inferred |
| 137 | 0x35ffe4 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 138 | 0x35ffe4 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 139 | 0x35ffe4 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x3, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x3, 1) | inferred |
| 140 | 0x35ffe8 | (unique, 0x5a100, 1) = int_or((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 141 | 0x35ffec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x35ffec | (unique, 0x3b200, 1) = phi((unique, 0x10000196, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000196, 1), (unique, 0x3b200, 1) | inferred |
| 143 | 0x35ffec | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 144 | 0x35ffec | (unique, 0x10000196, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000196, 1) | (register, 0x4068, 1) | inferred |
| 145 | 0x35fff0 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 146 | 0x35fff0 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 147 | 0x35fff0 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc, 1) | inferred |
| 148 | 0x35fff4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 149 | 0x35fff4 | (unique, 0x3b200, 1) = phi((unique, 0x1000018f, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000018f, 1), (unique, 0x3b200, 1) | inferred |
| 150 | 0x35fff4 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x35fff4 | (unique, 0x1000018f, 1) = copy((register, 0x4078, 1)) | (unique, 0x1000018f, 1) | (register, 0x4078, 1) | inferred |
| 152 | 0x35fff8 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 153 | 0x35fff8 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 154 | 0x35fff8 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x30, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x30, 1) | inferred |
| 155 | 0x35fffc | (unique, 0x5a100, 1) = int_or((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 156 | 0x360000 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 157 | 0x360000 | (unique, 0x3b200, 1) = phi((unique, 0x10000197, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000197, 1), (unique, 0x3b200, 1) | inferred |
| 158 | 0x360000 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 159 | 0x360000 | (unique, 0x10000197, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000197, 1) | (register, 0x4068, 1) | inferred |
| 160 | 0x360004 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 161 | 0x360004 | (unique, 0x2c400, 1) = int_xor((unique, 0x4d400, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4d400, 1), (const, 0xff, 1) | inferred |
| 162 | 0x360004 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc0, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc0, 1) | inferred |
| 163 | 0x360008 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x360008 | (unique, 0x3b200, 1) = phi((unique, 0x10000190, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000190, 1), (unique, 0x3b200, 1) | inferred |
| 165 | 0x360008 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x360008 | (unique, 0x10000190, 1) = copy((register, 0x4078, 1)) | (unique, 0x10000190, 1) | (register, 0x4078, 1) | inferred |
| 167 | 0x36000c | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 168 | 0x36000c | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 169 | 0x36000c | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x3, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x3, 1) | inferred |
| 170 | 0x360010 | (unique, 0x5a100, 1) = int_or((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 171 | 0x360014 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 172 | 0x360014 | (unique, 0x3b200, 1) = phi((unique, 0x10000198, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000198, 1), (unique, 0x3b200, 1) | inferred |
| 173 | 0x360014 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 174 | 0x360014 | (unique, 0x10000198, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000198, 1) | (register, 0x4068, 1) | inferred |
| 175 | 0x360018 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 176 | 0x360018 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 177 | 0x360018 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc, 1) | inferred |
| 178 | 0x36001c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 179 | 0x36001c | (unique, 0x3b200, 1) = phi((unique, 0x10000191, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000191, 1), (unique, 0x3b200, 1) | inferred |
| 180 | 0x36001c | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x36001c | (unique, 0x10000191, 1) = copy((register, 0x4078, 1)) | (unique, 0x10000191, 1) | (register, 0x4078, 1) | inferred |
| 182 | 0x360020 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 183 | 0x360020 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 184 | 0x360020 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x30, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x30, 1) | inferred |
| 185 | 0x360024 | (unique, 0x5a100, 1) = int_or((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 186 | 0x360028 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 187 | 0x360028 | (unique, 0x3b200, 1) = phi((unique, 0x10000193, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000193, 1), (unique, 0x3b200, 1) | inferred |
| 188 | 0x360028 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 189 | 0x360028 | (unique, 0x10000193, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000193, 1) | (register, 0x4068, 1) | inferred |
| 190 | 0x36002c | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 191 | 0x36002c | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 192 | 0x36002c | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0xc0, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0xc0, 1) | inferred |
| 193 | 0x360030 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 194 | 0x360030 | (unique, 0x3b200, 1) = phi((unique, 0x10000192, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000192, 1), (unique, 0x3b200, 1) | inferred |
| 195 | 0x360030 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x360030 | (unique, 0x10000192, 1) = copy((register, 0x4078, 1)) | (unique, 0x10000192, 1) | (register, 0x4078, 1) | inferred |
| 197 | 0x360034 | (unique, 0x5a100, 1) = int_or((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x5a100, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 198 | 0x360038 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 199 | 0x360038 | *((unique, 0xcb00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4008, 1) | exact |
| 200 | 0x360038 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (unique, 0x5a100, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (unique, 0x5a100, 1) | inferred |
| 201 | 0x360038 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (unique, 0x5a100, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (unique, 0x5a100, 1) | inferred |
| 202 | 0x360038 | (register, 0x4020, 1) = phi((register, 0x4020, 1), (unique, 0x5a100, 1)) | (register, 0x4020, 1) | (register, 0x4020, 1), (unique, 0x5a100, 1) | inferred |
| 203 | 0x360038 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (unique, 0x5a100, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (unique, 0x5a100, 1) | inferred |
| 204 | 0x360038 | (register, 0x4038, 1) = phi((register, 0x4038, 1), (unique, 0x5a100, 1)) | (register, 0x4038, 1) | (register, 0x4038, 1), (unique, 0x5a100, 1) | inferred |
| 205 | 0x360038 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (unique, 0x5a100, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (unique, 0x5a100, 1) | inferred |
| 206 | 0x360038 | (register, 0x4028, 1) = phi((register, 0x4028, 1), (unique, 0x5a100, 1)) | (register, 0x4028, 1) | (register, 0x4028, 1), (unique, 0x5a100, 1) | inferred |
| 207 | 0x360038 | (register, 0x4030, 1) = phi((register, 0x4030, 1), (unique, 0x5a100, 1)) | (register, 0x4030, 1) | (register, 0x4030, 1), (unique, 0x5a100, 1) | inferred |
| 208 | 0x36003c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 209 | 0x36003c | *((unique, 0xcb00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | exact |
| 210 | 0x360040 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 211 | 0x360040 | *((unique, 0xcb00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1) | exact |
| 212 | 0x360044 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 213 | 0x360044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x360048 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 215 | 0x360048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x36004c | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 217 | 0x36004c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x360050 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 219 | 0x360050 | *((unique, 0xcb00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4010, 1) | exact |
| 220 | 0x360054 | (unique, 0x82400, 8) = int_right((register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0x82400, 8) | (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 221 | 0x36005c | (unique, 0x1000009f, 2) = int_and((unique, 0x100000a5, 2), (const, 0x1f, 2)) | (unique, 0x1000009f, 2) | (unique, 0x100000a5, 2), (const, 0x1f, 2) | inferred |
| 222 | 0x36005c | (unique, 0x74f00, 2) = int_or((unique, 0x100000d7, 2), (unique, 0x1000009f, 2)) | (unique, 0x74f00, 2) | (unique, 0x100000d7, 2), (unique, 0x1000009f, 2) | inferred |
| 223 | 0x36005c | (unique, 0x100000d7, 2) = int_and((unique, 0x100000af, 2), (const, 0x7fe0, 2)) | (unique, 0x100000d7, 2) | (unique, 0x100000af, 2), (const, 0x7fe0, 2) | inferred |
| 224 | 0x360060 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 225 | 0x360060 | *((unique, 0xcb00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4038, 1) | exact |
| 226 | 0x360064 | *((register, 0x4048, 8)) = (register, 0x4098, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4098, 1) | exact |
| 227 | 0x360068 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 228 | 0x360068 | *((unique, 0x100001d6, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x74f00, 2) | exact |
| 229 | 0x360068 | (unique, 0x100000a5, 2) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 2) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 230 | 0x360068 | (unique, 0x100000af, 2) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x100000af, 2) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 231 | 0x360068 | (unique, 0x100001d6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d6, 8) | (unique, 0xcb00, 8) | inferred |
| 232 | 0x36006c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 233 | 0x36006c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 234 | 0x360070 | (unique, 0x81900, 4) = int_zext((unique, 0x10000049, 1)) | (unique, 0x81900, 4) | (unique, 0x10000049, 1) | inferred |
| 235 | 0x360070 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 236 | 0x360070 | (unique, 0x10000049, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000049, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 237 | 0x360074 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 238 | 0x360074 | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 239 | 0x360078 | (unique, 0x81900, 4) = int_zext((unique, 0x1000004e, 1)) | (unique, 0x81900, 4) | (unique, 0x1000004e, 1) | inferred |
| 240 | 0x360078 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 241 | 0x360078 | (unique, 0x1000004e, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000004e, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 242 | 0x36007c | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0x3, 4) | inferred |
| 243 | 0x36007c | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 244 | 0x360080 | (unique, 0x81900, 4) = int_zext((unique, 0x10000053, 1)) | (unique, 0x81900, 4) | (unique, 0x10000053, 1) | inferred |
| 245 | 0x360080 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 246 | 0x360080 | (unique, 0x10000053, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000053, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 247 | 0x360084 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 248 | 0x360084 | *((unique, 0xcb00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4028, 1) | exact |
| 249 | 0x360088 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 250 | 0x360088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x36008c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 252 | 0x36008c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 253 | 0x36008c | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 254 | 0x36008c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 255 | 0x36008c | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 256 | 0x36008c | (unique, 0x100001de, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001de, 8) | (unique, 0xe300, 8) | inferred |
| 257 | 0x360090 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 258 | 0x360090 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 259 | 0x360090 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 260 | 0x360090 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 261 | 0x360090 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 262 | 0x360090 | (unique, 0x100001e6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001e6, 8) | (unique, 0xe300, 8) | inferred |
| 263 | 0x360094 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 264 | 0x360094 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 265 | 0x360094 | (unique, 0xe300, 8) = ptradd((unique, 0x10000102, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 266 | 0x360094 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 267 | 0x360094 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 268 | 0x360094 | (unique, 0x100001ee, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001ee, 8) | (unique, 0xe300, 8) | inferred |
| 269 | 0x360098 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 270 | 0x360098 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 271 | 0x360098 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 272 | 0x360098 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 273 | 0x360098 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 274 | 0x360098 | (unique, 0x100001f6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001f6, 8) | (unique, 0xe300, 8) | inferred |
| 275 | 0x36009c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 276 | 0x36009c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 277 | 0x36009c | (unique, 0xe300, 8) = ptradd((unique, 0x10000112, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000112, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 278 | 0x36009c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 279 | 0x36009c | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 280 | 0x36009c | (unique, 0x100001fe, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001fe, 8) | (unique, 0xe300, 8) | inferred |
| 281 | 0x3600a0 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 282 | 0x3600a0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 283 | 0x3600a0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 284 | 0x3600a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 285 | 0x3600a0 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 286 | 0x3600a0 | (unique, 0x10000206, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000206, 8) | (unique, 0xe300, 8) | inferred |
| 287 | 0x3600a4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 288 | 0x3600a4 | *((unique, 0xcb00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4030, 1) | exact |
| 289 | 0x3600a8 | (unique, 0x81900, 4) = int_zext((unique, 0x10000089, 1)) | (unique, 0x81900, 4) | (unique, 0x10000089, 1) | inferred |
| 290 | 0x3600a8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 291 | 0x3600a8 | (unique, 0x10000089, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000089, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 292 | 0x3600ac | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 293 | 0x3600ac | (unique, 0x100000b5, 1) = int_or((unique, 0x100000b7, 1), (unique, 0x100000b8, 1)) | (unique, 0x100000b5, 1) | (unique, 0x100000b7, 1), (unique, 0x100000b8, 1) | inferred |
| 294 | 0x3600b0 | (unique, 0x24300, 4) = int_and((register, 0x4028, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4028, 4), (const, 0x3, 4) | inferred |
| 295 | 0x3600b0 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 296 | 0x3600b4 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 297 | 0x3600b4 | (unique, 0x100000bb, 1) = int_or((unique, 0x100000bd, 1), (unique, 0x100000be, 1)) | (unique, 0x100000bb, 1) | (unique, 0x100000bd, 1), (unique, 0x100000be, 1) | inferred |
| 298 | 0x3600b8 | (unique, 0x81900, 4) = int_zext((unique, 0x1000005c, 1)) | (unique, 0x81900, 4) | (unique, 0x1000005c, 1) | inferred |
| 299 | 0x3600b8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 300 | 0x3600b8 | (unique, 0x1000005c, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 301 | 0x3600bc | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 302 | 0x3600bc | (unique, 0x100000c1, 1) = int_or((unique, 0x100000c3, 1), (unique, 0x100000c4, 1)) | (unique, 0x100000c1, 1) | (unique, 0x100000c3, 1), (unique, 0x100000c4, 1) | inferred |
| 303 | 0x3600c0 | (unique, 0x81900, 4) = int_zext((unique, 0x1000008a, 1)) | (unique, 0x81900, 4) | (unique, 0x1000008a, 1) | inferred |
| 304 | 0x3600c0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 305 | 0x3600c0 | (unique, 0x1000008a, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000008a, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 306 | 0x3600c4 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 307 | 0x3600c4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 308 | 0x3600c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000122, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000122, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 309 | 0x3600c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 310 | 0x3600c4 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 311 | 0x3600c4 | (unique, 0x1000020e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000020e, 8) | (unique, 0xe300, 8) | inferred |
| 312 | 0x3600c8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 313 | 0x3600c8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 314 | 0x3600c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 315 | 0x3600c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 316 | 0x3600c8 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 317 | 0x3600c8 | (unique, 0x10000216, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000216, 8) | (unique, 0xe300, 8) | inferred |
| 318 | 0x3600cc | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 319 | 0x3600cc | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 320 | 0x3600cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000132, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000132, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 321 | 0x3600cc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 322 | 0x3600cc | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 323 | 0x3600cc | (unique, 0x1000021e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000021e, 8) | (unique, 0xe300, 8) | inferred |
| 324 | 0x3600d0 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 325 | 0x3600d0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 326 | 0x3600d0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 327 | 0x3600d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 328 | 0x3600d0 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 329 | 0x3600d0 | (unique, 0x10000226, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000226, 8) | (unique, 0xe300, 8) | inferred |
| 330 | 0x3600d4 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 331 | 0x3600d4 | (unique, 0x100000b3, 1) = int_or((unique, 0x100000b5, 1), (unique, 0x100000b6, 1)) | (unique, 0x100000b3, 1) | (unique, 0x100000b5, 1), (unique, 0x100000b6, 1) | inferred |
| 332 | 0x3600d8 | (register, 0x4008, 8) = int_zext((unique, 0x10000065, 1)) | (register, 0x4008, 8) | (unique, 0x10000065, 1) | inferred |
| 333 | 0x3600d8 | (unique, 0x10000065, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000065, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 334 | 0x3600dc | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 335 | 0x3600dc | (unique, 0x100000c7, 1) = int_or((unique, 0x100000c9, 1), (unique, 0x100000ca, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000c9, 1), (unique, 0x100000ca, 1) | inferred |
| 336 | 0x3600e0 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 337 | 0x3600e0 | (unique, 0x100000b9, 1) = int_or((unique, 0x100000bb, 1), (unique, 0x100000bc, 1)) | (unique, 0x100000b9, 1) | (unique, 0x100000bb, 1), (unique, 0x100000bc, 1) | inferred |
| 338 | 0x3600e4 | (unique, 0x81900, 4) = int_zext((unique, 0x1000008b, 1)) | (unique, 0x81900, 4) | (unique, 0x1000008b, 1) | inferred |
| 339 | 0x3600e4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 340 | 0x3600e4 | (unique, 0x1000008b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000008b, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 341 | 0x3600e8 | (register, 0x4018, 8) = int_zext((unique, 0x1000006a, 1)) | (register, 0x4018, 8) | (unique, 0x1000006a, 1) | inferred |
| 342 | 0x3600e8 | (unique, 0x1000006a, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000006a, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 343 | 0x3600ec | (register, 0x4020, 8) = int_zext((unique, 0x1000006b, 1)) | (register, 0x4020, 8) | (unique, 0x1000006b, 1) | inferred |
| 344 | 0x3600ec | (unique, 0x1000006b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000006b, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 345 | 0x3600f0 | (unique, 0x81900, 4) = int_zext((unique, 0x1000008c, 1)) | (unique, 0x81900, 4) | (unique, 0x1000008c, 1) | inferred |
| 346 | 0x3600f0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 347 | 0x3600f0 | (unique, 0x1000008c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000008c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 348 | 0x3600f4 | (register, 0x4028, 8) = int_zext((unique, 0x10000070, 1)) | (register, 0x4028, 8) | (unique, 0x10000070, 1) | inferred |
| 349 | 0x3600f4 | (unique, 0x10000070, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x10000070, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 350 | 0x3600f8 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 351 | 0x3600f8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 352 | 0x3600f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000142, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000142, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 353 | 0x3600f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 354 | 0x3600f8 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 355 | 0x3600f8 | (unique, 0x1000022e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000022e, 8) | (unique, 0xe300, 8) | inferred |
| 356 | 0x3600fc | (register, 0x4008, 8) = int_and((register, 0x4008, 8), (const, 0xc, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 357 | 0x360100 | (register, 0x4018, 8) = int_and((register, 0x4018, 8), (const, 0xc, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 358 | 0x360104 | (register, 0x4020, 8) = int_and((register, 0x4020, 8), (const, 0xc, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0xc, 8) | inferred |
| 359 | 0x360108 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 360 | 0x360108 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 361 | 0x360108 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014a, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014a, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 362 | 0x360108 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 363 | 0x360108 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 364 | 0x360108 | (unique, 0x10000236, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000236, 8) | (unique, 0xe300, 8) | inferred |
| 365 | 0x36010c | (register, 0x4028, 8) = int_and((register, 0x4028, 8), (const, 0xc, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0xc, 8) | inferred |
| 366 | 0x360110 | (unique, 0xe300, 8) = ptradd((unique, 0x10000152, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000152, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 367 | 0x360110 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 368 | 0x360110 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 369 | 0x360110 | (unique, 0x1000023e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000023e, 8) | (unique, 0xe300, 8) | inferred |
| 370 | 0x360114 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015a, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 371 | 0x360114 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000246, 8) | exact |
| 372 | 0x360114 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 373 | 0x360114 | (unique, 0x10000246, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000246, 8) | (unique, 0xe300, 8) | inferred |
| 374 | 0x360118 | (unique, 0xe300, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000162, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 375 | 0x360118 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000024e, 8) | exact |
| 376 | 0x360118 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 377 | 0x360118 | (unique, 0x1000024e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000024e, 8) | (unique, 0xe300, 8) | inferred |
| 378 | 0x36011c | (unique, 0xe300, 8) = ptradd((unique, 0x1000016a, 8), (register, 0x4028, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016a, 8), (register, 0x4028, 8), (const, 0x1, 8) | inferred |
| 379 | 0x36011c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000256, 8) | exact |
| 380 | 0x36011c | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0x80c098, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0x80c098, 8) | inferred |
| 381 | 0x36011c | (unique, 0x10000256, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000256, 8) | (unique, 0xe300, 8) | inferred |
| 382 | 0x360120 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 383 | 0x360120 | (unique, 0x100000bf, 1) = int_or((unique, 0x100000c1, 1), (unique, 0x100000c2, 1)) | (unique, 0x100000bf, 1) | (unique, 0x100000c1, 1), (unique, 0x100000c2, 1) | inferred |
| 384 | 0x360124 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 385 | 0x360124 | (unique, 0x100000c5, 1) = int_or((unique, 0x100000c7, 1), (unique, 0x100000c8, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000c7, 1), (unique, 0x100000c8, 1) | inferred |
| 386 | 0x360128 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 387 | 0x360128 | (unique, 0x74700, 1) = int_or((unique, 0x100000b3, 1), (unique, 0x100000b4, 1)) | (unique, 0x74700, 1) | (unique, 0x100000b3, 1), (unique, 0x100000b4, 1) | inferred |
| 388 | 0x36012c | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 389 | 0x36012c | (unique, 0x74700, 1) = int_or((unique, 0x100000b9, 1), (unique, 0x100000ba, 1)) | (unique, 0x74700, 1) | (unique, 0x100000b9, 1), (unique, 0x100000ba, 1) | inferred |
| 390 | 0x360130 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 391 | 0x360130 | (unique, 0x74700, 1) = int_or((unique, 0x100000bf, 1), (unique, 0x100000c0, 1)) | (unique, 0x74700, 1) | (unique, 0x100000bf, 1), (unique, 0x100000c0, 1) | inferred |
| 392 | 0x360134 | (unique, 0x7d00, 4) = int_left((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x7d00, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 393 | 0x360134 | (unique, 0x74700, 1) = int_or((unique, 0x100000c5, 1), (unique, 0x100000c6, 1)) | (unique, 0x74700, 1) | (unique, 0x100000c5, 1), (unique, 0x100000c6, 1) | inferred |
| 394 | 0x360138 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 395 | 0x36013c | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 396 | 0x36013c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 397 | 0x36013c | (unique, 0x100000b4, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000b4, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 398 | 0x36013c | (unique, 0x100000b6, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000b6, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 399 | 0x36013c | (unique, 0x100000b7, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x100000b7, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 400 | 0x36013c | (unique, 0x100000b8, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000b8, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 401 | 0x360140 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 402 | 0x360140 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 403 | 0x360140 | (unique, 0x100000ba, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000ba, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 404 | 0x360140 | (unique, 0x100000bc, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000bc, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 405 | 0x360140 | (unique, 0x100000bd, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x100000bd, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 406 | 0x360140 | (unique, 0x100000be, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000be, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 407 | 0x360144 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 408 | 0x360144 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 409 | 0x360144 | (unique, 0x100000c0, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000c0, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 410 | 0x360144 | (unique, 0x100000c2, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000c2, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 411 | 0x360144 | (unique, 0x100000c3, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x100000c3, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 412 | 0x360144 | (unique, 0x100000c4, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000c4, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 413 | 0x360148 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 414 | 0x360148 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 415 | 0x360148 | (unique, 0x100000c6, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000c6, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 416 | 0x360148 | (unique, 0x100000c8, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000c8, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 417 | 0x360148 | (unique, 0x100000c9, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x100000c9, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 418 | 0x360148 | (unique, 0x100000ca, 1) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100000ca, 1) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 419 | 0x36014c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 420 | 0x360150 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 421 | 0x360154 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 422 | 0x360154 | if ((unique, 0x31400, 1)) goto (ram, 0x35ff50, 1) |  | (ram, 0x35ff50, 1), (unique, 0x31400, 1) | inferred |
| 423 | 0x360164 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x35fecc\n0x35fee4"]
    BB1["Block 1\n0x35fee4\n0x35fee4"]
    BB2["Block 2\n0x35fee4\n0x35fef4"]
    BB3["Block 3\n0x35fef4\n0x35fef4"]
    BB4["Block 4\n0x35fef4\n0x35fefc"]
    BB5["Block 5\n0x35fefc\n0x35fefc"]
    BB6["Block 6\n0x35fefc\n0x35ff08"]
    BB7["Block 7\n0x35ff08\n0x35ff08"]
    BB8["Block 8\n0x35ff08\n0x35ff20"]
    BB9["Block 9\n0x35ff24\n0x35ff4c"]
    BB10["Block 10\n0x35ff50\n0x35ff60"]
    BB11["Block 11\n0x35ff88\n0x35ff9c"]
    BB12["Block 12\n0x35ff9c\n0x35ff9c"]
    BB13["Block 13\n0x35ff9c\n0x35ffa4"]
    BB14["Block 14\n0x35ffa4\n0x35ffa4"]
    BB15["Block 15\n0x35ffa4\n0x35ffb0"]
    BB16["Block 16\n0x35ffb0\n0x35ffb0"]
    BB17["Block 17\n0x35ffb0\n0x35ffb8"]
    BB18["Block 18\n0x35ffb8\n0x35ffb8"]
    BB19["Block 19\n0x35ffb8\n0x35ffc4"]
    BB20["Block 20\n0x35ffc4\n0x35ffc4"]
    BB21["Block 21\n0x35ffc4\n0x35ffcc"]
    BB22["Block 22\n0x35ffcc\n0x35ffcc"]
    BB23["Block 23\n0x35ffcc\n0x35ffd8"]
    BB24["Block 24\n0x35ffd8\n0x35ffd8"]
    BB25["Block 25\n0x35ffd8\n0x35ffe0"]
    BB26["Block 26\n0x35ffe0\n0x35ffe0"]
    BB27["Block 27\n0x35ffe0\n0x35ffec"]
    BB28["Block 28\n0x35ffec\n0x35ffec"]
    BB29["Block 29\n0x35ffec\n0x35fff4"]
    BB30["Block 30\n0x35fff4\n0x35fff4"]
    BB31["Block 31\n0x35fff4\n0x360000"]
    BB32["Block 32\n0x360000\n0x360000"]
    BB33["Block 33\n0x360000\n0x360008"]
    BB34["Block 34\n0x360008\n0x360008"]
    BB35["Block 35\n0x360008\n0x360014"]
    BB36["Block 36\n0x360014\n0x360014"]
    BB37["Block 37\n0x360014\n0x36001c"]
    BB38["Block 38\n0x36001c\n0x36001c"]
    BB39["Block 39\n0x36001c\n0x360028"]
    BB40["Block 40\n0x360028\n0x360028"]
    BB41["Block 41\n0x360028\n0x360030"]
    BB42["Block 42\n0x360030\n0x360030"]
    BB43["Block 43\n0x360030\n0x360034"]
    BB44["Block 44\n0x35ff64\n0x35ff84"]
    BB45["Block 45\n0x360038\n0x360154"]
    BB46["Block 46\n0x360158\n0x360164"]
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
    BB8 -->|"branch false"| BB46
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB44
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
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35fecc | 0x35fee4 | 0 | 2 |
| 1 | 0x35fee4 | 0x35fee4 | 1 | 1 |
| 2 | 0x35fee4 | 0x35fef4 | 2 | 2 |
| 3 | 0x35fef4 | 0x35fef4 | 1 | 1 |
| 4 | 0x35fef4 | 0x35fefc | 2 | 2 |
| 5 | 0x35fefc | 0x35fefc | 1 | 1 |
| 6 | 0x35fefc | 0x35ff08 | 2 | 2 |
| 7 | 0x35ff08 | 0x35ff08 | 1 | 1 |
| 8 | 0x35ff08 | 0x35ff20 | 2 | 2 |
| 9 | 0x35ff24 | 0x35ff4c | 1 | 1 |
| 10 | 0x35ff50 | 0x35ff60 | 2 | 2 |
| 11 | 0x35ff88 | 0x35ff9c | 1 | 2 |
| 12 | 0x35ff9c | 0x35ff9c | 1 | 1 |
| 13 | 0x35ff9c | 0x35ffa4 | 2 | 2 |
| 14 | 0x35ffa4 | 0x35ffa4 | 1 | 1 |
| 15 | 0x35ffa4 | 0x35ffb0 | 2 | 2 |
| 16 | 0x35ffb0 | 0x35ffb0 | 1 | 1 |
| 17 | 0x35ffb0 | 0x35ffb8 | 2 | 2 |
| 18 | 0x35ffb8 | 0x35ffb8 | 1 | 1 |
| 19 | 0x35ffb8 | 0x35ffc4 | 2 | 2 |
| 20 | 0x35ffc4 | 0x35ffc4 | 1 | 1 |
| 21 | 0x35ffc4 | 0x35ffcc | 2 | 2 |
| 22 | 0x35ffcc | 0x35ffcc | 1 | 1 |
| 23 | 0x35ffcc | 0x35ffd8 | 2 | 2 |
| 24 | 0x35ffd8 | 0x35ffd8 | 1 | 1 |
| 25 | 0x35ffd8 | 0x35ffe0 | 2 | 2 |
| 26 | 0x35ffe0 | 0x35ffe0 | 1 | 1 |
| 27 | 0x35ffe0 | 0x35ffec | 2 | 2 |
| 28 | 0x35ffec | 0x35ffec | 1 | 1 |
| 29 | 0x35ffec | 0x35fff4 | 2 | 2 |
| 30 | 0x35fff4 | 0x35fff4 | 1 | 1 |
| 31 | 0x35fff4 | 0x360000 | 2 | 2 |
| 32 | 0x360000 | 0x360000 | 1 | 1 |
| 33 | 0x360000 | 0x360008 | 2 | 2 |
| 34 | 0x360008 | 0x360008 | 1 | 1 |
| 35 | 0x360008 | 0x360014 | 2 | 2 |
| 36 | 0x360014 | 0x360014 | 1 | 1 |
| 37 | 0x360014 | 0x36001c | 2 | 2 |
| 38 | 0x36001c | 0x36001c | 1 | 1 |
| 39 | 0x36001c | 0x360028 | 2 | 2 |
| 40 | 0x360028 | 0x360028 | 1 | 1 |
| 41 | 0x360028 | 0x360030 | 2 | 2 |
| 42 | 0x360030 | 0x360030 | 1 | 1 |
| 43 | 0x360030 | 0x360034 | 2 | 1 |
| 44 | 0x35ff64 | 0x35ff84 | 1 | 1 |
| 45 | 0x360038 | 0x360154 | 2 | 2 |
| 46 | 0x360158 | 0x360164 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x35fecc\n0x35ff23"]
    BB1["Block 1\n0x35ff24\n0x35ff4f"]
    BB2["Block 2\n0x35ff50\n0x35ff63"]
    BB3["Block 3\n0x35ff64\n0x35ff87"]
    BB4["Block 4\n0x35ff88\n0x360037"]
    BB5["Block 5\n0x360038\n0x360157"]
    BB6["Block 6\n0x360158\n0x360167"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35fecc | 0x35ff23 | 22 |
| 1 | 0x35ff24 | 0x35ff4f | 11 |
| 2 | 0x35ff50 | 0x35ff63 | 5 |
| 3 | 0x35ff64 | 0x35ff87 | 9 |
| 4 | 0x35ff88 | 0x360037 | 44 |
| 5 | 0x360038 | 0x360157 | 72 |
| 6 | 0x360158 | 0x360167 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 10 | 11 |
| 10 | 44 |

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
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ATCConvertFromDXT1A["ATCConvertFromDXT1A"]
    ATCConvertFromDXT1A_caller["ATCConvertFromDXT1A"]
    ATCConvertFromDXT1A_caller --> ATCConvertFromDXT1A
    malloc_callee["malloc"]
    ATCConvertFromDXT1A -->|"call"| malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ATCConvertFromDXT1A` | `—` | `0x329ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x35ff18` | No | Yes | malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f00` | — | — | DATA | No | Yes |
| `0x329cac` | ATCConvertFromDXT1A | — | COMPUTED_CALL | Yes | Yes |
| `0x868218` | — | — | INDIRECTION | No | Yes |
| `0x88d2e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ATCConvertFromDXT1A | — | WRITE | Yes | Yes |
