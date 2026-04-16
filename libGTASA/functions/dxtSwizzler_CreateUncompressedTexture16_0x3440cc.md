# Function: `dxtSwizzler_CreateUncompressedTexture16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3440cc` |
| **Signature** | `u1 * dxtSwizzler_CreateUncompressedTexture16(GLenum format, uint width, uint height, void * data, GLenum * newFormat)` |
| **Return Type** | `u1 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 458 |
| **Body Range** | `0x3440cc` .. `0x3447f3` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:527
DWARF DIE: 2e5a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3440cc
 * Signature: u1 * dxtSwizzler_CreateUncompressedTexture16(GLenum format, uint width, uint height, void * data, GLenum * newFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: dxtSwizzler_DecodeDXTColorBlock @ 0x324840 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: u2 * | u2
 * TYPE: byte | byte
 * TYPE: byte[8] | byte[8
 * TYPE: long | long
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: GLenum * | GLenum
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 */

/* DXTTextureSwizzler.cpp:527
   DWARF DIE: 2e5a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

u1 * dxtSwizzler_CreateUncompressedTexture16
               (GLenum format,uint width,uint height,void *data,GLenum *newFormat)

{
  u2 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  u2 *puVar8;
  u2 *__ptr;
  GLenum targetFormat;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  u2 *puVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  byte local_70 [8];
  long local_68;
  
                    /* Unresolved local var: u1[8] alphaTable@[DW_OP_fbreg: -96]
                       Unresolved local var: u1 * curBlock@[???]
                       Unresolved local var: u2 * newData@[???]
                       Unresolved local var: u4 pitch@[???]
                       Unresolved local var: u2 * startPixel@[???]
                       Unresolved local var: u2 * newPixel@[???]
                       Unresolved local var: u4 numBlocks@[???]
                       Unresolved local var: u4 pitch2@[???]
                       Unresolved local var: u4 pitch3@[???] */
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  puVar8 = malloc((ulong)(width * height * 2));
  uVar13 = (height | width) & 3;
  uVar22 = width;
  if (uVar13 == 0) {
    __ptr = (u2 *)0x0;
    puVar23 = puVar8;
  }
  else {
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    if (width < 5) {
      uVar22 = 4;
    }
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    uVar24 = height;
    if (height < 5) {
      uVar24 = 4;
    }
    __ptr = malloc((ulong)(uVar22 * uVar24 * 2));
    puVar23 = __ptr;
  }
  targetFormat = 0x8363;
  *newFormat = 0x8363;
  if (format - 0x83f0 < 4) {
    uVar11 = (height + 3 >> 2) * (width + 3 >> 2);
    uVar24 = uVar22 * 2;
    uVar15 = uVar22 * 3;
    switch(format) {
    case 0x83f1:
      targetFormat = 0x8034;
      *newFormat = 0x8034;
    case 0x83f0:
                    /* Begin: lexical_block_2
                       Unresolved local var: u4 i@[???] */
      if ((uVar11 != 0) &&
         (dxtSwizzler_DecodeDXTColorBlock(data,puVar23,uVar22,true,targetFormat), uVar11 != 1)) {
        uVar21 = uVar22 + 3 >> 2;
        uVar24 = 1;
        do {
          data = (void *)((long)data + 8);
          uVar6 = 0;
          if (uVar21 != 0) {
            uVar6 = uVar24 / uVar21;
          }
          puVar1 = puVar23 + 4;
          puVar23 = puVar1 + uVar15;
          if (uVar24 != uVar6 * uVar21) {
            puVar23 = puVar1;
          }
          dxtSwizzler_DecodeDXTColorBlock(data,puVar23,uVar22,true,*newFormat);
          uVar24 = uVar24 + 1;
        } while (uVar11 != uVar24);
      }
      break;
    case 0x83f2:
      *newFormat = 0x8033;
                    /* Begin: lexical_block_3
                       Unresolved local var: u4 i@[???] */
      if (uVar11 != 0) {
        uVar21 = 0;
        uVar6 = uVar22 + 3 >> 2;
        do {
          bVar2 = *(byte *)data;
          *puVar23 = bVar2 & 0xf;
          puVar23[1] = (ushort)(bVar2 >> 4);
          bVar2 = *(byte *)((long)data + 1);
          puVar23[2] = bVar2 & 0xf;
          puVar23[3] = (ushort)(bVar2 >> 4);
          bVar2 = *(byte *)((long)data + 2);
          puVar23[uVar22] = bVar2 & 0xf;
          puVar23[uVar22 + 1] = (ushort)(bVar2 >> 4);
          bVar2 = *(byte *)((long)data + 3);
          puVar23[uVar22 + 2] = bVar2 & 0xf;
          puVar23[uVar22 + 3] = (ushort)(bVar2 >> 4);
          bVar2 = *(byte *)((long)data + 4);
          puVar23[uVar24] = bVar2 & 0xf;
          puVar23[uVar24 | 1] = (ushort)(bVar2 >> 4);
          bVar2 = *(byte *)((long)data + 5);
          puVar23[uVar24 + 2] = bVar2 & 0xf;
          puVar23[uVar24 + 3] = (ushort)(bVar2 >> 4);
          bVar2 = *(byte *)((long)data + 6);
          puVar23[uVar15] = bVar2 & 0xf;
          puVar23[uVar15 + 1] = (ushort)(bVar2 >> 4);
          bVar2 = *(byte *)((long)data + 7);
          puVar23[uVar15 + 2] = bVar2 & 0xf;
          puVar23[uVar15 + 3] = (ushort)(bVar2 >> 4);
          dxtSwizzler_DecodeDXTColorBlock((byte *)((long)data + 8),puVar23,uVar22,false,*newFormat);
          uVar21 = uVar21 + 1;
          uVar9 = 0;
          if (uVar6 != 0) {
            uVar9 = uVar21 / uVar6;
          }
          puVar1 = puVar23 + 4;
          puVar23 = puVar1 + uVar15;
          if (uVar21 != uVar9 * uVar6) {
            puVar23 = puVar1;
          }
          data = (void *)((long)data + 0x10);
        } while (uVar11 != uVar21);
      }
      break;
    case 0x83f3:
      *newFormat = 0x8033;
                    /* Begin: lexical_block_4
                       Unresolved local var: u4 i@[???] */
      if (uVar11 != 0) {
        uVar21 = 0;
        uVar6 = uVar22 + 3 >> 2;
        do {
          bVar2 = *(byte *)data;
          bVar3 = *(byte *)((long)data + 1);
          uVar9 = (uint)bVar2;
          uVar10 = (uint)bVar2;
          uVar12 = (uint)bVar3;
          if ((uint)bVar2 < (uint)bVar3 || uVar9 == bVar3) {
            local_70[2] = (char)(((uint)bVar3 + uVar9 * 4) / 0x50);
            local_70[4] = (char)(((uint)bVar3 * 2 + (uint)bVar3 + (uint)bVar2 * 2) / 0x50);
            local_70[7] = 0xf;
            local_70[3] = (char)(((uint)bVar3 * 2 + (uint)bVar2 * 2 + uVar9) / 0x50);
            local_70[5] = (char)((uVar10 + uVar12 * 4) / 0x50);
            local_70[6] = 0;
          }
          else {
            local_70[2] = (char)((ulong)(uVar12 + uVar10 * 6 >> 4) * 0x24924925 >> 0x20);
            local_70[4] = (char)((ulong)((uint)bVar3 * 2 + uVar12 + (uint)bVar2 * 4 >> 4) *
                                 0x24924925 >> 0x20);
            local_70[3] = (char)((ulong)((uint)bVar3 * 2 + (uint)bVar2 * 4 + uVar10 >> 4) *
                                 0x24924925 >> 0x20);
            local_70[5] = (char)((ulong)((uint)bVar3 * 4 + (uint)bVar2 * 2 + uVar10 >> 4) *
                                 0x24924925 >> 0x20);
            local_70[6] = (char)((ulong)((uint)bVar3 * 4 + uVar12 + (uint)bVar2 * 2 >> 4) *
                                 0x24924925 >> 0x20);
            local_70[7] = (byte)((uVar10 + uVar12 * 6) / 0x70);
          }
          local_70[0] = bVar2 >> 4;
          local_70[1] = bVar3 >> 4;
          bVar2 = *(byte *)((long)data + 2);
          bVar3 = local_70[(ulong)(bVar2 >> 3) & 7];
          *puVar23 = (ushort)local_70[(ulong)bVar2 & 7];
          puVar23[1] = (ushort)bVar3;
          bVar3 = *(byte *)((long)data + 3);
          bVar4 = local_70[(ulong)(bVar3 >> 1) & 7];
          bVar5 = local_70[(ulong)(bVar3 >> 4) & 7];
          puVar23[2] = (ushort)local_70[(ulong)((bVar3 & 1) << 2) | (ulong)(bVar2 >> 6)];
          puVar23[3] = (ushort)bVar4;
          puVar23[uVar22] = (ushort)bVar5;
          bVar2 = *(byte *)((long)data + 4);
          bVar4 = local_70[(ulong)(bVar2 >> 2) & 7];
          bVar5 = local_70[bVar2 >> 5];
          puVar23[uVar22 + 1] = (ushort)local_70[(ulong)((bVar2 & 3) << 1) | (ulong)(bVar3 >> 7)];
          puVar23[uVar22 + 2] = (ushort)bVar4;
          puVar23[uVar22 + 3] = (ushort)bVar5;
          bVar2 = *(byte *)((long)data + 5);
          bVar3 = local_70[(ulong)(bVar2 >> 3) & 7];
          puVar23[uVar24] = (ushort)local_70[(ulong)bVar2 & 7];
          puVar23[uVar24 | 1] = (ushort)bVar3;
          bVar3 = *(byte *)((long)data + 6);
          bVar4 = local_70[(ulong)(bVar3 >> 1) & 7];
          bVar5 = local_70[(ulong)(bVar3 >> 4) & 7];
          puVar23[uVar24 + 2] = (ushort)local_70[(ulong)((bVar3 & 1) << 2) | (ulong)(bVar2 >> 6)];
          puVar23[uVar24 + 3] = (ushort)bVar4;
          puVar23[uVar15] = (ushort)bVar5;
          bVar2 = *(byte *)((long)data + 7);
          bVar4 = local_70[(ulong)(bVar2 >> 2) & 7];
          puVar23[uVar15 + 1] = (ushort)local_70[(ulong)((bVar2 & 3) << 1) | (ulong)(bVar3 >> 7)];
          bVar2 = local_70[bVar2 >> 5];
          puVar23[uVar15 + 2] = (ushort)bVar4;
          puVar23[uVar15 + 3] = (ushort)bVar2;
          dxtSwizzler_DecodeDXTColorBlock((byte *)((long)data + 8),puVar23,uVar22,false,*newFormat);
          uVar21 = uVar21 + 1;
          puVar1 = puVar23 + 4;
          uVar9 = 0;
          if (uVar6 != 0) {
            uVar9 = uVar21 / uVar6;
          }
          puVar23 = puVar1 + uVar15;
          if (uVar21 != uVar9 * uVar6) {
            puVar23 = puVar1;
          }
          data = (void *)((long)data + 0x10);
        } while (uVar11 != uVar21);
      }
    }
    if (uVar13 != 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: u4 y@[???] */
      if (height != 0) {
        uVar14 = (ulong)width;
        uVar11 = 0;
        uVar24 = 0;
        uVar13 = 0;
        uVar16 = uVar14 - (width & 0xf);
        do {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: u4 x@[???] */
          if (width != 0) {
            uVar18 = 0;
            if ((0xf < width) && (uVar16 != 0)) {
              uVar15 = (uint)(uVar14 - 1);
              uVar18 = 0;
              if ((!CARRY4(uVar22 * uVar13,uVar15)) &&
                 ((uVar14 - 1 >> 0x20 == 0 &&
                  (uVar19 = uVar16, uVar21 = uVar11, uVar6 = uVar24, !CARRY4(uVar13 * width,uVar15))
                  ))) {
                do {
                  puVar23 = __ptr + uVar21;
                  uVar25 = *(undefined8 *)puVar23;
                  uVar27 = *(undefined8 *)(puVar23 + 0xc);
                  uVar26 = *(undefined8 *)(puVar23 + 8);
                  puVar1 = puVar8 + uVar6;
                  uVar19 = uVar19 - 0x10;
                  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(puVar23 + 4);
                  *(undefined8 *)puVar1 = uVar25;
                  *(undefined8 *)(puVar1 + 0xc) = uVar27;
                  *(undefined8 *)(puVar1 + 8) = uVar26;
                  uVar21 = uVar21 + 0x10;
                  uVar6 = uVar6 + 0x10;
                } while (uVar19 != 0);
                uVar18 = uVar16;
                if ((width & 0xf) == 0) goto LAB_00344798;
              }
            }
            lVar20 = uVar14 - uVar18;
            do {
              iVar17 = (int)uVar18;
              lVar20 = lVar20 + -1;
              uVar18 = (ulong)(iVar17 + 1);
              puVar8[uVar24 + iVar17] = __ptr[uVar11 + iVar17];
            } while (lVar20 != 0);
          }
LAB_00344798:
          uVar13 = uVar13 + 1;
          uVar24 = uVar24 + width;
          uVar11 = uVar11 + uVar22;
        } while (uVar13 != height);
      }
      free(__ptr);
    }
  }
  else {
    puVar8 = (u2 *)0x0;
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return (u1 *)puVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3440ec` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3440f0` | **INT_ADD** | `(unique, 0x10000684, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3440f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3440f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000684, 8)` | Type cast without changing bit representation |
| 4 | `0x3440fc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Integer multiplication |
| 5 | `0x344104` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 6 | `0x344104` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x344114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x344114` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x344118` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Bitwise OR |
| 18 | `0x34411c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0x3, 4)` | Bitwise AND |
| 19 | `0x344128` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x344128` | **CBRANCH** | `` | `(ram, 0x344158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x344128` | **COPY** | `(unique, 0x10000680, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 22 | `0x344134` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 23 | `0x344134` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x344134` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000680, 4), (unique, 0x100005e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x344134` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 26 | `0x344134` | **COPY** | `(unique, 0x100005e4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 27 | `0x34413c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 28 | `0x34413c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x34413c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 30 | `0x34413c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005dc, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x34413c` | **COPY** | `(unique, 0x100005dc, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 32 | `0x344140` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 33 | `0x344144` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 34 | `0x344144` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x344148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x344148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x344154` | **BRANCH** | `` | `(ram, 0x344164, 1)` | Unconditional jump to target address |
| 46 | `0x344154` | **COPY** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x344154` | **COPY** | `(unique, 0x10000668, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 48 | `0x344158` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x344160` | **COPY** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x344164` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x344164` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000658, 8), (unique, 0x10000660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x344164` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000668, 4), (unique, 0x10000680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x344164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x344168` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 63 | `0x34416c` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x8363, 4)` | Direct copy/assignment of a value |
| 64 | `0x344174` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8363, 4)` | Store value to memory address |
| 65 | `0x344178` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 66 | `0x344178` | **CBRANCH** | `` | `(ram, 0x344240, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x344188` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer addition |
| 68 | `0x34418c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 69 | `0x344190` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x344194` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x344198` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 72 | `0x34419c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer multiplication |
| 73 | `0x3441ac` | **INT_MULT** | `(unique, 0x10000228, 4)` | `(register, 0x40b0, 4), (const, 0x3, 4)` | Integer multiplication |
| 74 | `0x3441b4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 75 | `0x3441b8` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x8034, 4)` | Direct copy/assignment of a value |
| 76 | `0x3441bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8034, 4)` | Store value to memory address |
| 77 | `0x3441c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x3441c0` | **CBRANCH** | `` | `(ram, 0x3446d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3441c0` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3441d4` | **CALL** | `` | `(ram, 0x324840, 8), (register, 0x4018, 8), (register, 0x40d0, 8), (re...` | Direct function call |
| 81 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3441d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3441dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 91 | `0x3441e0` | **CBRANCH** | `` | `(ram, 0x3446d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3441e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x3, 4)` | Integer addition |
| 93 | `0x3441e8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000228, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x3441ec` | **INT_ADD** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (const, 0x8, 8)` | Integer addition |
| 95 | `0x3441ec` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 96 | `0x3441ec` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x100007c4, 8)` | Type cast without changing bit representation |
| 97 | `0x3441f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x3441f4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 99 | `0x3441f8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x3441f8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x3441f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3441f8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x40d8, 4), (unique, 0x50c00, 4)` | Unsigned integer division |
| 103 | `0x3441f8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3441f8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3441f8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3441f8` | **MULTIEQUAL** | `(unique, 0x100001e0, 8)` | `(register, 0x4018, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3441f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3441fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x344200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 118 | `0x344204` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 119 | `0x344208` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x34420c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 121 | `0x344210` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x344210` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f8, 8), (unique, 0x10000600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x344210` | **COPY** | `(unique, 0x100005f8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 124 | `0x344210` | **COPY** | `(unique, 0x10000600, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 125 | `0x344224` | **CALL** | `` | `(ram, 0x324840, 8), (register, 0x40c8, 8), (unique, 0x3b500, 8), (reg...` | Direct function call |
| 126 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x344224` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x34422c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x344234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 137 | `0x344238` | **CBRANCH** | `` | `(ram, 0x3441f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x344240` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x344244` | **BRANCH** | `` | `(ram, 0x3447bc, 1)` | Unconditional jump to target address |
| 140 | `0x344250` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8033, 4)` | Store value to memory address |
| 141 | `0x344254` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x344254` | **CBRANCH** | `` | `(ram, 0x3446d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x344258` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x344260` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 145 | `0x344260` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x344268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer addition |
| 147 | `0x344268` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 148 | `0x344270` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x3, 4)` | Integer addition |
| 149 | `0x344270` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x344274` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x34427c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 152 | `0x34427c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x344284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 154 | `0x344284` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x344288` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 156 | `0x344288` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x344290` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000228, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x344290` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x344294` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000228, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x344294` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000228, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x34429c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000228, 4), (const, 0x2, 4)` | Integer addition |
| 162 | `0x34429c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x3442a0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x3442a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000228, 4), (const, 0x3, 4)` | Integer addition |
| 165 | `0x3442a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3442ac` | **INT_RIGHT** | `(unique, 0x100001d0, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x3442b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 168 | `0x3442b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3442b8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3442b8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3442b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3442b8` | **CAST** | `(unique, 0x10000724, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 181 | `0x3442c0` | **INT_ADD** | `(unique, 0x10000734, 8)` | `(unique, 0x1000072c, 8), (const, 0x8, 8)` | Integer addition |
| 182 | `0x3442c0` | **CAST** | `(unique, 0x1000072c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 183 | `0x3442c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000734, 8)` | Type cast without changing bit representation |
| 184 | `0x3442c8` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x100001e8, 2), (const, 0xf, 2)` | Bitwise AND |
| 185 | `0x3442cc` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x1000009c, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x3442cc` | **INT_RIGHT** | `(unique, 0x1000009c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x3442d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 188 | `0x3442d0` | **INT_ZEXT** | `(unique, 0x100001e8, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x3442d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 190 | `0x3442d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3442d8` | **INT_ADD** | `(unique, 0x10000744, 8)` | `(unique, 0x1000073c, 8), (const, 0x1, 8)` | Integer addition |
| 192 | `0x3442d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x3442d8` | **CAST** | `(unique, 0x1000073c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 194 | `0x3442d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000744, 8)` | Type cast without changing bit representation |
| 195 | `0x3442e4` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x100001ec, 2), (const, 0xf, 2)` | Bitwise AND |
| 196 | `0x3442e8` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x1000009d, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x3442e8` | **INT_RIGHT** | `(unique, 0x1000009d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x3442ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 199 | `0x3442ec` | **INT_ZEXT** | `(unique, 0x100001ec, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x3442ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3442f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 202 | `0x3442f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3442f4` | **INT_ADD** | `(unique, 0x10000754, 8)` | `(unique, 0x1000074c, 8), (const, 0x2, 8)` | Integer addition |
| 204 | `0x3442f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x3442f4` | **CAST** | `(unique, 0x1000074c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 206 | `0x3442f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000754, 8)` | Type cast without changing bit representation |
| 207 | `0x3442f8` | **INT_AND** | `(unique, 0x74c00, 2)` | `(unique, 0x100001f0, 2), (const, 0xf, 2)` | Bitwise AND |
| 208 | `0x3442fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 209 | `0x3442fc` | **INT_ZEXT** | `(unique, 0x100001f0, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x3442fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x344304` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x1000009e, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x344304` | **INT_RIGHT** | `(unique, 0x1000009e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x34430c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 214 | `0x34430c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x344310` | **INT_ADD** | `(unique, 0x10000764, 8)` | `(unique, 0x1000075c, 8), (const, 0x3, 8)` | Integer addition |
| 216 | `0x344310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 217 | `0x344310` | **CAST** | `(unique, 0x1000075c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 218 | `0x344310` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000764, 8)` | Type cast without changing bit representation |
| 219 | `0x344314` | **INT_AND** | `(unique, 0x74c00, 2)` | `(unique, 0x100001f4, 2), (const, 0xf, 2)` | Bitwise AND |
| 220 | `0x344318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 221 | `0x344318` | **INT_ZEXT** | `(unique, 0x100001f4, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 222 | `0x344318` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x344320` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x1000009f, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x344320` | **INT_RIGHT** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x344328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 226 | `0x344328` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x34432c` | **INT_ADD** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (const, 0x4, 8)` | Integer addition |
| 228 | `0x34432c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x34432c` | **CAST** | `(unique, 0x1000076c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 230 | `0x34432c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000774, 8)` | Type cast without changing bit representation |
| 231 | `0x344330` | **INT_AND** | `(unique, 0x74c00, 2)` | `(unique, 0x100001f8, 2), (const, 0xf, 2)` | Bitwise AND |
| 232 | `0x344334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 233 | `0x344334` | **INT_ZEXT** | `(unique, 0x100001f8, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x344334` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x34433c` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x100000a0, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x34433c` | **INT_RIGHT** | `(unique, 0x100000a0, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x344344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 238 | `0x344344` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x344348` | **INT_ADD** | `(unique, 0x10000784, 8)` | `(unique, 0x1000077c, 8), (const, 0x5, 8)` | Integer addition |
| 240 | `0x344348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x344348` | **CAST** | `(unique, 0x1000077c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 242 | `0x344348` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000784, 8)` | Type cast without changing bit representation |
| 243 | `0x34434c` | **INT_AND** | `(unique, 0x74c00, 2)` | `(unique, 0x100001fc, 2), (const, 0xf, 2)` | Bitwise AND |
| 244 | `0x344350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 245 | `0x344350` | **INT_ZEXT** | `(unique, 0x100001fc, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x344350` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x344358` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x100000a1, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x344358` | **INT_RIGHT** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x344360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 250 | `0x344360` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x344364` | **INT_ADD** | `(unique, 0x10000794, 8)` | `(unique, 0x1000078c, 8), (const, 0x6, 8)` | Integer addition |
| 252 | `0x344364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x344364` | **CAST** | `(unique, 0x1000078c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 254 | `0x344364` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 255 | `0x344368` | **INT_AND** | `(unique, 0x74c00, 2)` | `(unique, 0x10000200, 2), (const, 0xf, 2)` | Bitwise AND |
| 256 | `0x34436c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 257 | `0x34436c` | **INT_ZEXT** | `(unique, 0x10000200, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x34436c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x344374` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x100000a2, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x344374` | **INT_RIGHT** | `(unique, 0x100000a2, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x344378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 262 | `0x344378` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x34437c` | **INT_ADD** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000079c, 8), (const, 0x7, 8)` | Integer addition |
| 264 | `0x34437c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x34437c` | **CAST** | `(unique, 0x1000079c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 266 | `0x34437c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a4, 8)` | Type cast without changing bit representation |
| 267 | `0x344380` | **INT_AND** | `(unique, 0x74c00, 2)` | `(unique, 0x10000204, 2), (const, 0xf, 2)` | Bitwise AND |
| 268 | `0x344384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 269 | `0x344384` | **INT_ZEXT** | `(unique, 0x10000204, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 270 | `0x344384` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x34438c` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x100000a3, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x34438c` | **INT_RIGHT** | `(unique, 0x100000a3, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x344390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 274 | `0x344390` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x344394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 276 | `0x344398` | **CALL** | `` | `(ram, 0x324840, 8), (unique, 0x23700, 8), (register, 0x40d0, 8), (reg...` | Direct function call |
| 277 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x344398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x34439c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x3443a0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x3443a0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x100001d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x3443a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 290 | `0x3443a0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x100001d0, 4)` | Unsigned integer division |
| 291 | `0x3443a0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3443a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3443a8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x100001d0, 4)` | Integer multiplication |
| 294 | `0x3443ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3443b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 296 | `0x3443b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x3443b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000608, 8), (unique, 0x10000610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3443b4` | **COPY** | `(unique, 0x10000608, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 299 | `0x3443b4` | **COPY** | `(unique, 0x10000610, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 300 | `0x3443bc` | **INT_ADD** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (const, 0x10, 8)` | Integer addition |
| 301 | `0x3443bc` | **CAST** | `(unique, 0x100007ac, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 302 | `0x3443bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007b4, 8)` | Type cast without changing bit representation |
| 303 | `0x3443c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 304 | `0x3443c4` | **CBRANCH** | `` | `(ram, 0x3442b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x3443d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8033, 4)` | Store value to memory address |
| 306 | `0x3443d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 307 | `0x3443d8` | **CBRANCH** | `` | `(ram, 0x3446d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3443dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x3443e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 310 | `0x3443e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 311 | `0x3443ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer addition |
| 312 | `0x3443ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 313 | `0x3443f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x3, 4)` | Integer addition |
| 314 | `0x3443f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x3443f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x344400` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 317 | `0x344400` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x344408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 319 | `0x344408` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x34440c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 321 | `0x34440c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x344414` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000228, 4), (const, 0x1, 4)` | Integer addition |
| 323 | `0x344414` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x344418` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000228, 4)` | Zero-extend integer to a larger bit-width |
| 325 | `0x344418` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000228, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x344420` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000228, 4), (const, 0x2, 4)` | Integer addition |
| 327 | `0x344420` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 328 | `0x344424` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 329 | `0x34442c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000228, 4), (const, 0x3, 4)` | Integer addition |
| 330 | `0x34442c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x344434` | **INT_RIGHT** | `(unique, 0x100001dc, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 332 | `0x344444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8)` | Load value from memory address |
| 333 | `0x344444` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x344444` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x344444` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x344444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x344444` | **CAST** | `(unique, 0x1000068c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 338 | `0x344448` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x34444c` | **INT_ADD** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x1, 8)` | Integer addition |
| 340 | `0x34444c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x34444c` | **CAST** | `(unique, 0x10000694, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 342 | `0x34444c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069c, 8)` | Type cast without changing bit representation |
| 343 | `0x344450` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 344 | `0x344450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 345 | `0x344450` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x344450` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x344454` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 348 | `0x344458` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 349 | `0x344458` | **CBRANCH** | `` | `(ram, 0x344500, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 350 | `0x344458` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 351 | `0x344458` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 352 | `0x34445c` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x100000dc, 4), (const, 0x4, 4)` | Integer multiplication |
| 353 | `0x344460` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x100000e8, 4), (const, 0x2, 4)` | Integer multiplication |
| 354 | `0x344464` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer addition |
| 355 | `0x344464` | **INT_ZEXT** | `(unique, 0x100000dc, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x344468` | **INT_MULT** | `(register, 0x4060, 4)` | `(unique, 0x100000f4, 4), (const, 0x2, 4)` | Integer multiplication |
| 357 | `0x34446c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | Integer addition |
| 358 | `0x34446c` | **INT_ZEXT** | `(unique, 0x100000e8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 359 | `0x344470` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer addition |
| 360 | `0x344474` | **INT_MULT** | `(register, 0x4068, 4)` | `(unique, 0x100000f8, 4), (const, 0x4, 4)` | Integer multiplication |
| 361 | `0x344478` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 362 | `0x34447c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4040, 4)` | Integer addition |
| 363 | `0x34447c` | **INT_ZEXT** | `(unique, 0x100000f4, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x344480` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | Integer addition |
| 365 | `0x344480` | **INT_ZEXT** | `(unique, 0x100000f8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x344484` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer addition |
| 367 | `0x34448c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 368 | `0x344490` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer multiplication |
| 369 | `0x344490` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4048, 4), (unique, 0x51200, 4)` | Integer addition |
| 370 | `0x344498` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x3444a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 372 | `0x3444a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 373 | `0x3444a4` | **INT_MULT** | `(register, 0x4068, 8)` | `(unique, 0x85000, 8), (const, 0x24924925, 8)` | Integer multiplication |
| 374 | `0x3444a8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 375 | `0x3444a8` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x85000, 8), (const, 0x24924925, 8)` | Integer multiplication |
| 376 | `0x3444b4` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 377 | `0x3444b4` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x100005b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x3444b4` | **INT_RIGHT** | `(unique, 0x100005b4, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 379 | `0x3444b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 380 | `0x3444bc` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 381 | `0x3444bc` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x100005bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x3444bc` | **INT_RIGHT** | `(unique, 0x100005bc, 8)` | `(register, 0x4050, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 383 | `0x3444c0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Integer multiplication |
| 384 | `0x3444c0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 385 | `0x3444c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x3444c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 387 | `0x3444cc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 388 | `0x3444cc` | **INT_MULT** | `(register, 0x4068, 8)` | `(unique, 0x85000, 8), (const, 0x24924925, 8)` | Integer multiplication |
| 389 | `0x3444d4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 390 | `0x3444d4` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0x24924925, 8)` | Integer multiplication |
| 391 | `0x3444d8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 392 | `0x3444d8` | **INT_MULT** | `(register, 0x4060, 8)` | `(unique, 0x85000, 8), (const, 0x24924925, 8)` | Integer multiplication |
| 393 | `0x3444ec` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 394 | `0x3444ec` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x100005c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x3444ec` | **INT_RIGHT** | `(unique, 0x100005c4, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x3444f0` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 397 | `0x3444f0` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x100005cc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x3444f0` | **INT_RIGHT** | `(unique, 0x100005cc, 8)` | `(register, 0x4058, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 399 | `0x3444f4` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 400 | `0x3444f4` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x100005d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x3444f4` | **INT_RIGHT** | `(unique, 0x100005d4, 8)` | `(register, 0x4060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x3444f8` | **INT_DIV** | `(register, 0x4050, 4)` | `(unique, 0x51400, 4), (const, 0x70, 4)` | Unsigned integer division |
| 403 | `0x3444f8` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x3444fc` | **BRANCH** | `` | `(ram, 0x344560, 1)` | Unconditional jump to target address |
| 405 | `0x344500` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x1000010c, 4), (const, 0x2, 4)` | Integer multiplication |
| 406 | `0x344504` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x10000110, 4), (const, 0x2, 4)` | Integer multiplication |
| 407 | `0x344508` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer addition |
| 408 | `0x344508` | **INT_ZEXT** | `(unique, 0x1000010c, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 409 | `0x34450c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | Integer addition |
| 410 | `0x34450c` | **INT_ZEXT** | `(unique, 0x10000110, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 411 | `0x344510` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer addition |
| 412 | `0x344518` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 413 | `0x34451c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 414 | `0x34451c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Integer addition |
| 415 | `0x34452c` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 416 | `0x34452c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 417 | `0x34452c` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (const, 0x50, 4)` | Unsigned integer division |
| 418 | `0x344530` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer multiplication |
| 419 | `0x344530` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 420 | `0x34454c` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 421 | `0x34454c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x34454c` | **INT_DIV** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (const, 0x50, 4)` | Unsigned integer division |
| 423 | `0x344550` | **COPY** | `(register, 0x4050, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 424 | `0x344554` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 425 | `0x344554` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x344554` | **INT_DIV** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (const, 0x50, 4)` | Unsigned integer division |
| 427 | `0x344558` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x74e00, 1)` | Direct copy/assignment of a value |
| 428 | `0x344558` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x344558` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (const, 0x50, 4)` | Unsigned integer division |
| 430 | `0x34455c` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 431 | `0x344560` | **INT_RIGHT** | `(unique, 0x10000124, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 432 | `0x344560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x344560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x344560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x344560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x344560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x344560` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x344564` | **INT_RIGHT** | `(unique, 0x10000125, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 439 | `0x344568` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 440 | `0x34456c` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x10000124, 1)` | Direct copy/assignment of a value |
| 441 | `0x344570` | **COPY** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x10000125, 1)` | Direct copy/assignment of a value |
| 442 | `0x344574` | **INT_ADD** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x2, 8)` | Integer addition |
| 443 | `0x344574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 444 | `0x344574` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 445 | `0x344574` | **CAST** | `(unique, 0x100006a4, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 446 | `0x344574` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ac, 8)` | Type cast without changing bit representation |
| 447 | `0x34457c` | **INT_ADD** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006b4, 8), (const, 0x8, 8)` | Integer addition |
| 448 | `0x34457c` | **CAST** | `(unique, 0x100006b4, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 449 | `0x34457c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006bc, 8)` | Type cast without changing bit representation |
| 450 | `0x344584` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 451 | `0x344588` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000126, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x344588` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 453 | `0x344588` | **INT_RIGHT** | `(unique, 0x10000126, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 454 | `0x34458c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 455 | `0x34458c` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 456 | `0x34458c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x34458c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000362, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x344590` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 459 | `0x344590` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 460 | `0x344590` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x344590` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000037a, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x34459c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4048, 2)` | Store value to memory address |
| 463 | `0x3445a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2)` | Store value to memory address |
| 464 | `0x3445a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x3445a4` | **INT_ADD** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006c4, 8), (const, 0x3, 8)` | Integer addition |
| 466 | `0x3445a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 467 | `0x3445a4` | **CAST** | `(unique, 0x100006c4, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 468 | `0x3445a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006cc, 8)` | Type cast without changing bit representation |
| 469 | `0x3445a8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000020c, 4), (const, 0x2, 4)` | Left bit shift |
| 470 | `0x3445a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 471 | `0x3445a8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x3445a8` | **INT_AND** | `(unique, 0x1000020c, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 473 | `0x3445ac` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000133, 1)` | Zero-extend integer to a larger bit-width |
| 474 | `0x3445ac` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 475 | `0x3445ac` | **INT_RIGHT** | `(unique, 0x10000133, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 476 | `0x3445b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 477 | `0x3445b0` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 478 | `0x3445b0` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x3445b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x3445b4` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000134, 1)` | Zero-extend integer to a larger bit-width |
| 481 | `0x3445b4` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 482 | `0x3445b4` | **INT_RIGHT** | `(unique, 0x10000134, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 483 | `0x3445b8` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000013d, 1)` | Zero-extend integer to a larger bit-width |
| 484 | `0x3445b8` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 485 | `0x3445b8` | **INT_RIGHT** | `(unique, 0x1000013d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 486 | `0x3445bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 487 | `0x3445bc` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 488 | `0x3445bc` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x3445bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003b2, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x3445c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 491 | `0x3445c0` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 492 | `0x3445c0` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3445c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ca, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3445c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 495 | `0x3445c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x3445cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2)` | Store value to memory address |
| 497 | `0x3445cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x3445d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 2)` | Store value to memory address |
| 499 | `0x3445d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x3445d4` | **INT_ADD** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x4, 8)` | Integer addition |
| 501 | `0x3445d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 502 | `0x3445d4` | **CAST** | `(unique, 0x100006d4, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 503 | `0x3445d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006dc, 8)` | Type cast without changing bit representation |
| 504 | `0x3445d8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000214, 4), (const, 0x1, 4)` | Left bit shift |
| 505 | `0x3445d8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 506 | `0x3445d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 507 | `0x3445d8` | **INT_AND** | `(unique, 0x10000214, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 508 | `0x3445dc` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000014a, 1)` | Zero-extend integer to a larger bit-width |
| 509 | `0x3445dc` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 510 | `0x3445dc` | **INT_RIGHT** | `(unique, 0x1000014a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 511 | `0x3445e0` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000153, 1)` | Zero-extend integer to a larger bit-width |
| 512 | `0x3445e0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 513 | `0x3445e0` | **INT_RIGHT** | `(unique, 0x10000153, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 514 | `0x3445e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 515 | `0x3445e4` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 516 | `0x3445e4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x3445e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003fa, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x3445e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 519 | `0x3445e8` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 520 | `0x3445e8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x3445e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000412, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x3445f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000154, 1)` | Zero-extend integer to a larger bit-width |
| 523 | `0x3445f0` | **INT_RIGHT** | `(unique, 0x10000154, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 524 | `0x3445f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 525 | `0x3445f4` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 526 | `0x3445f4` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3445f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x3445f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 2)` | Store value to memory address |
| 529 | `0x3445f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x344604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 2)` | Store value to memory address |
| 531 | `0x344604` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x34460c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 533 | `0x34460c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x344610` | **INT_ADD** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006e4, 8), (const, 0x5, 8)` | Integer addition |
| 535 | `0x344610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 536 | `0x344610` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 537 | `0x344610` | **CAST** | `(unique, 0x100006e4, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 538 | `0x344610` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 539 | `0x344614` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 540 | `0x344618` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 541 | `0x344618` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 542 | `0x344618` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x344618` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045a, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x34461c` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000155, 1)` | Zero-extend integer to a larger bit-width |
| 545 | `0x34461c` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 546 | `0x34461c` | **INT_RIGHT** | `(unique, 0x10000155, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 547 | `0x344620` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 548 | `0x344620` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 549 | `0x344620` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x344620` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000472, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x344624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 2)` | Store value to memory address |
| 552 | `0x344624` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x34462c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 2)` | Store value to memory address |
| 554 | `0x34462c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x344630` | **INT_ADD** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006f4, 8), (const, 0x6, 8)` | Integer addition |
| 556 | `0x344630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 557 | `0x344630` | **CAST** | `(unique, 0x100006f4, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 558 | `0x344630` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006fc, 8)` | Type cast without changing bit representation |
| 559 | `0x344634` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000021c, 4), (const, 0x2, 4)` | Left bit shift |
| 560 | `0x344634` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 561 | `0x344634` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 562 | `0x344634` | **INT_AND** | `(unique, 0x1000021c, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 563 | `0x344638` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000162, 1)` | Zero-extend integer to a larger bit-width |
| 564 | `0x344638` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 565 | `0x344638` | **INT_RIGHT** | `(unique, 0x10000162, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 566 | `0x34463c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 567 | `0x34463c` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 568 | `0x34463c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x34463c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000049a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x344640` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000163, 1)` | Zero-extend integer to a larger bit-width |
| 571 | `0x344640` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 572 | `0x344640` | **INT_RIGHT** | `(unique, 0x10000163, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 573 | `0x344644` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000016c, 1)` | Zero-extend integer to a larger bit-width |
| 574 | `0x344644` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 575 | `0x344644` | **INT_RIGHT** | `(unique, 0x1000016c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 576 | `0x344648` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 577 | `0x344648` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 578 | `0x344648` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x344648` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004b2, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x34464c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 581 | `0x34464c` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 582 | `0x34464c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x34464c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ca, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x344650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 585 | `0x344650` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x344658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 2)` | Store value to memory address |
| 587 | `0x344658` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x34465c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 2)` | Store value to memory address |
| 589 | `0x34465c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x344660` | **INT_ADD** | `(unique, 0x1000070c, 8)` | `(unique, 0x10000704, 8), (const, 0x7, 8)` | Integer addition |
| 591 | `0x344660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 592 | `0x344660` | **CAST** | `(unique, 0x10000704, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 593 | `0x344660` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070c, 8)` | Type cast without changing bit representation |
| 594 | `0x344668` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000224, 4), (const, 0x1, 4)` | Left bit shift |
| 595 | `0x344668` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 596 | `0x344668` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 597 | `0x344668` | **INT_AND** | `(unique, 0x10000224, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 598 | `0x34466c` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000179, 1)` | Zero-extend integer to a larger bit-width |
| 599 | `0x34466c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 600 | `0x34466c` | **INT_RIGHT** | `(unique, 0x10000179, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 601 | `0x344670` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 602 | `0x344670` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 603 | `0x344670` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x344670` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004fa, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x344674` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000017a, 1)` | Zero-extend integer to a larger bit-width |
| 606 | `0x344674` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x82400, 8), (const, 0x7, 8)` | Bitwise AND |
| 607 | `0x344674` | **INT_RIGHT** | `(unique, 0x1000017a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 608 | `0x344678` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 609 | `0x344678` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 610 | `0x344678` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x344678` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000512, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x34467c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000183, 1)` | Zero-extend integer to a larger bit-width |
| 613 | `0x34467c` | **INT_RIGHT** | `(unique, 0x10000183, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 614 | `0x344680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 2)` | Store value to memory address |
| 615 | `0x344680` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x344688` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 617 | `0x344688` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 618 | `0x344688` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x344688` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000532, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x34468c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 2)` | Store value to memory address |
| 621 | `0x34468c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x344694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2)` | Store value to memory address |
| 623 | `0x344694` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x344698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 625 | `0x34469c` | **CALL** | `` | `(ram, 0x324840, 8), (unique, 0x23700, 8), (register, 0x40d0, 8), (reg...` | Direct function call |
| 626 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x34469c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3446a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 636 | `0x3446a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x3446ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x3446b0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 639 | `0x3446b0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x100001dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 640 | `0x3446b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 641 | `0x3446b0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x100001dc, 4)` | Unsigned integer division |
| 642 | `0x3446b0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3446b4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x100001dc, 4)` | Integer multiplication |
| 644 | `0x3446b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 645 | `0x3446bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 646 | `0x3446bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e8, 8), (unique, 0x100005f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3446bc` | **COPY** | `(unique, 0x100005e8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 648 | `0x3446bc` | **COPY** | `(unique, 0x100005f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 649 | `0x3446c4` | **INT_ADD** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000714, 8), (const, 0x10, 8)` | Integer addition |
| 650 | `0x3446c4` | **CAST** | `(unique, 0x10000714, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 651 | `0x3446c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 652 | `0x3446c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 653 | `0x3446cc` | **CBRANCH** | `` | `(ram, 0x344444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 654 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3446d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3446d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 664 | `0x3446d4` | **CBRANCH** | `` | `(ram, 0x3447b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 665 | `0x3446e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 666 | `0x3446e0` | **CBRANCH** | `` | `(ram, 0x3447ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 667 | `0x3446e4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 668 | `0x3446e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 669 | `0x3446e8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 670 | `0x3446ec` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 671 | `0x3446f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 672 | `0x3446f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 673 | `0x3446f8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 674 | `0x3446fc` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer subtraction |
| 675 | `0x344700` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 676 | `0x344704` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 677 | `0x344704` | **CBRANCH** | `` | `(ram, 0x344798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 678 | `0x344704` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x344704` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x344704` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x344708` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 682 | `0x34470c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 683 | `0x344710` | **CBRANCH** | `` | `(ram, 0x344778, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 684 | `0x344710` | **COPY** | `(unique, 0x10000618, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 685 | `0x344714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 686 | `0x344714` | **CBRANCH** | `` | `(ram, 0x344778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x344718` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b0, 4), (register, 0x4050, 4)` | Integer multiplication |
| 688 | `0x34471c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4008, 4)` | Integer multiplication |
| 689 | `0x344720` | **INT_CARRY** | `(register, 0x105, 1)` | `(unique, 0x55e00, 4), (register, 0x4068, 4)` | Produce unsigned carry flag from addition |
| 690 | `0x344720` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x344728` | **INT_CARRY** | `(register, 0x105, 1)` | `(unique, 0x55e00, 4), (register, 0x4068, 4)` | Produce unsigned carry flag from addition |
| 692 | `0x34472c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 693 | `0x344734` | **CBRANCH** | `` | `(ram, 0x344778, 1), (unique, 0x1000023c, 1)` | Conditional branch based on boolean condition |
| 694 | `0x344734` | **BOOL_NEGATE** | `(unique, 0x1000023c, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 695 | `0x344734` | **COPY** | `(unique, 0x10000628, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 696 | `0x344738` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 697 | `0x344738` | **CBRANCH** | `` | `(ram, 0x344778, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 698 | `0x344738` | **COPY** | `(unique, 0x10000630, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 699 | `0x34473c` | **CBRANCH** | `` | `(ram, 0x344778, 1), (unique, 0x1000023e, 1)` | Conditional branch based on boolean condition |
| 700 | `0x34473c` | **BOOL_NEGATE** | `(unique, 0x1000023e, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 701 | `0x34473c` | **COPY** | `(unique, 0x10000638, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 702 | `0x34473c` | **COPY** | `(unique, 0x10000650, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 703 | `0x34473c` | **COPY** | `(unique, 0x10000674, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 704 | `0x34473c` | **COPY** | `(unique, 0x1000067c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 705 | `0x344748` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x100001a4, 4)` | Zero-extend integer to a larger bit-width |
| 706 | `0x34474c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x100001a8, 4)` | Zero-extend integer to a larger bit-width |
| 707 | `0x344750` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000648, 8), (unique, 0x10000650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x344750` | **MULTIEQUAL** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000670, 4), (unique, 0x10000674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x344750` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000678, 4), (unique, 0x1000067c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x344750` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b8, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x344754` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8)` | Load value from memory address |
| 712 | `0x344754` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8)` | Load value from memory address |
| 713 | `0x344754` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8)` | Load value from memory address |
| 714 | `0x344754` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8)` | Load value from memory address |
| 715 | `0x344754` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x344754` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x344754` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x344754` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 719 | `0x344754` | **CAST** | `(unique, 0x100007d4, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 720 | `0x344754` | **CAST** | `(unique, 0x100007dc, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 721 | `0x344754` | **CAST** | `(unique, 0x100007e4, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 722 | `0x344758` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x34475c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a8, 4), (const, 0x10, 4)` | Integer addition |
| 724 | `0x344760` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x10, 8)` | Integer subtraction |
| 725 | `0x344764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a4, 4), (const, 0x10, 4)` | Integer addition |
| 726 | `0x344768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ec, 8), (register, 0x5008, 8)` | Store value to memory address |
| 727 | `0x344768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f4, 8), (register, 0x5000, 8)` | Store value to memory address |
| 728 | `0x344768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8), (register, 0x5028, 8)` | Store value to memory address |
| 729 | `0x344768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000804, 8), (register, 0x5020, 8)` | Store value to memory address |
| 730 | `0x344768` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x344768` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x344768` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x344768` | **CAST** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 734 | `0x344768` | **CAST** | `(unique, 0x100007f4, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 735 | `0x344768` | **CAST** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 736 | `0x344768` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 737 | `0x34476c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 738 | `0x34476c` | **CBRANCH** | `` | `(ram, 0x344750, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 739 | `0x34476c` | **COPY** | `(unique, 0x10000648, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 740 | `0x34476c` | **COPY** | `(unique, 0x10000670, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 741 | `0x34476c` | **COPY** | `(unique, 0x10000678, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 742 | `0x344774` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 743 | `0x344774` | **CBRANCH** | `` | `(ram, 0x344798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 744 | `0x344774` | **COPY** | `(unique, 0x10000640, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 745 | `0x344778` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4058, 8), (register, 0x4080, 8)` | Integer subtraction |
| 746 | `0x344778` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000618, 8), (unique, 0x10000618, 8), (unique, 0x10000628...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x34477c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4080, 4)` | Integer addition |
| 748 | `0x34477c` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 749 | `0x34477c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x34477c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x344780` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 752 | `0x344780` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 753 | `0x344780` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x344784` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4080, 4)` | Integer addition |
| 755 | `0x344788` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 756 | `0x34478c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 757 | `0x34478c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 758 | `0x344790` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 759 | `0x344790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 760 | `0x344790` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x344794` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 762 | `0x344794` | **CBRANCH** | `` | `(ram, 0x34477c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 763 | `0x344798` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 764 | `0x34479c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Integer addition |
| 765 | `0x3447a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 766 | `0x3447a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40b0, 4)` | Integer addition |
| 767 | `0x3447a8` | **CBRANCH** | `` | `(ram, 0x344704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 768 | `0x3447b0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 769 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x3447b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3447b4` | **BRANCH** | `` | `(ram, 0x3447bc, 1)` | Unconditional jump to target address |
| 779 | `0x3447bc` | **INT_ADD** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 780 | `0x3447bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 781 | `0x3447bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x3447bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x3447bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000080c, 8)` | Type cast without changing bit representation |
| 792 | `0x3447c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 793 | `0x3447c8` | **CBRANCH** | `` | `(ram, 0x3447f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 794 | `0x3447cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 795 | `0x3447ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000814, 8)` | Return from current function |
| 796 | `0x3447ec` | **CAST** | `(unique, 0x10000814, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 797 | `0x3447f0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 798 | `0x3447f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 799 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x3447f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_CARRY | Produce unsigned carry flag from addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x22800, 8) | ? | — | 4818 | 4907 | 89 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 4812 | 4839 | 27 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 4731 | 4843 | 112 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 4714 | 4841 | 127 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 367 | 3419 | 3052 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 537 | 3434 | 2897 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 638 | 3452 | 2814 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 703 | 3471 | 2768 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 805 | 3489 | 2684 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1337 | 3549 | 2212 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1360 | 3551 | 2191 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1376 | 3553 | 2177 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1399 | 3555 | 2156 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1422 | 3557 | 2135 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1445 | 3559 | 2114 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1468 | 3561 | 2093 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1489 | 3563 | 2074 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 851 | 852 | 1 |
| local_70 | (register, 0x4050, 1) | ? | — | 529 | 4701 | 4172 |
| local_70 | (register, 0x4050, 1) | ? | — | 4699 | 4701 | 2 |
| local_70 | (register, 0x4050, 1) | ? | — | 4700 | 4701 | 1 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4269 | 4269 | 0 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4269 | 4298 | 29 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4270 | 4298 | 28 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4273 | 4298 | 25 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4273 | 4294 | 21 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4274 | 4293 | 19 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4274 | 4294 | 20 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4272 | 4297 | 25 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4272 | 4297 | 25 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 529 | 4271 | 3742 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4271 | 4294 | 23 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4275 | 4296 | 21 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4275 | 4296 | 21 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4276 | 4296 | 20 |
| local_70 | (stack, 0xffffffffffffff97, 1) | ? | — | 4276 | 4276 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 4299 | 4253 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4299 | 4328 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4300 | 4328 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4303 | 4328 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4303 | 4324 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4304 | 4323 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4304 | 4324 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4302 | 4327 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4302 | 4327 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4301 | 4325 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4301 | 4325 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4305 | 4326 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4305 | 4326 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 205 | 4326 | 4121 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 4306 | 4306 | 0 |
| format | (register, 0x4000, 4) | ? | — | 116 | 194 | 78 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 1116 | 3517 | 2401 |
| uVar13 | (unique, 0x24300, 4) | ? | — | 63 | 942 | 879 |
| uVar13 | (register, 0x4050, 4) | ? | — | 980 | 3517 | 2537 |
| uVar13 | (register, 0x4050, 4) | ? | — | 3516 | 3517 | 1 |
| width | (register, 0x4008, 4) | ? | — | 49 | 4860 | 4811 |
| height | (register, 0x4010, 4) | ? | — | 49 | 4835 | 4786 |
| uVar14 | (register, 0x4058, 8) | ? | — | 951 | 1076 | 125 |
| data | (unique, 0x23700, 8) | ? | — | 3054 | 4880 | 1826 |
| data | (unique, 0x23700, 8) | ? | — | 3056 | 4899 | 1843 |
| data | (unique, 0x100001e0, 8) | ? | — | 3548 | 4900 | 1352 |
| data | (register, 0x4018, 8) | ? | — | 1589 | 3548 | 1959 |
| data | (register, 0x40c8, 8) | ? | — | 3056 | 4898 | 1842 |
| data | (register, 0x40c8, 8) | ? | — | 3054 | 4879 | 1825 |
| data | (register, 0x40c8, 8) | ? | — | 1667 | 4901 | 3234 |
| uVar15 | (unique, 0x10000228, 4) | ? | — | 333 | 4829 | 4496 |
| uVar15 | (register, 0x4068, 4) | ? | — | 985 | 2825 | 1840 |
| newFormat | (register, 0x4020, 8) | ? | — | 132 | 1635 | 1503 |
| uVar16 | (register, 0x4070, 8) | ? | — | 961 | 4851 | 3890 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 901 | 2181 | 1280 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 896 | 2181 | 1285 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 899 | 2181 | 1282 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 1533 | 2186 | 653 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 1521 | 2186 | 665 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 1524 | 2186 | 662 |
| uVar9 | (register, 0x4040, 4) | ? | — | 379 | 2516 | 2137 |
| uVar10 | (register, 0x4040, 4) | ? | — | 397 | 3373 | 2976 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 1139 | 3511 | 2372 |
| uVar11 | (unique, 0x55e00, 4) | ? | — | 168 | 1689 | 1521 |
| uVar11 | (register, 0x4040, 4) | ? | — | 1080 | 4857 | 3777 |
| uVar11 | (register, 0x4040, 4) | ? | — | 3510 | 3511 | 1 |
| uVar12 | (register, 0x4048, 4) | ? | — | 413 | 3376 | 2963 |
| lVar7 | (unique, 0x10000048, 8) | ? | — | 45 | 1716 | 1671 |
| puVar8 | (register, 0x4000, 8) | ? | — | 60 | 4853 | 4793 |
| puVar8 | (register, 0x4098, 8) | ? | — | 212 | 2974 | 2762 |
| puVar8 | (register, 0x4098, 8) | ? | — | 195 | 2974 | 2779 |
| __ptr | (register, 0x4000, 8) | ? | — | 108 | 4852 | 4744 |
| __ptr | (register, 0x40b8, 8) | ? | — | 1147 | 4822 | 3675 |
| __ptr | (register, 0x40b8, 8) | ? | — | 262 | 3037 | 2775 |
| targetFormat | (register, 0x4020, 4) | ? | — | 1589 | 3300 | 1711 |
| targetFormat | (register, 0x4020, 4) | ? | — | 3298 | 3300 | 2 |
| targetFormat | (register, 0x4020, 4) | ? | — | 3299 | 3300 | 1 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 373 | 3420 | 3047 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 579 | 3451 | 2872 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 740 | 3486 | 2746 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 567 | 568 | 1 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 723 | 724 | 1 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 615 | 616 | 1 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 667 | 668 | 1 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 776 | 777 | 1 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 836 | 837 | 1 |
| bVar5 | (unique, 0x4a300, 1) | ? | — | 621 | 622 | 1 |
| bVar5 | (unique, 0x4a300, 1) | ? | — | 676 | 677 | 1 |
| bVar5 | (unique, 0x4a300, 1) | ? | — | 782 | 783 | 1 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 1637 | 2184 | 547 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 1622 | 2184 | 562 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 1625 | 2184 | 559 |
| uVar6 | (unique, 0x100001a8, 4) | ? | — | 1023 | 3533 | 2510 |
| uVar6 | (unique, 0x100001d0, 4) | ? | — | 1522 | 3544 | 2022 |
| uVar6 | (unique, 0x100001dc, 4) | ? | — | 897 | 3547 | 2650 |
| uVar6 | (unique, 0x10000678, 4) | ? | — | 3533 | 4858 | 1325 |
| uVar6 | (unique, 0x1000067c, 4) | ? | — | 3533 | 4859 | 1326 |
| uVar25 | (register, 0x5000, 8) | ? | — | 1718 | 1721 | 3 |
| uVar26 | (register, 0x5020, 8) | ? | — | 1724 | 1727 | 3 |
| uVar27 | (register, 0x5028, 8) | ? | — | 1723 | 1726 | 3 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 878 | 3368 | 2490 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 1517 | 3317 | 1800 |
| uVar21 | (unique, 0x50c00, 4) | ? | — | 1619 | 1637 | 18 |
| uVar21 | (unique, 0x100001a4, 4) | ? | — | 1022 | 3532 | 2510 |
| uVar21 | (unique, 0x10000670, 4) | ? | — | 3532 | 4856 | 1324 |
| uVar21 | (unique, 0x10000674, 4) | ? | — | 3532 | 4857 | 1325 |
| uVar21 | (register, 0x40a0, 4) | ? | — | 1517 | 3317 | 1800 |
| uVar21 | (register, 0x40a0, 4) | ? | — | 3316 | 3317 | 1 |
| uVar21 | (register, 0x40e0, 4) | ? | — | 878 | 3368 | 2490 |
| uVar21 | (register, 0x40e0, 4) | ? | — | 3367 | 3368 | 1 |
| uVar22 | (unique, 0x3b200, 4) | ? | — | 103 | 4854 | 4751 |
| uVar22 | (unique, 0x100005e4, 4) | ? | — | 1992 | 4837 | 2845 |
| uVar22 | (unique, 0x10000668, 4) | ? | — | 3288 | 4854 | 1566 |
| uVar22 | (unique, 0x10000680, 4) | ? | — | 1992 | 4860 | 2868 |
| uVar22 | (register, 0x40b0, 4) | ? | — | 170 | 3573 | 3403 |
| puVar23 | (unique, 0x22800, 8) | ? | — | 4814 | 4903 | 89 |
| puVar23 | (unique, 0x3b500, 8) | ? | — | 1993 | 3059 | 1066 |
| puVar23 | (unique, 0x3b500, 8) | ? | — | 1667 | 3060 | 1393 |
| puVar23 | (unique, 0x3b500, 8) | ? | — | 1998 | 3061 | 1063 |
| puVar23 | (unique, 0x100005e8, 8) | ? | — | 1993 | 4838 | 2845 |
| puVar23 | (unique, 0x100005f0, 8) | ? | — | 1993 | 4839 | 2846 |
| puVar23 | (unique, 0x100005f8, 8) | ? | — | 1996 | 4840 | 2844 |
| puVar23 | (unique, 0x10000600, 8) | ? | — | 1996 | 4841 | 2845 |
| puVar23 | (unique, 0x10000608, 8) | ? | — | 1998 | 4842 | 2844 |
| puVar23 | (unique, 0x10000610, 8) | ? | — | 1998 | 4843 | 2845 |
| puVar23 | (unique, 0x10000658, 8) | ? | — | 3063 | 4852 | 1789 |
| puVar23 | (unique, 0x10000660, 8) | ? | — | 3063 | 4853 | 1790 |
| puVar23 | (register, 0x40d0, 8) | ? | — | 1355 | 4731 | 3376 |
| puVar23 | (register, 0x40d0, 8) | ? | — | 3060 | 4714 | 1654 |
| puVar23 | (register, 0x40d0, 8) | ? | — | 574 | 4812 | 4238 |
| puVar23 | (register, 0x40d0, 8) | ? | — | 1589 | 3063 | 1474 |
| uVar24 | (unique, 0x22f00, 4) | ? | — | 1674 | 3307 | 1633 |
| uVar24 | (unique, 0x23d00, 4) | ? | — | 1123 | 3514 | 2391 |
| uVar24 | (unique, 0x3b200, 4) | ? | — | 103 | 1990 | 1887 |
| uVar24 | (unique, 0x3b200, 4) | ? | — | 101 | 1990 | 1889 |
| uVar24 | (unique, 0x4fd00, 4) | ? | — | 170 | 1293 | 1123 |
| uVar24 | (unique, 0x100005dc, 4) | ? | — | 1990 | 4835 | 2845 |
| uVar24 | (register, 0x4048, 4) | ? | — | 1093 | 4859 | 3766 |
| uVar24 | (register, 0x4048, 4) | ? | — | 3513 | 3514 | 1 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 1625 | 3307 | 1682 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 3307 | 3309 | 2 |
| iVar17 | (register, 0x4080, 4) | ? | — | 1080 | 2883 | 1803 |
| uVar18 | (unique, 0x10000618, 8) | ? | — | 2897 | 4844 | 1947 |
| uVar18 | (unique, 0x10000628, 8) | ? | — | 2897 | 4846 | 1949 |
| uVar18 | (unique, 0x10000630, 8) | ? | — | 2897 | 4847 | 1950 |
| uVar18 | (unique, 0x10000638, 8) | ? | — | 2897 | 4848 | 1951 |
| uVar18 | (unique, 0x10000640, 8) | ? | — | 2897 | 4849 | 1952 |
| uVar18 | (register, 0x4080, 8) | ? | — | 2883 | 2899 | 16 |
| uVar18 | (register, 0x4080, 8) | ? | — | 1076 | 2899 | 1823 |
| uVar18 | (register, 0x4080, 8) | ? | — | 1104 | 2899 | 1795 |
| uVar18 | (register, 0x4080, 8) | ? | — | 1005 | 4848 | 3843 |
| uVar19 | (unique, 0x10000648, 8) | ? | — | 2898 | 4850 | 1952 |
| uVar19 | (unique, 0x10000650, 8) | ? | — | 2898 | 4851 | 1953 |
| uVar19 | (register, 0x4080, 8) | ? | — | 1059 | 2898 | 1839 |
| uVar19 | (register, 0x4080, 8) | ? | — | 1059 | 4850 | 3791 |
| lVar20 | (register, 0x4088, 8) | ? | — | 1097 | 2935 | 1838 |
| lVar20 | (register, 0x4088, 8) | ? | — | 1076 | 2935 | 1859 |
| lVar20 | (register, 0x4088, 8) | ? | — | 1097 | 2935 | 1838 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| format | typedef GLenum uint | 1 |
| width | uint | 1 |
| height | uint | 1 |
| data | void * | 7 |
| newFormat | GLenum * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (register, 0x4050, 1) | 0x344560 | COPY@0x344568 |
| local_70 | (stack, 0xffffffffffffff97, 1) | 0x344164 | MULTIEQUAL@0x3442b8, INDIRECT@0x3441d4, MULTIEQUAL@0x3446d0, MULTIEQUAL@0x3446d0, MULTI... |
| local_70 | (stack, 0xffffffffffffff97, 1) | 0x3441f8 | INDIRECT@0x344224 |
| local_70 | (stack, 0xffffffffffffff97, 1) | 0x3442b8 | INDIRECT@0x344398 |
| local_70 | (stack, 0xffffffffffffff97, 1) | 0x3446d0 | INDIRECT@0x3447b0, MULTIEQUAL@0x3447bc |
| local_70 | (stack, 0xffffffffffffff97, 1) | 0x3447bc | INDIRECT@0x3447f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x344164 | MULTIEQUAL@0x344444, MULTIEQUAL@0x3442b8, INDIRECT@0x3441d4, MULTIEQUAL@0x3446d0, MULTI... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3441f8 | INDIRECT@0x344224 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3442b8 | INDIRECT@0x344398 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x344444 | INDIRECT@0x34469c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3446d0 | INDIRECT@0x3447b0, MULTIEQUAL@0x3447bc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3447bc | INT_EQUAL@0x3447c4, INDIRECT@0x3447f0 |
| uVar13 | (register, 0x4050, 4) | 0x344704 | INT_MULT@0x344718, INT_MULT@0x34471c, INT_ADD@0x344798 |
| data | (unique, 0x100001e0, 8) | 0x3441f8 | CAST@0x3441ec |
| data | (register, 0x40c8, 8) | 0x3442b8 | CAST@0x3442b8, CAST@0x3442c0, CAST@0x3442d8, CAST@0x3442f4, CAST@0x344310, CAST@0x34432... |
| data | (register, 0x40c8, 8) | 0x344444 | CAST@0x344444, CAST@0x34444c, CAST@0x344574, CAST@0x34457c, CAST@0x3445a4, CAST@0x3445d... |
| uVar9 | (unique, 0x82b00, 4) | 0x3446b0 | INT_MULT@0x3446b4 |
| uVar9 | (unique, 0x82b00, 4) | 0x3443a0 | INT_MULT@0x3443a8 |
| uVar11 | (register, 0x4040, 4) | 0x344704 | COPY@0x34473c, INT_ADD@0x34477c, INT_ADD@0x3447a4 |
| puVar8 | (register, 0x4098, 8) | 0x3447bc | COPY@0x3447cc |
| __ptr | (register, 0x40b8, 8) | 0x344164 | PTRADD@0x344750, PTRADD@0x344780, CALL@0x3447b0 |
| targetFormat | (register, 0x4020, 4) | 0x3441c0 | CALL@0x3441d4 |
| uVar6 | (unique, 0x82b00, 4) | 0x3441f8 | INT_MULT@0x344204 |
| uVar6 | (unique, 0x100001a8, 4) | 0x344750 | INT_ZEXT@0x34474c, INT_ADD@0x34475c |
| uVar21 | (unique, 0x100001a4, 4) | 0x344750 | INT_ZEXT@0x344748, INT_ADD@0x344764 |
| uVar21 | (register, 0x40a0, 4) | 0x3442b8 | INT_ADD@0x34439c |
| uVar21 | (register, 0x40e0, 4) | 0x344444 | INT_ADD@0x3446a4 |
| uVar22 | (unique, 0x3b200, 4) | 0x344134 | INT_MULT@0x344140, COPY@0x344154 |
| uVar22 | (register, 0x40b0, 4) | 0x344164 | INT_MULT@0x34419c, INT_MULT@0x3441ac, INT_ZEXT@0x3443dc, INT_ADD@0x3443e4, INT_ADD@0x34... |
| puVar23 | (unique, 0x3b500, 8) | 0x3446bc | MULTIEQUAL@0x344444 |
| puVar23 | (unique, 0x3b500, 8) | 0x344210 | MULTIEQUAL@0x3441f8, CALL@0x344224 |
| puVar23 | (unique, 0x3b500, 8) | 0x3443b4 | MULTIEQUAL@0x3442b8 |
| puVar23 | (register, 0x40d0, 8) | 0x3442b8 | STORE@0x3442d0, PTRADD@0x3442d4, PTRADD@0x3442ec, PTRADD@0x3442f0, PTRADD@0x3442fc, PTR... |
| puVar23 | (register, 0x40d0, 8) | 0x3441f8 | PTRADD@0x3441fc |
| puVar23 | (register, 0x40d0, 8) | 0x344444 | STORE@0x34459c, PTRADD@0x3445a0, PTRADD@0x3445c4, PTRADD@0x3445cc, PTRADD@0x3445d0, PTR... |
| puVar23 | (register, 0x40d0, 8) | 0x344164 | MULTIEQUAL@0x344444, MULTIEQUAL@0x3442b8, CALL@0x3441d4, MULTIEQUAL@0x3441f8 |
| uVar24 | (unique, 0x3b200, 4) | 0x34413c | INT_MULT@0x344140 |
| uVar24 | (register, 0x4048, 4) | 0x344704 | COPY@0x34473c, INT_ADD@0x344784, INT_ADD@0x34479c |
| uVar24 | (register, 0x40d8, 4) | 0x3441f8 | INT_DIV@0x3441f8, INT_NOTEQUAL@0x34420c, INT_ADD@0x34422c |
| uVar18 | (register, 0x4080, 8) | 0x34477c | SUBPIECE@0x34477c |
| uVar18 | (register, 0x4080, 8) | 0x344778 | INT_SUB@0x344778, MULTIEQUAL@0x34477c |
| uVar19 | (register, 0x4080, 8) | 0x344750 | INT_SUB@0x344760 |
| lVar20 | (register, 0x4088, 8) | 0x34477c | INT_ADD@0x344788 |

### SSA Def-Use Graph

Nodes: 174 | Edges: 586

## Decompiler AST

Nodes: 1671 | Edges: 1670

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3440cc | — |
| block_1 | BlockNode | B1 | 0x344158 | — |
| block_2 | BlockNode | B2 | 0x34412c | — |
| block_3 | BlockNode | B3 | 0x344134 | — |
| block_4 | BlockNode | B4 | 0x344134 | — |
| block_5 | BlockNode | B5 | 0x34413c | — |
| block_6 | BlockNode | B6 | 0x34413c | — |
| block_7 | BlockNode | B7 | 0x344164 | — |
| block_8 | BlockNode | B8 | 0x344240 | — |
| block_9 | BlockNode | B9 | 0x34417c | — |
| block_10 | BlockNode | B10 | 0x3443cc | — |
| block_11 | BlockNode | B11 | 0x3443dc | — |
| block_12 | BlockNode | B12 | 0x344444 | — |
| block_13 | BlockNode | B13 | 0x344500 | — |
| block_14 | BlockNode | B14 | 0x34445c | — |
| block_15 | BlockNode | B15 | 0x344560 | — |
| block_16 | BlockNode | B16 | 0x3446b0 | — |
| block_17 | BlockNode | B17 | 0x3446b0 | — |
| block_18 | BlockNode | B18 | 0x3446bc | — |
| block_19 | BlockNode | B19 | 0x3446bc | — |
| block_20 | BlockNode | B20 | 0x344248 | — |
| block_21 | BlockNode | B21 | 0x344258 | — |
| block_22 | BlockNode | B22 | 0x3442b8 | — |
| block_23 | BlockNode | B23 | 0x3443a0 | — |
| block_24 | BlockNode | B24 | 0x3443a0 | — |
| block_25 | BlockNode | B25 | 0x3443b4 | — |
| block_26 | BlockNode | B26 | 0x3443b4 | — |
| block_27 | BlockNode | B27 | 0x3441b8 | — |
| block_28 | BlockNode | B28 | 0x3441c0 | — |
| block_29 | BlockNode | B29 | 0x3441c4 | — |
| block_30 | BlockNode | B30 | 0x3441e4 | — |
| block_31 | BlockNode | B31 | 0x3441f8 | — |
| block_32 | BlockNode | B32 | 0x3441f8 | — |
| block_33 | BlockNode | B33 | 0x3441f8 | — |
| block_34 | BlockNode | B34 | 0x344210 | — |
| block_35 | BlockNode | B35 | 0x344210 | — |
| block_36 | BlockNode | B36 | 0x3446d0 | — |
| block_37 | BlockNode | B37 | 0x3446d8 | — |
| block_38 | BlockNode | B38 | 0x3446e4 | — |
| block_39 | BlockNode | B39 | 0x344704 | — |
| block_40 | BlockNode | B40 | 0x344708 | — |
| block_41 | BlockNode | B41 | 0x344714 | — |
| block_42 | BlockNode | B42 | 0x344718 | — |
| block_43 | BlockNode | B43 | 0x344738 | — |
| block_44 | BlockNode | B44 | 0x34473c | — |
| block_45 | BlockNode | B45 | 0x344750 | — |
| block_46 | BlockNode | B46 | 0x344770 | — |
| block_47 | BlockNode | B47 | 0x344778 | — |
| block_48 | BlockNode | B48 | 0x34477c | — |
| block_49 | BlockNode | B49 | 0x344798 | — |
| block_50 | BlockNode | B50 | 0x3447ac | — |
| block_51 | BlockNode | B51 | 0x3447bc | — |
| block_52 | BlockNode | B52 | 0x3447f0 | — |
| block_53 | BlockNode | B53 | 0x3447cc | — |
| stmt_0 | StmtNode | call | 0x3440ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3440f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000684, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3440f0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3440f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000684, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3440fc | 4 |
| expr_9 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x344104 | 5 |
| expr_11 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x344104 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_14 | StmtNode | call | 0x344114 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x344114 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x344114 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x344114 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x344114 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x344114 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x344114 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x344114 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x344114 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x344114 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x344118 | 17 |
| expr_35 | ExprNode | (unique, 0x5a100, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34411c | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x5a100, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x344128 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x344128 | 20 |
| expr_41 | ExprNode | None (ram, 0x344158, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x344128 | 21 |
| expr_43 | ExprNode | (unique, 0x10000680, 4) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x344134 | 22 |
| expr_45 | ExprNode | (unique, 0x3600, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x344134 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x344134 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000680, 4), (unique, 0x100005e4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x344134 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x344134 | 26 |
| expr_53 | ExprNode | (unique, 0x100005e4, 4) (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34413c | 27 |
| expr_55 | ExprNode | (unique, 0x3600, 1) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x34413c | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x34413c | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34413c | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005dc, 4), (unique, 0x3b200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34413c | 31 |
| expr_63 | ExprNode | (unique, 0x100005dc, 4) (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x344140 | 32 |
| expr_65 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x344144 | 33 |
| expr_67 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x344144 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_70 | StmtNode | call | 0x344148 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x344148 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x6c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x344148 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x6c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x344148 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x6c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x344148 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x6c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x344148 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x6c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x344148 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x6c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x344148 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x6c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x344148 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x6c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x344148 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6c, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x344154 | 45 |
| expr_91 | ExprNode | None (ram, 0x344164, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x344154 | 46 |
| expr_93 | ExprNode | (unique, 0x10000658, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x344154 | 47 |
| expr_95 | ExprNode | (unique, 0x10000668, 4) (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x344158 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x344160 | 49 |
| expr_99 | ExprNode | (unique, 0x10000660, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x344164 | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x344164 | 51 |
| expr_103 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000658, 8), (unique, 0x10000660, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x344164 | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000668, 4), (unique, 0x10000680, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x344164 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x344164 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x344164 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x344164 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x344164 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x344164 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x344164 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x344164 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x344164 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x344168 | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x83f0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34416c | 63 |
| expr_127 | ExprNode | (register, 0x4020, 4) (const, 0x8363, 4) | — | — |
| stmt_128 | StmtNode | store | 0x344174 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8363, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x344178 | 65 |
| expr_131 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x344178 | 66 |
| expr_133 | ExprNode | None (ram, 0x344240, 1), (unique, 0x1d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x344188 | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34418c | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x344190 | 69 |
| expr_139 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x344194 | 70 |
| expr_141 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x344198 | 71 |
| expr_143 | ExprNode | (unique, 0x55e00, 4) (unique, 0x50c00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34419c | 72 |
| expr_145 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b0, 4), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3441ac | 73 |
| expr_147 | ExprNode | (unique, 0x10000228, 4) (register, 0x40b0, 4), (const, 0x3, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3441b4 | 74 |
| expr_149 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3441b8 | 75 |
| expr_151 | ExprNode | (register, 0x4020, 4) (const, 0x8034, 4) | — | — |
| stmt_152 | StmtNode | store | 0x3441bc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8034, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3441c0 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3441c0 | 78 |
| expr_157 | ExprNode | None (ram, 0x3446d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3441c0 | 79 |
| expr_159 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4) | — | — |
| stmt_160 | StmtNode | call | 0x3441d4 | 80 |
| expr_161 | ExprNode | None (ram, 0x324840, 8), (register, 0x4018, 8), (register, 0x40d0, 8), (regis... | — | — |
| stmt_162 | StmtNode | assignment | 0x3441d4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x635, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3441d4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x635, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3441d4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x635, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3441d4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x635, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3441d4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x635, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3441d4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x635, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3441d4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x635, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3441d4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x635, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3441d4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x635, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3441dc | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3441e0 | 91 |
| expr_183 | ExprNode | None (ram, 0x3446d0, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3441e4 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3441e8 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000228, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3441ec | 94 |
| expr_189 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x100007bc, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3441ec | 95 |
| expr_191 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3441ec | 96 |
| expr_193 | ExprNode | (register, 0x40c8, 8) (unique, 0x100007c4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3441f0 | 97 |
| expr_195 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3441f4 | 98 |
| expr_197 | ExprNode | (register, 0x40d8, 4) (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3441f8 | 99 |
| expr_199 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3441f8 | 100 |
| expr_201 | ExprNode | (unique, 0x82c00, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3441f8 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3441f8 | 102 |
| expr_205 | ExprNode | (unique, 0x82b00, 4) (register, 0x40d8, 4), (unique, 0x50c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3441f8 | 103 |
| expr_207 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3441f8 | 104 |
| expr_209 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3441f8 | 105 |
| expr_211 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3441f8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4018, 8), (register, 0x40c8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3441f8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x3441f8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3441f8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3441f8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x3441f8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3441f8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x3441f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x3441f8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x3441f8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x3441fc | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | load | 0x344200 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x344204 | 118 |
| expr_237 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x344208 | 119 |
| expr_239 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x2... | — | — |
| stmt_240 | StmtNode | assignment | 0x34420c | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (unique, 0x55500, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x344210 | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x344210 | 122 |
| expr_245 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005f8, 8), (unique, 0x10000600, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x344210 | 123 |
| expr_247 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x24100, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x344210 | 124 |
| expr_249 | ExprNode | (unique, 0x10000600, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | call | 0x344224 | 125 |
| expr_251 | ExprNode | None (ram, 0x324840, 8), (register, 0x40c8, 8), (unique, 0x3b500, 8), (regist... | — | — |
| stmt_252 | StmtNode | assignment | 0x344224 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x683, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x344224 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x683, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x344224 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x683, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x344224 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x683, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x344224 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x683, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x344224 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x683, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x344224 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x683, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x344224 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x683, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x344224 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x683, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34422c | 135 |
| expr_271 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x344234 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x55e00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x344238 | 137 |
| expr_275 | ExprNode | None (ram, 0x3441f8, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x344240 | 138 |
| expr_277 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x344244 | 139 |
| expr_279 | ExprNode | None (ram, 0x3447bc, 1) | — | — |
| stmt_280 | StmtNode | store | 0x344250 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8033, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x344254 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x344254 | 142 |
| expr_285 | ExprNode | None (ram, 0x3446d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x344258 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (register, 0x40b0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x344260 | 144 |
| expr_289 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x344260 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x344268 | 146 |
| expr_293 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x344268 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x344270 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x344270 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x344274 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34427c | 151 |
| expr_303 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4fd00, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34427c | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (unique, 0x59b00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x344284 | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x344284 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x344288 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x344288 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x344290 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000228, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x344290 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x344294 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x10000228, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x344294 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (unique, 0x10000228, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x34429c | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000228, 4), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x34429c | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3442a0 | 163 |
| expr_327 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3442a8 | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000228, 4), (const, 0x3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3442a8 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3442ac | 166 |
| expr_333 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_334 | StmtNode | load | 0x3442b8 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000724, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3442b8 | 168 |
| expr_337 | ExprNode | (register, 0x40c8, 8) (register, 0x4018, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3442b8 | 169 |
| expr_339 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3442b8 | 170 |
| expr_341 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3442b8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x3442b8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x3442b8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x3442b8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x3442b8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x3442b8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x3442b8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x3442b8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x3442b8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x3442b8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000724, 8) (register, 0x40c8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3442c0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000734, 8) (unique, 0x1000072c, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3442c0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000072c, 8) (register, 0x40c8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3442c0 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000734, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3442c8 | 184 |
| expr_369 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001e8, 2), (const, 0xf, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x3442cc | 185 |
| expr_371 | ExprNode | (register, 0x4040, 2) (unique, 0x1000009c, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3442cc | 186 |
| expr_373 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_374 | StmtNode | store | 0x3442d0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x74a00, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x3442d0 | 188 |
| expr_377 | ExprNode | (unique, 0x100001e8, 2) (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | store | 0x3442d4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x3442d4 | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3442d8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000744, 8) (unique, 0x1000073c, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3442d8 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3442d8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000073c, 8) (register, 0x40c8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3442d8 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000744, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3442e4 | 195 |
| expr_391 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001ec, 2), (const, 0xf, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x3442e8 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 2) (unique, 0x1000009d, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3442e8 | 197 |
| expr_395 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_396 | StmtNode | store | 0x3442ec | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x3442ec | 199 |
| expr_399 | ExprNode | (unique, 0x100001ec, 2) (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3442ec | 200 |
| expr_401 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_402 | StmtNode | store | 0x3442f0 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x3442f0 | 202 |
| expr_405 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d0, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3442f4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000754, 8) (unique, 0x1000074c, 8), (const, 0x2, 8) | — | — |
| stmt_408 | StmtNode | load | 0x3442f4 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3442f4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000074c, 8) (register, 0x40c8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3442f4 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000754, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3442f8 | 207 |
| expr_415 | ExprNode | (unique, 0x74c00, 2) (unique, 0x100001f0, 2), (const, 0xf, 2) | — | — |
| stmt_416 | StmtNode | store | 0x3442fc | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x3442fc | 209 |
| expr_419 | ExprNode | (unique, 0x100001f0, 2) (unique, 0x4a100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x3442fc | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_422 | StmtNode | assignment | 0x344304 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 2) (unique, 0x1000009e, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x344304 | 212 |
| expr_425 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_426 | StmtNode | store | 0x34430c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x34430c | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_430 | StmtNode | assignment | 0x344310 | 215 |
| expr_431 | ExprNode | (unique, 0x10000764, 8) (unique, 0x1000075c, 8), (const, 0x3, 8) | — | — |
| stmt_432 | StmtNode | load | 0x344310 | 216 |
| expr_433 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x344310 | 217 |
| expr_435 | ExprNode | (unique, 0x1000075c, 8) (register, 0x40c8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x344310 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000764, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x344314 | 219 |
| expr_439 | ExprNode | (unique, 0x74c00, 2) (unique, 0x100001f4, 2), (const, 0xf, 2) | — | — |
| stmt_440 | StmtNode | store | 0x344318 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x344318 | 221 |
| expr_443 | ExprNode | (unique, 0x100001f4, 2) (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x344318 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3440ec | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3440f0 | (unique, 0x10000684, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000684, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x3440f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3440f0 | (unique, 0xc200, 8) = cast((unique, 0x10000684, 8)) | (unique, 0xc200, 8) | (unique, 0x10000684, 8) | inferred |
| 4 | 0x3440fc | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x344104 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 6 | 0x344104 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 7 | 0x344114 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x344114 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x3c, 4) | inferred |
| 9 | 0x344114 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x3c, 4) | inferred |
| 10 | 0x344114 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x3c, 4) | inferred |
| 11 | 0x344114 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x344114 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x3c, 4) | inferred |
| 13 | 0x344114 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x3c, 4) | inferred |
| 14 | 0x344114 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x3c, 4) | inferred |
| 15 | 0x344114 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x3c, 4) | inferred |
| 16 | 0x344114 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x344118 | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x34411c | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0x3, 4) | inferred |
| 19 | 0x344128 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 20 | 0x344128 | if ((unique, 0x31500, 1)) goto (ram, 0x344158, 1) |  | (ram, 0x344158, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x344128 | (unique, 0x10000680, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000680, 4) | (register, 0x4008, 4) | inferred |
| 22 | 0x344134 | (unique, 0x3600, 1) = int_less((register, 0x4008, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 23 | 0x344134 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 24 | 0x344134 | (unique, 0x3b200, 4) = phi((unique, 0x10000680, 4), (unique, 0x100005e4, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000680, 4), (unique, 0x100005e4, 4) | inferred |
| 25 | 0x344134 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 26 | 0x344134 | (unique, 0x100005e4, 4) = copy((register, 0x4040, 4)) | (unique, 0x100005e4, 4) | (register, 0x4040, 4) | inferred |
| 27 | 0x34413c | (unique, 0x3600, 1) = int_less((register, 0x4010, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 28 | 0x34413c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 29 | 0x34413c | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 30 | 0x34413c | (unique, 0x3b200, 4) = phi((unique, 0x100005dc, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005dc, 4), (unique, 0x3b200, 4) | inferred |
| 31 | 0x34413c | (unique, 0x100005dc, 4) = copy((register, 0x4010, 4)) | (unique, 0x100005dc, 4) | (register, 0x4010, 4) | inferred |
| 32 | 0x344140 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 33 | 0x344144 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 34 | 0x344144 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 35 | 0x344148 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x344148 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x6c, 4) | inferred |
| 37 | 0x344148 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x6c, 4) | inferred |
| 38 | 0x344148 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x6c, 4) | inferred |
| 39 | 0x344148 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x6c, 4) | inferred |
| 40 | 0x344148 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x6c, 4) | inferred |
| 41 | 0x344148 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x6c, 4) | inferred |
| 42 | 0x344148 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x6c, 4) | inferred |
| 43 | 0x344148 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x6c, 4) | inferred |
| 44 | 0x344148 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6c, 4) | inferred |
| 45 | 0x344154 | branch((ram, 0x344164, 1)) |  | (ram, 0x344164, 1) | inferred |
| 46 | 0x344154 | (unique, 0x10000658, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x344154 | (unique, 0x10000668, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000668, 4) | (unique, 0x3b200, 4) | inferred |
| 48 | 0x344158 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x344160 | (unique, 0x10000660, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000660, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x344164 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 51 | 0x344164 | (register, 0x40d0, 8) = phi((unique, 0x10000658, 8), (unique, 0x10000660, 8)) | (register, 0x40d0, 8) | (unique, 0x10000658, 8), (unique, 0x10000660, 8) | inferred |
| 52 | 0x344164 | (register, 0x40b0, 4) = phi((unique, 0x10000668, 4), (unique, 0x10000680, 4)) | (register, 0x40b0, 4) | (unique, 0x10000668, 4), (unique, 0x10000680, 4) | inferred |
| 53 | 0x344164 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 54 | 0x344164 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 55 | 0x344164 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 56 | 0x344164 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 57 | 0x344164 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 58 | 0x344164 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 59 | 0x344164 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 60 | 0x344164 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 61 | 0x344164 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 62 | 0x344168 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x83f0, 4) | exact |
| 63 | 0x34416c | (register, 0x4020, 4) = copy((const, 0x8363, 4)) | (register, 0x4020, 4) | (const, 0x8363, 4) | inferred |
| 64 | 0x344174 | *((register, 0x4020, 8)) = (const, 0x8363, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8363, 4) | exact |
| 65 | 0x344178 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 66 | 0x344178 | if ((unique, 0x1d00, 1)) goto (ram, 0x344240, 1) |  | (ram, 0x344240, 1), (unique, 0x1d00, 1) | inferred |
| 67 | 0x344188 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 68 | 0x34418c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 69 | 0x344190 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 70 | 0x344194 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 71 | 0x344198 | (unique, 0x55e00, 4) = int_mult((unique, 0x50c00, 4), (unique, 0x50c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x50c00, 4), (unique, 0x50c00, 4) | inferred |
| 72 | 0x34419c | (unique, 0x4fd00, 4) = int_mult((register, 0x40b0, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | inferred |
| 73 | 0x3441ac | (unique, 0x10000228, 4) = int_mult((register, 0x40b0, 4), (const, 0x3, 4)) | (unique, 0x10000228, 4) | (register, 0x40b0, 4), (const, 0x3, 4) | inferred |
| 74 | 0x3441b4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 75 | 0x3441b8 | (register, 0x4020, 4) = copy((const, 0x8034, 4)) | (register, 0x4020, 4) | (const, 0x8034, 4) | inferred |
| 76 | 0x3441bc | *((register, 0x4020, 8)) = (const, 0x8034, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8034, 4) | exact |
| 77 | 0x3441c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3441c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3446d0, 1) |  | (ram, 0x3446d0, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x3441c0 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 80 | 0x3441d4 | (ram, 0x324840, 8)((register, 0x4018, 8), (register, 0x40d0, 8), (register, 0x40b0, 4), (const, 0x1, 1), (register, 0x4020, 4)) |  | (ram, 0x324840, 8), (register, 0x4018, 8), (register, 0x40d0, 8), (... | inferred |
| 81 | 0x3441d4 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x635, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x635, 4) | inferred |
| 82 | 0x3441d4 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x635, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x635, 4) | inferred |
| 83 | 0x3441d4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x635, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x635, 4) | inferred |
| 84 | 0x3441d4 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x635, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x635, 4) | inferred |
| 85 | 0x3441d4 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x635, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x635, 4) | inferred |
| 86 | 0x3441d4 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x635, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x635, 4) | inferred |
| 87 | 0x3441d4 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x635, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x635, 4) | inferred |
| 88 | 0x3441d4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x635, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x635, 4) | inferred |
| 89 | 0x3441d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x635, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x635, 4) | inferred |
| 90 | 0x3441dc | (register, 0x108, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x55e00, 4), (const, 0x1, 4) | inferred |
| 91 | 0x3441e0 | if ((register, 0x108, 1)) goto (ram, 0x3446d0, 1) |  | (ram, 0x3446d0, 1), (register, 0x108, 1) | inferred |
| 92 | 0x3441e4 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x3, 4) | exact |
| 93 | 0x3441e8 | (register, 0x40a0, 8) = int_zext((unique, 0x10000228, 4)) | (register, 0x40a0, 8) | (unique, 0x10000228, 4) | inferred |
| 94 | 0x3441ec | (unique, 0x100007c4, 8) = (unique, 0x100007bc, 8) + (const, 0x8, 8) | (unique, 0x100007c4, 8) | (unique, 0x100007bc, 8), (const, 0x8, 8) | exact |
| 95 | 0x3441ec | (unique, 0x100007bc, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100001e0, 8) | inferred |
| 96 | 0x3441ec | (register, 0x40c8, 8) = cast((unique, 0x100007c4, 8)) | (register, 0x40c8, 8) | (unique, 0x100007c4, 8) | inferred |
| 97 | 0x3441f0 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 98 | 0x3441f4 | (register, 0x40d8, 4) = copy((const, 0x1, 4)) | (register, 0x40d8, 4) | (const, 0x1, 4) | inferred |
| 99 | 0x3441f8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x3441f8 | (unique, 0x82c00, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x3441f8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 102 | 0x3441f8 | (unique, 0x82b00, 4) = int_div((register, 0x40d8, 4), (unique, 0x50c00, 4)) | (unique, 0x82b00, 4) | (register, 0x40d8, 4), (unique, 0x50c00, 4) | inferred |
| 103 | 0x3441f8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 104 | 0x3441f8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x3b500, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x3b500, 8) | inferred |
| 105 | 0x3441f8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 106 | 0x3441f8 | (unique, 0x100001e0, 8) = phi((register, 0x4018, 8), (register, 0x40c8, 8)) | (unique, 0x100001e0, 8) | (register, 0x4018, 8), (register, 0x40c8, 8) | inferred |
| 107 | 0x3441f8 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 108 | 0x3441f8 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 109 | 0x3441f8 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 110 | 0x3441f8 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 111 | 0x3441f8 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 112 | 0x3441f8 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 113 | 0x3441f8 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 114 | 0x3441f8 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 115 | 0x3441f8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 116 | 0x3441fc | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 117 | 0x344200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 118 | 0x344204 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x50c00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x50c00, 4) | inferred |
| 119 | 0x344208 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 120 | 0x34420c | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (unique, 0x55500, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (unique, 0x55500, 4) | inferred |
| 121 | 0x344210 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 122 | 0x344210 | (unique, 0x3b500, 8) = phi((unique, 0x100005f8, 8), (unique, 0x10000600, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f8, 8), (unique, 0x10000600, 8) | inferred |
| 123 | 0x344210 | (unique, 0x100005f8, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100005f8, 8) | (unique, 0x24100, 8) | inferred |
| 124 | 0x344210 | (unique, 0x10000600, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000600, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x344224 | (ram, 0x324840, 8)((register, 0x40c8, 8), (unique, 0x3b500, 8), (register, 0x40b0, 4), (const, 0x1, 1), (unique, 0x48f00, 4)) |  | (ram, 0x324840, 8), (register, 0x40c8, 8), (unique, 0x3b500, 8), (r... | inferred |
| 126 | 0x344224 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x683, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x683, 4) | inferred |
| 127 | 0x344224 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x683, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x683, 4) | inferred |
| 128 | 0x344224 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x683, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x683, 4) | inferred |
| 129 | 0x344224 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x683, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x683, 4) | inferred |
| 130 | 0x344224 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x683, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x683, 4) | inferred |
| 131 | 0x344224 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x683, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x683, 4) | inferred |
| 132 | 0x344224 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x683, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x683, 4) | inferred |
| 133 | 0x344224 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x683, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x683, 4) | inferred |
| 134 | 0x344224 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x683, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x683, 4) | inferred |
| 135 | 0x34422c | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 136 | 0x344234 | (register, 0x108, 1) = int_notequal((unique, 0x55e00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x55e00, 4), (unique, 0x22f00, 4) | inferred |
| 137 | 0x344238 | if ((register, 0x108, 1)) goto (ram, 0x3441f8, 1) |  | (ram, 0x3441f8, 1), (register, 0x108, 1) | inferred |
| 138 | 0x344240 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x344244 | branch((ram, 0x3447bc, 1)) |  | (ram, 0x3447bc, 1) | inferred |
| 140 | 0x344250 | *((register, 0x4020, 8)) = (const, 0x8033, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8033, 4) | exact |
| 141 | 0x344254 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x344254 | if ((unique, 0x31500, 1)) goto (ram, 0x3446d0, 1) |  | (ram, 0x3446d0, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x344258 | (register, 0x4048, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x4048, 8) | (register, 0x40b0, 4) | inferred |
| 144 | 0x344260 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 145 | 0x344260 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 146 | 0x344268 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | exact |
| 147 | 0x344268 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 148 | 0x344270 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x3, 4) | exact |
| 149 | 0x344270 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 150 | 0x344274 | (register, 0x4050, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4050, 8) | (unique, 0x4fd00, 4) | inferred |
| 151 | 0x34427c | (unique, 0x59b00, 4) = int_or((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 152 | 0x34427c | (register, 0x4050, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4050, 8) | (unique, 0x59b00, 4) | inferred |
| 153 | 0x344284 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 154 | 0x344284 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 155 | 0x344288 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 156 | 0x344288 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 157 | 0x344290 | (unique, 0x22f00, 4) = (unique, 0x10000228, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000228, 4), (const, 0x1, 4) | exact |
| 158 | 0x344290 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 159 | 0x344294 | (register, 0x4040, 8) = int_zext((unique, 0x10000228, 4)) | (register, 0x4040, 8) | (unique, 0x10000228, 4) | inferred |
| 160 | 0x344294 | (register, 0x4040, 8) = int_zext((unique, 0x10000228, 4)) | (register, 0x4040, 8) | (unique, 0x10000228, 4) | inferred |
| 161 | 0x34429c | (unique, 0x22f00, 4) = (unique, 0x10000228, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000228, 4), (const, 0x2, 4) | exact |
| 162 | 0x34429c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 163 | 0x3442a0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x3442a8 | (unique, 0x22f00, 4) = (unique, 0x10000228, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000228, 4), (const, 0x3, 4) | exact |
| 165 | 0x3442a8 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 166 | 0x3442ac | (unique, 0x100001d0, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x100001d0, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 167 | 0x3442b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000724, 8) | exact |
| 168 | 0x3442b8 | (register, 0x40c8, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 169 | 0x3442b8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x3b500, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x3b500, 8) | inferred |
| 170 | 0x3442b8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 171 | 0x3442b8 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 172 | 0x3442b8 | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |
| 173 | 0x3442b8 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 174 | 0x3442b8 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 175 | 0x3442b8 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 176 | 0x3442b8 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 177 | 0x3442b8 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 178 | 0x3442b8 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 179 | 0x3442b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 180 | 0x3442b8 | (unique, 0x10000724, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000724, 8) | (register, 0x40c8, 8) | inferred |
| 181 | 0x3442c0 | (unique, 0x10000734, 8) = (unique, 0x1000072c, 8) + (const, 0x8, 8) | (unique, 0x10000734, 8) | (unique, 0x1000072c, 8), (const, 0x8, 8) | exact |
| 182 | 0x3442c0 | (unique, 0x1000072c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000072c, 8) | (register, 0x40c8, 8) | inferred |
| 183 | 0x3442c0 | (unique, 0x23700, 8) = cast((unique, 0x10000734, 8)) | (unique, 0x23700, 8) | (unique, 0x10000734, 8) | inferred |
| 184 | 0x3442c8 | (unique, 0x74a00, 2) = int_and((unique, 0x100001e8, 2), (const, 0xf, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001e8, 2), (const, 0xf, 2) | inferred |
| 185 | 0x3442cc | (register, 0x4040, 2) = int_zext((unique, 0x1000009c, 1)) | (register, 0x4040, 2) | (unique, 0x1000009c, 1) | inferred |
| 186 | 0x3442cc | (unique, 0x1000009c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000009c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 187 | 0x3442d0 | *((register, 0x40d0, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x74a00, 2) | exact |
| 188 | 0x3442d0 | (unique, 0x100001e8, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001e8, 2) | (unique, 0x4a100, 1) | inferred |
| 189 | 0x3442d4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 190 | 0x3442d4 | (unique, 0xbe00, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 191 | 0x3442d8 | (unique, 0x10000744, 8) = (unique, 0x1000073c, 8) + (const, 0x1, 8) | (unique, 0x10000744, 8) | (unique, 0x1000073c, 8), (const, 0x1, 8) | exact |
| 192 | 0x3442d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x3442d8 | (unique, 0x1000073c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000073c, 8) | (register, 0x40c8, 8) | inferred |
| 194 | 0x3442d8 | (unique, 0xbc00, 8) = cast((unique, 0x10000744, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000744, 8) | inferred |
| 195 | 0x3442e4 | (unique, 0x74a00, 2) = int_and((unique, 0x100001ec, 2), (const, 0xf, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001ec, 2), (const, 0xf, 2) | inferred |
| 196 | 0x3442e8 | (register, 0x4040, 2) = int_zext((unique, 0x1000009d, 1)) | (register, 0x4040, 2) | (unique, 0x1000009d, 1) | inferred |
| 197 | 0x3442e8 | (unique, 0x1000009d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000009d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 198 | 0x3442ec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 199 | 0x3442ec | (unique, 0x100001ec, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001ec, 2) | (unique, 0x4a100, 1) | inferred |
| 200 | 0x3442ec | (unique, 0xbe00, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 201 | 0x3442f0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 202 | 0x3442f0 | (unique, 0xbe00, 8) = ptradd((register, 0x40d0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 203 | 0x3442f4 | (unique, 0x10000754, 8) = (unique, 0x1000074c, 8) + (const, 0x2, 8) | (unique, 0x10000754, 8) | (unique, 0x1000074c, 8), (const, 0x2, 8) | exact |
| 204 | 0x3442f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x3442f4 | (unique, 0x1000074c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000074c, 8) | (register, 0x40c8, 8) | inferred |
| 206 | 0x3442f4 | (unique, 0xbc00, 8) = cast((unique, 0x10000754, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000754, 8) | inferred |
| 207 | 0x3442f8 | (unique, 0x74c00, 2) = int_and((unique, 0x100001f0, 2), (const, 0xf, 2)) | (unique, 0x74c00, 2) | (unique, 0x100001f0, 2), (const, 0xf, 2) | inferred |
| 208 | 0x3442fc | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 209 | 0x3442fc | (unique, 0x100001f0, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001f0, 2) | (unique, 0x4a100, 1) | inferred |
| 210 | 0x3442fc | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 211 | 0x344304 | (register, 0x4040, 2) = int_zext((unique, 0x1000009e, 1)) | (register, 0x4040, 2) | (unique, 0x1000009e, 1) | inferred |
| 212 | 0x344304 | (unique, 0x1000009e, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000009e, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 213 | 0x34430c | *((unique, 0xe300, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2) | exact |
| 214 | 0x34430c | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 215 | 0x344310 | (unique, 0x10000764, 8) = (unique, 0x1000075c, 8) + (const, 0x3, 8) | (unique, 0x10000764, 8) | (unique, 0x1000075c, 8), (const, 0x3, 8) | exact |
| 216 | 0x344310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 217 | 0x344310 | (unique, 0x1000075c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000075c, 8) | (register, 0x40c8, 8) | inferred |
| 218 | 0x344310 | (unique, 0xbc00, 8) = cast((unique, 0x10000764, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000764, 8) | inferred |
| 219 | 0x344314 | (unique, 0x74c00, 2) = int_and((unique, 0x100001f4, 2), (const, 0xf, 2)) | (unique, 0x74c00, 2) | (unique, 0x100001f4, 2), (const, 0xf, 2) | inferred |
| 220 | 0x344318 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 221 | 0x344318 | (unique, 0x100001f4, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001f4, 2) | (unique, 0x4a100, 1) | inferred |
| 222 | 0x344318 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 223 | 0x344320 | (register, 0x4040, 2) = int_zext((unique, 0x1000009f, 1)) | (register, 0x4040, 2) | (unique, 0x1000009f, 1) | inferred |
| 224 | 0x344320 | (unique, 0x1000009f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 225 | 0x344328 | *((unique, 0xe300, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2) | exact |
| 226 | 0x344328 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 227 | 0x34432c | (unique, 0x10000774, 8) = (unique, 0x1000076c, 8) + (const, 0x4, 8) | (unique, 0x10000774, 8) | (unique, 0x1000076c, 8), (const, 0x4, 8) | exact |
| 228 | 0x34432c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x34432c | (unique, 0x1000076c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000076c, 8) | (register, 0x40c8, 8) | inferred |
| 230 | 0x34432c | (unique, 0xbc00, 8) = cast((unique, 0x10000774, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000774, 8) | inferred |
| 231 | 0x344330 | (unique, 0x74c00, 2) = int_and((unique, 0x100001f8, 2), (const, 0xf, 2)) | (unique, 0x74c00, 2) | (unique, 0x100001f8, 2), (const, 0xf, 2) | inferred |
| 232 | 0x344334 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 233 | 0x344334 | (unique, 0x100001f8, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001f8, 2) | (unique, 0x4a100, 1) | inferred |
| 234 | 0x344334 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 235 | 0x34433c | (register, 0x4040, 2) = int_zext((unique, 0x100000a0, 1)) | (register, 0x4040, 2) | (unique, 0x100000a0, 1) | inferred |
| 236 | 0x34433c | (unique, 0x100000a0, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000a0, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 237 | 0x344344 | *((unique, 0xe300, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2) | exact |
| 238 | 0x344344 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 239 | 0x344348 | (unique, 0x10000784, 8) = (unique, 0x1000077c, 8) + (const, 0x5, 8) | (unique, 0x10000784, 8) | (unique, 0x1000077c, 8), (const, 0x5, 8) | exact |
| 240 | 0x344348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x344348 | (unique, 0x1000077c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000077c, 8) | (register, 0x40c8, 8) | inferred |
| 242 | 0x344348 | (unique, 0xbc00, 8) = cast((unique, 0x10000784, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000784, 8) | inferred |
| 243 | 0x34434c | (unique, 0x74c00, 2) = int_and((unique, 0x100001fc, 2), (const, 0xf, 2)) | (unique, 0x74c00, 2) | (unique, 0x100001fc, 2), (const, 0xf, 2) | inferred |
| 244 | 0x344350 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 245 | 0x344350 | (unique, 0x100001fc, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001fc, 2) | (unique, 0x4a100, 1) | inferred |
| 246 | 0x344350 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 247 | 0x344358 | (register, 0x4040, 2) = int_zext((unique, 0x100000a1, 1)) | (register, 0x4040, 2) | (unique, 0x100000a1, 1) | inferred |
| 248 | 0x344358 | (unique, 0x100000a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 249 | 0x344360 | *((unique, 0xe300, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2) | exact |
| 250 | 0x344360 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 251 | 0x344364 | (unique, 0x10000794, 8) = (unique, 0x1000078c, 8) + (const, 0x6, 8) | (unique, 0x10000794, 8) | (unique, 0x1000078c, 8), (const, 0x6, 8) | exact |
| 252 | 0x344364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x344364 | (unique, 0x1000078c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000078c, 8) | (register, 0x40c8, 8) | inferred |
| 254 | 0x344364 | (unique, 0xbc00, 8) = cast((unique, 0x10000794, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000794, 8) | inferred |
| 255 | 0x344368 | (unique, 0x74c00, 2) = int_and((unique, 0x10000200, 2), (const, 0xf, 2)) | (unique, 0x74c00, 2) | (unique, 0x10000200, 2), (const, 0xf, 2) | inferred |
| 256 | 0x34436c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 257 | 0x34436c | (unique, 0x10000200, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000200, 2) | (unique, 0x4a100, 1) | inferred |
| 258 | 0x34436c | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 259 | 0x344374 | (register, 0x4040, 2) = int_zext((unique, 0x100000a2, 1)) | (register, 0x4040, 2) | (unique, 0x100000a2, 1) | inferred |
| 260 | 0x344374 | (unique, 0x100000a2, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000a2, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 261 | 0x344378 | *((unique, 0xe300, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2) | exact |
| 262 | 0x344378 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 263 | 0x34437c | (unique, 0x100007a4, 8) = (unique, 0x1000079c, 8) + (const, 0x7, 8) | (unique, 0x100007a4, 8) | (unique, 0x1000079c, 8), (const, 0x7, 8) | exact |
| 264 | 0x34437c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x34437c | (unique, 0x1000079c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000079c, 8) | (register, 0x40c8, 8) | inferred |
| 266 | 0x34437c | (unique, 0xbc00, 8) = cast((unique, 0x100007a4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a4, 8) | inferred |
| 267 | 0x344380 | (unique, 0x74c00, 2) = int_and((unique, 0x10000204, 2), (const, 0xf, 2)) | (unique, 0x74c00, 2) | (unique, 0x10000204, 2), (const, 0xf, 2) | inferred |
| 268 | 0x344384 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 269 | 0x344384 | (unique, 0x10000204, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000204, 2) | (unique, 0x4a100, 1) | inferred |
| 270 | 0x344384 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 271 | 0x34438c | (register, 0x4040, 2) = int_zext((unique, 0x100000a3, 1)) | (register, 0x4040, 2) | (unique, 0x100000a3, 1) | inferred |
| 272 | 0x34438c | (unique, 0x100000a3, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000a3, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 273 | 0x344390 | *((unique, 0xe300, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 2) | exact |
| 274 | 0x344390 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 275 | 0x344394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 276 | 0x344398 | (ram, 0x324840, 8)((unique, 0x23700, 8), (register, 0x40d0, 8), (register, 0x40b0, 4), (const, 0x0, 1), (unique, 0x48f00, 4)) |  | (ram, 0x324840, 8), (unique, 0x23700, 8), (register, 0x40d0, 8), (r... | inferred |
| 277 | 0x344398 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x5e9, 4) | inferred |
| 278 | 0x344398 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x5e9, 4) | inferred |
| 279 | 0x344398 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x5e9, 4) | inferred |
| 280 | 0x344398 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x5e9, 4) | inferred |
| 281 | 0x344398 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x5e9, 4) | inferred |
| 282 | 0x344398 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x5e9, 4) | inferred |
| 283 | 0x344398 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x5e9, 4) | inferred |
| 284 | 0x344398 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x5e9, 4) | inferred |
| 285 | 0x344398 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5e9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5e9, 4) | inferred |
| 286 | 0x34439c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 287 | 0x3443a0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x3443a0 | (unique, 0x82c00, 1) = int_notequal((unique, 0x100001d0, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x100001d0, 4), (const, 0x0, 4) | inferred |
| 289 | 0x3443a0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 290 | 0x3443a0 | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (unique, 0x100001d0, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (unique, 0x100001d0, 4) | inferred |
| 291 | 0x3443a0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 292 | 0x3443a4 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 293 | 0x3443a8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x100001d0, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x100001d0, 4) | inferred |
| 294 | 0x3443ac | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 295 | 0x3443b0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x55500, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | inferred |
| 296 | 0x3443b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 297 | 0x3443b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000608, 8), (unique, 0x10000610, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000608, 8), (unique, 0x10000610, 8) | inferred |
| 298 | 0x3443b4 | (unique, 0x10000608, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000608, 8) | (unique, 0x24100, 8) | inferred |
| 299 | 0x3443b4 | (unique, 0x10000610, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000610, 8) | (unique, 0x23700, 8) | inferred |
| 300 | 0x3443bc | (unique, 0x100007b4, 8) = (unique, 0x100007ac, 8) + (const, 0x10, 8) | (unique, 0x100007b4, 8) | (unique, 0x100007ac, 8), (const, 0x10, 8) | exact |
| 301 | 0x3443bc | (unique, 0x100007ac, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100007ac, 8) | (register, 0x40c8, 8) | inferred |
| 302 | 0x3443bc | (unique, 0x23700, 8) = cast((unique, 0x100007b4, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b4, 8) | inferred |
| 303 | 0x3443c0 | (register, 0x108, 1) = int_notequal((unique, 0x55e00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x55e00, 4), (unique, 0x22f00, 4) | inferred |
| 304 | 0x3443c4 | if ((register, 0x108, 1)) goto (ram, 0x3442b8, 1) |  | (ram, 0x3442b8, 1), (register, 0x108, 1) | inferred |
| 305 | 0x3443d4 | *((register, 0x4020, 8)) = (const, 0x8033, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x8033, 4) | exact |
| 306 | 0x3443d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 307 | 0x3443d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3446d0, 1) |  | (ram, 0x3446d0, 1), (unique, 0x31500, 1) | inferred |
| 308 | 0x3443dc | (register, 0x4048, 8) = int_zext((register, 0x40b0, 4)) | (register, 0x4048, 8) | (register, 0x40b0, 4) | inferred |
| 309 | 0x3443e4 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 310 | 0x3443e4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 311 | 0x3443ec | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | exact |
| 312 | 0x3443ec | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 313 | 0x3443f4 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x3, 4) | exact |
| 314 | 0x3443f4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 315 | 0x3443f8 | (register, 0x4050, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4050, 8) | (unique, 0x4fd00, 4) | inferred |
| 316 | 0x344400 | (unique, 0x59b00, 4) = int_or((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 317 | 0x344400 | (register, 0x4050, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4050, 8) | (unique, 0x59b00, 4) | inferred |
| 318 | 0x344408 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 319 | 0x344408 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 320 | 0x34440c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 321 | 0x34440c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 322 | 0x344414 | (unique, 0x22f00, 4) = (unique, 0x10000228, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000228, 4), (const, 0x1, 4) | exact |
| 323 | 0x344414 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 324 | 0x344418 | (register, 0x4040, 8) = int_zext((unique, 0x10000228, 4)) | (register, 0x4040, 8) | (unique, 0x10000228, 4) | inferred |
| 325 | 0x344418 | (register, 0x4040, 8) = int_zext((unique, 0x10000228, 4)) | (register, 0x4040, 8) | (unique, 0x10000228, 4) | inferred |
| 326 | 0x344420 | (unique, 0x22f00, 4) = (unique, 0x10000228, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000228, 4), (const, 0x2, 4) | exact |
| 327 | 0x344420 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 328 | 0x344424 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 329 | 0x34442c | (unique, 0x22f00, 4) = (unique, 0x10000228, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000228, 4), (const, 0x3, 4) | exact |
| 330 | 0x34442c | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 331 | 0x344434 | (unique, 0x100001dc, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x100001dc, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 332 | 0x344444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000068c, 8) | exact |
| 333 | 0x344444 | (register, 0x40c8, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 334 | 0x344444 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x3b500, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x3b500, 8) | inferred |
| 335 | 0x344444 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 336 | 0x344444 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 337 | 0x344444 | (unique, 0x1000068c, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000068c, 8) | (register, 0x40c8, 8) | inferred |
| 338 | 0x344448 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 339 | 0x34444c | (unique, 0x1000069c, 8) = (unique, 0x10000694, 8) + (const, 0x1, 8) | (unique, 0x1000069c, 8) | (unique, 0x10000694, 8), (const, 0x1, 8) | exact |
| 340 | 0x34444c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x34444c | (unique, 0x10000694, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000694, 8) | (register, 0x40c8, 8) | inferred |
| 342 | 0x34444c | (unique, 0xbc00, 8) = cast((unique, 0x1000069c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000069c, 8) | inferred |
| 343 | 0x344450 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 344 | 0x344450 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 345 | 0x344450 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 346 | 0x344450 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 347 | 0x344454 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 348 | 0x344458 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 349 | 0x344458 | if ((unique, 0x2000, 1)) goto (ram, 0x344500, 1) |  | (ram, 0x344500, 1), (unique, 0x2000, 1) | inferred |
| 350 | 0x344458 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 351 | 0x344458 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 352 | 0x34445c | (register, 0x4050, 4) = int_mult((unique, 0x100000dc, 4), (const, 0x4, 4)) | (register, 0x4050, 4) | (unique, 0x100000dc, 4), (const, 0x4, 4) | inferred |
| 353 | 0x344460 | (register, 0x4058, 4) = int_mult((unique, 0x100000e8, 4), (const, 0x2, 4)) | (register, 0x4058, 4) | (unique, 0x100000e8, 4), (const, 0x2, 4) | inferred |
| 354 | 0x344464 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4040, 4) | exact |
| 355 | 0x344464 | (unique, 0x100000dc, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000dc, 4) | (unique, 0x4a100, 1) | inferred |
| 356 | 0x344468 | (register, 0x4060, 4) = int_mult((unique, 0x100000f4, 4), (const, 0x2, 4)) | (register, 0x4060, 4) | (unique, 0x100000f4, 4), (const, 0x2, 4) | inferred |
| 357 | 0x34446c | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | exact |
| 358 | 0x34446c | (unique, 0x100000e8, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000e8, 4) | (unique, 0x4a100, 1) | inferred |
| 359 | 0x344470 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 360 | 0x344474 | (register, 0x4068, 4) = int_mult((unique, 0x100000f8, 4), (const, 0x4, 4)) | (register, 0x4068, 4) | (unique, 0x100000f8, 4), (const, 0x4, 4) | inferred |
| 361 | 0x344478 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 362 | 0x34447c | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4040, 4) | exact |
| 363 | 0x34447c | (unique, 0x100000f4, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000f4, 4) | (unique, 0x4a100, 1) | inferred |
| 364 | 0x344480 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x23d00, 4) | exact |
| 365 | 0x344480 | (unique, 0x100000f8, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000f8, 4) | (unique, 0x4a100, 1) | inferred |
| 366 | 0x344484 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4048, 4) | exact |
| 367 | 0x34448c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 368 | 0x344490 | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 369 | 0x344490 | (unique, 0x51400, 4) = (register, 0x4048, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4048, 4), (unique, 0x51200, 4) | exact |
| 370 | 0x344498 | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0x4, 4) | inferred |
| 371 | 0x3444a0 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 372 | 0x3444a4 | (unique, 0x85000, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x85000, 8) | (unique, 0x50c00, 4) | inferred |
| 373 | 0x3444a4 | (register, 0x4068, 8) = int_mult((unique, 0x85000, 8), (const, 0x24924925, 8)) | (register, 0x4068, 8) | (unique, 0x85000, 8), (const, 0x24924925, 8) | inferred |
| 374 | 0x3444a8 | (unique, 0x85000, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x85000, 8) | (unique, 0x50c00, 4) | inferred |
| 375 | 0x3444a8 | (register, 0x4050, 8) = int_mult((unique, 0x85000, 8), (const, 0x24924925, 8)) | (register, 0x4050, 8) | (unique, 0x85000, 8), (const, 0x24924925, 8) | inferred |
| 376 | 0x3444b4 | (stack, 0xffffffffffffff92, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74e00, 1) | inferred |
| 377 | 0x3444b4 | (unique, 0x74e00, 1) = subpiece((unique, 0x100005b4, 8), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x100005b4, 8), (const, 0x0, 4) | inferred |
| 378 | 0x3444b4 | (unique, 0x100005b4, 8) = int_right((register, 0x4068, 8), (const, 0x20, 4)) | (unique, 0x100005b4, 8) | (register, 0x4068, 8), (const, 0x20, 4) | inferred |
| 379 | 0x3444b8 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 380 | 0x3444bc | (stack, 0xffffffffffffff94, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x74e00, 1) | inferred |
| 381 | 0x3444bc | (unique, 0x74e00, 1) = subpiece((unique, 0x100005bc, 8), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x100005bc, 8), (const, 0x0, 4) | inferred |
| 382 | 0x3444bc | (unique, 0x100005bc, 8) = int_right((register, 0x4050, 8), (const, 0x20, 4)) | (unique, 0x100005bc, 8) | (register, 0x4050, 8), (const, 0x20, 4) | inferred |
| 383 | 0x3444c0 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 384 | 0x3444c0 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 385 | 0x3444c4 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 386 | 0x3444c8 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 387 | 0x3444cc | (unique, 0x85000, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x85000, 8) | (unique, 0x50c00, 4) | inferred |
| 388 | 0x3444cc | (register, 0x4068, 8) = int_mult((unique, 0x85000, 8), (const, 0x24924925, 8)) | (register, 0x4068, 8) | (unique, 0x85000, 8), (const, 0x24924925, 8) | inferred |
| 389 | 0x3444d4 | (unique, 0x85000, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x85000, 8) | (unique, 0x50c00, 4) | inferred |
| 390 | 0x3444d4 | (register, 0x4058, 8) = int_mult((unique, 0x85000, 8), (const, 0x24924925, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0x24924925, 8) | inferred |
| 391 | 0x3444d8 | (unique, 0x85000, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x85000, 8) | (unique, 0x50c00, 4) | inferred |
| 392 | 0x3444d8 | (register, 0x4060, 8) = int_mult((unique, 0x85000, 8), (const, 0x24924925, 8)) | (register, 0x4060, 8) | (unique, 0x85000, 8), (const, 0x24924925, 8) | inferred |
| 393 | 0x3444ec | (stack, 0xffffffffffffff93, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74e00, 1) | inferred |
| 394 | 0x3444ec | (unique, 0x74e00, 1) = subpiece((unique, 0x100005c4, 8), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x100005c4, 8), (const, 0x0, 4) | inferred |
| 395 | 0x3444ec | (unique, 0x100005c4, 8) = int_right((register, 0x4068, 8), (const, 0x20, 4)) | (unique, 0x100005c4, 8) | (register, 0x4068, 8), (const, 0x20, 4) | inferred |
| 396 | 0x3444f0 | (stack, 0xffffffffffffff95, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x74e00, 1) | inferred |
| 397 | 0x3444f0 | (unique, 0x74e00, 1) = subpiece((unique, 0x100005cc, 8), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x100005cc, 8), (const, 0x0, 4) | inferred |
| 398 | 0x3444f0 | (unique, 0x100005cc, 8) = int_right((register, 0x4058, 8), (const, 0x20, 4)) | (unique, 0x100005cc, 8) | (register, 0x4058, 8), (const, 0x20, 4) | inferred |
| 399 | 0x3444f4 | (stack, 0xffffffffffffff96, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff96, 1) | (unique, 0x74e00, 1) | inferred |
| 400 | 0x3444f4 | (unique, 0x74e00, 1) = subpiece((unique, 0x100005d4, 8), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x100005d4, 8), (const, 0x0, 4) | inferred |
| 401 | 0x3444f4 | (unique, 0x100005d4, 8) = int_right((register, 0x4060, 8), (const, 0x20, 4)) | (unique, 0x100005d4, 8) | (register, 0x4060, 8), (const, 0x20, 4) | inferred |
| 402 | 0x3444f8 | (register, 0x4050, 4) = int_div((unique, 0x51400, 4), (const, 0x70, 4)) | (register, 0x4050, 4) | (unique, 0x51400, 4), (const, 0x70, 4) | inferred |
| 403 | 0x3444f8 | (register, 0x4050, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (register, 0x4050, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 404 | 0x3444fc | branch((ram, 0x344560, 1)) |  | (ram, 0x344560, 1) | inferred |
| 405 | 0x344500 | (register, 0x4050, 4) = int_mult((unique, 0x1000010c, 4), (const, 0x2, 4)) | (register, 0x4050, 4) | (unique, 0x1000010c, 4), (const, 0x2, 4) | inferred |
| 406 | 0x344504 | (register, 0x4058, 4) = int_mult((unique, 0x10000110, 4), (const, 0x2, 4)) | (register, 0x4058, 4) | (unique, 0x10000110, 4), (const, 0x2, 4) | inferred |
| 407 | 0x344508 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4040, 4) | exact |
| 408 | 0x344508 | (unique, 0x1000010c, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000010c, 4) | (unique, 0x4a100, 1) | inferred |
| 409 | 0x34450c | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | exact |
| 410 | 0x34450c | (unique, 0x10000110, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000110, 4) | (unique, 0x4a100, 1) | inferred |
| 411 | 0x344510 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 412 | 0x344518 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 413 | 0x34451c | (unique, 0x7d00, 4) = int_mult((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 414 | 0x34451c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7d00, 4) | exact |
| 415 | 0x34452c | (stack, 0xffffffffffffff92, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74e00, 1) | inferred |
| 416 | 0x34452c | (unique, 0x74e00, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 417 | 0x34452c | (register, 0x4058, 4) = int_div((unique, 0x23d00, 4), (const, 0x50, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (const, 0x50, 4) | inferred |
| 418 | 0x344530 | (unique, 0x7d00, 4) = int_mult((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 419 | 0x344530 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | exact |
| 420 | 0x34454c | (stack, 0xffffffffffffff94, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x74e00, 1) | inferred |
| 421 | 0x34454c | (unique, 0x74e00, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 422 | 0x34454c | (register, 0x4050, 4) = int_div((unique, 0x23d00, 4), (const, 0x50, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (const, 0x50, 4) | inferred |
| 423 | 0x344550 | (register, 0x4050, 1) = copy((const, 0xf, 1)) | (register, 0x4050, 1) | (const, 0xf, 1) | inferred |
| 424 | 0x344554 | (stack, 0xffffffffffffff93, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74e00, 1) | inferred |
| 425 | 0x344554 | (unique, 0x74e00, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 426 | 0x344554 | (register, 0x4060, 4) = int_div((unique, 0x23d00, 4), (const, 0x50, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (const, 0x50, 4) | inferred |
| 427 | 0x344558 | (stack, 0xffffffffffffff95, 1) = copy((unique, 0x74e00, 1)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x74e00, 1) | inferred |
| 428 | 0x344558 | (unique, 0x74e00, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 429 | 0x344558 | (register, 0x4058, 4) = int_div((unique, 0x23d00, 4), (const, 0x50, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (const, 0x50, 4) | inferred |
| 430 | 0x34455c | (stack, 0xffffffffffffff96, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff96, 1) | (const, 0x0, 1) | inferred |
| 431 | 0x344560 | (unique, 0x10000124, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000124, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 432 | 0x344560 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 433 | 0x344560 | (stack, 0xffffffffffffff93, 1) = phi((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1) | inferred |
| 434 | 0x344560 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 435 | 0x344560 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 436 | 0x344560 | (stack, 0xffffffffffffff96, 1) = phi((stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 437 | 0x344560 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (register, 0x4050, 1) | inferred |
| 438 | 0x344564 | (unique, 0x10000125, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000125, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 439 | 0x344568 | (stack, 0xffffffffffffff97, 1) = copy((register, 0x4050, 1)) | (stack, 0xffffffffffffff97, 1) | (register, 0x4050, 1) | inferred |
| 440 | 0x34456c | (stack, 0xffffffffffffff90, 1) = copy((unique, 0x10000124, 1)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x10000124, 1) | inferred |
| 441 | 0x344570 | (stack, 0xffffffffffffff91, 1) = copy((unique, 0x10000125, 1)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x10000125, 1) | inferred |
| 442 | 0x344574 | (unique, 0x100006ac, 8) = (unique, 0x100006a4, 8) + (const, 0x2, 8) | (unique, 0x100006ac, 8) | (unique, 0x100006a4, 8), (const, 0x2, 8) | exact |
| 443 | 0x344574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 444 | 0x344574 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 445 | 0x344574 | (unique, 0x100006a4, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100006a4, 8) | (register, 0x40c8, 8) | inferred |
| 446 | 0x344574 | (unique, 0xbc00, 8) = cast((unique, 0x100006ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ac, 8) | inferred |
| 447 | 0x34457c | (unique, 0x100006bc, 8) = (unique, 0x100006b4, 8) + (const, 0x8, 8) | (unique, 0x100006bc, 8) | (unique, 0x100006b4, 8), (const, 0x8, 8) | exact |
| 448 | 0x34457c | (unique, 0x100006b4, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100006b4, 8) | (register, 0x40c8, 8) | inferred |
| 449 | 0x34457c | (unique, 0x23700, 8) = cast((unique, 0x100006bc, 8)) | (unique, 0x23700, 8) | (unique, 0x100006bc, 8) | inferred |
| 450 | 0x344584 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 451 | 0x344588 | (unique, 0x82400, 8) = int_zext((unique, 0x10000126, 1)) | (unique, 0x82400, 8) | (unique, 0x10000126, 1) | inferred |
| 452 | 0x344588 | (register, 0x4050, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 453 | 0x344588 | (unique, 0x10000126, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x10000126, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 454 | 0x34458c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 455 | 0x34458c | (register, 0x4048, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 2) | (unique, 0x4a300, 1) | inferred |
| 456 | 0x34458c | (unique, 0x10000362, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000362, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 457 | 0x34458c | (unique, 0xe300, 8) = ptradd((unique, 0x10000362, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000362, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 458 | 0x344590 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 459 | 0x344590 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 460 | 0x344590 | (unique, 0x1000037a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x1000037a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 461 | 0x344590 | (unique, 0xe300, 8) = ptradd((unique, 0x1000037a, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037a, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 462 | 0x34459c | *((register, 0x40d0, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x4048, 2) | exact |
| 463 | 0x3445a0 | *((unique, 0xbe00, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4050, 2) | exact |
| 464 | 0x3445a0 | (unique, 0xbe00, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 465 | 0x3445a4 | (unique, 0x100006cc, 8) = (unique, 0x100006c4, 8) + (const, 0x3, 8) | (unique, 0x100006cc, 8) | (unique, 0x100006c4, 8), (const, 0x3, 8) | exact |
| 466 | 0x3445a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 467 | 0x3445a4 | (unique, 0x100006c4, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100006c4, 8) | (register, 0x40c8, 8) | inferred |
| 468 | 0x3445a4 | (unique, 0xbc00, 8) = cast((unique, 0x100006cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006cc, 8) | inferred |
| 469 | 0x3445a8 | (unique, 0x7f400, 4) = int_left((unique, 0x1000020c, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000020c, 4), (const, 0x2, 4) | inferred |
| 470 | 0x3445a8 | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 471 | 0x3445a8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 472 | 0x3445a8 | (unique, 0x1000020c, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x1000020c, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 473 | 0x3445ac | (unique, 0x8a00, 8) = int_zext((unique, 0x10000133, 1)) | (unique, 0x8a00, 8) | (unique, 0x10000133, 1) | inferred |
| 474 | 0x3445ac | (register, 0x4040, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 475 | 0x3445ac | (unique, 0x10000133, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000133, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 476 | 0x3445b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 477 | 0x3445b0 | (register, 0x4040, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 2) | (unique, 0x4a300, 1) | inferred |
| 478 | 0x3445b0 | (unique, 0x1000039a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x1000039a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 479 | 0x3445b0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 480 | 0x3445b4 | (unique, 0x82400, 8) = int_zext((unique, 0x10000134, 1)) | (unique, 0x82400, 8) | (unique, 0x10000134, 1) | inferred |
| 481 | 0x3445b4 | (register, 0x4058, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4058, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 482 | 0x3445b4 | (unique, 0x10000134, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 8)) | (unique, 0x10000134, 1) | (unique, 0x4a100, 1), (const, 0x1, 8) | inferred |
| 483 | 0x3445b8 | (unique, 0x82400, 8) = int_zext((unique, 0x1000013d, 1)) | (unique, 0x82400, 8) | (unique, 0x1000013d, 1) | inferred |
| 484 | 0x3445b8 | (register, 0x4050, 8) = int_and((unique, 0x82400, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (unique, 0x82400, 8), (const, 0x7, 8) | inferred |
| 485 | 0x3445b8 | (unique, 0x1000013d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 8)) | (unique, 0x1000013d, 1) | (unique, 0x4a100, 1), (const, 0x4, 8) | inferred |
| 486 | 0x3445bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 487 | 0x3445bc | (register, 0x4058, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 2) | (unique, 0x4a300, 1) | inferred |
| 488 | 0x3445bc | (unique, 0x100003b2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003b2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 489 | 0x3445bc | (unique, 0xe300, 8) = ptradd((unique, 0x100003b2, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b2, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 490 | 0x3445c0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 491 | 0x3445c0 | (register, 0x4050, 2) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 2) | (unique, 0x4a300, 1) | inferred |
| 492 | 0x3445c0 | (unique, 0x100003ca, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100003ca, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 493 | 0x3445c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100003ca, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ca, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 494 | 0x3445c4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 495 | 0x3445c4 | (unique, 0xbe00, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 496 | 0x3445cc | *((unique, 0xbe00, 8)) = (register, 0x4058, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4058, 2) | exact |
| 497 | 0x3445cc | (unique, 0xbe00, 8) = ptradd((register, 0x40d0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40d0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 498 | 0x3445d0 | *((unique, 0xe300, 8)) = (register, 0x4050, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 2) | exact |
| 499 | 0x3445d0 | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -111 | local_6f | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -109 | local_6d | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -107 | local_6b | undefined1 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined1 | local | 0 | 0 | 0 |
| -105 | local_69 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x3440cc\n0x344128"]
    BB1["Block 1\n0x344158\n0x344160"]
    BB2["Block 2\n0x34412c\n0x344134"]
    BB3["Block 3\n0x344134\n0x344134"]
    BB4["Block 4\n0x344134\n0x34413c"]
    BB5["Block 5\n0x34413c\n0x34413c"]
    BB6["Block 6\n0x34413c\n0x344154"]
    BB7["Block 7\n0x344164\n0x344178"]
    BB8["Block 8\n0x344240\n0x344244"]
    BB9["Block 9\n0x34417c\n0x3441b4"]
    BB10["Block 10\n0x3443cc\n0x3443d8"]
    BB11["Block 11\n0x3443dc\n0x344440"]
    BB12["Block 12\n0x344444\n0x344458"]
    BB13["Block 13\n0x344500\n0x34455c"]
    BB14["Block 14\n0x34445c\n0x3444fc"]
    BB15["Block 15\n0x344560\n0x3446b0"]
    BB16["Block 16\n0x3446b0\n0x3446b0"]
    BB17["Block 17\n0x3446b0\n0x3446bc"]
    BB18["Block 18\n0x3446bc\n0x3446bc"]
    BB19["Block 19\n0x3446bc\n0x3446cc"]
    BB20["Block 20\n0x344248\n0x344254"]
    BB21["Block 21\n0x344258\n0x3442b4"]
    BB22["Block 22\n0x3442b8\n0x3443a0"]
    BB23["Block 23\n0x3443a0\n0x3443a0"]
    BB24["Block 24\n0x3443a0\n0x3443b4"]
    BB25["Block 25\n0x3443b4\n0x3443b4"]
    BB26["Block 26\n0x3443b4\n0x3443c4"]
    BB27["Block 27\n0x3441b8\n0x3441bc"]
    BB28["Block 28\n0x3441c0\n0x3441c0"]
    BB29["Block 29\n0x3441c4\n0x3441e0"]
    BB30["Block 30\n0x3441e4\n0x3441f4"]
    BB31["Block 31\n0x3441f8\n0x3441f8"]
    BB32["Block 32\n0x3441f8\n0x3441f8"]
    BB33["Block 33\n0x3441f8\n0x344210"]
    BB34["Block 34\n0x344210\n0x344210"]
    BB35["Block 35\n0x344210\n0x344238"]
    BB36["Block 36\n0x3446d0\n0x3446d4"]
    BB37["Block 37\n0x3446d8\n0x3446e0"]
    BB38["Block 38\n0x3446e4\n0x344700"]
    BB39["Block 39\n0x344704\n0x344704"]
    BB40["Block 40\n0x344708\n0x344710"]
    BB41["Block 41\n0x344714\n0x344714"]
    BB42["Block 42\n0x344718\n0x344734"]
    BB43["Block 43\n0x344738\n0x344738"]
    BB44["Block 44\n0x34473c\n0x34473c"]
    BB45["Block 45\n0x344750\n0x34476c"]
    BB46["Block 46\n0x344770\n0x344774"]
    BB47["Block 47\n0x344778\n0x344778"]
    BB48["Block 48\n0x34477c\n0x344794"]
    BB49["Block 49\n0x344798\n0x3447a8"]
    BB50["Block 50\n0x3447ac\n0x3447b4"]
    BB51["Block 51\n0x3447bc\n0x3447c8"]
    BB52["Block 52\n0x3447f0\n0x3447f0"]
    BB53["Block 53\n0x3447cc\n0x3447ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB51
    BB9 -->|"switch case"| BB28
    BB9 -->|"switch case"| BB27
    BB9 -->|"switch case"| BB20
    BB9 -->|"switch case"| BB10
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB12
    BB20 -->|"branch false"| BB36
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB22
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB51
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB50
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB39
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3440cc | 0x344128 | 0 | 2 |
| 1 | 0x344158 | 0x344160 | 1 | 1 |
| 2 | 0x34412c | 0x344134 | 1 | 2 |
| 3 | 0x344134 | 0x344134 | 1 | 1 |
| 4 | 0x344134 | 0x34413c | 2 | 2 |
| 5 | 0x34413c | 0x34413c | 1 | 1 |
| 6 | 0x34413c | 0x344154 | 2 | 1 |
| 7 | 0x344164 | 0x344178 | 2 | 2 |
| 8 | 0x344240 | 0x344244 | 1 | 1 |
| 9 | 0x34417c | 0x3441b4 | 1 | 4 |
| 10 | 0x3443cc | 0x3443d8 | 1 | 2 |
| 11 | 0x3443dc | 0x344440 | 1 | 1 |
| 12 | 0x344444 | 0x344458 | 2 | 2 |
| 13 | 0x344500 | 0x34455c | 1 | 1 |
| 14 | 0x34445c | 0x3444fc | 1 | 1 |
| 15 | 0x344560 | 0x3446b0 | 2 | 2 |
| 16 | 0x3446b0 | 0x3446b0 | 1 | 1 |
| 17 | 0x3446b0 | 0x3446bc | 2 | 2 |
| 18 | 0x3446bc | 0x3446bc | 1 | 1 |
| 19 | 0x3446bc | 0x3446cc | 2 | 2 |
| 20 | 0x344248 | 0x344254 | 1 | 2 |
| 21 | 0x344258 | 0x3442b4 | 1 | 1 |
| 22 | 0x3442b8 | 0x3443a0 | 2 | 2 |
| 23 | 0x3443a0 | 0x3443a0 | 1 | 1 |
| 24 | 0x3443a0 | 0x3443b4 | 2 | 2 |
| 25 | 0x3443b4 | 0x3443b4 | 1 | 1 |
| 26 | 0x3443b4 | 0x3443c4 | 2 | 2 |
| 27 | 0x3441b8 | 0x3441bc | 1 | 1 |
| 28 | 0x3441c0 | 0x3441c0 | 2 | 2 |
| 29 | 0x3441c4 | 0x3441e0 | 1 | 2 |
| 30 | 0x3441e4 | 0x3441f4 | 1 | 1 |
| 31 | 0x3441f8 | 0x3441f8 | 2 | 2 |
| 32 | 0x3441f8 | 0x3441f8 | 1 | 1 |
| 33 | 0x3441f8 | 0x344210 | 2 | 2 |
| 34 | 0x344210 | 0x344210 | 1 | 1 |
| 35 | 0x344210 | 0x344238 | 2 | 2 |
| 36 | 0x3446d0 | 0x3446d4 | 7 | 2 |
| 37 | 0x3446d8 | 0x3446e0 | 1 | 2 |
| 38 | 0x3446e4 | 0x344700 | 1 | 1 |
| 39 | 0x344704 | 0x344704 | 2 | 2 |
| 40 | 0x344708 | 0x344710 | 1 | 2 |
| 41 | 0x344714 | 0x344714 | 1 | 2 |
| 42 | 0x344718 | 0x344734 | 1 | 2 |
| 43 | 0x344738 | 0x344738 | 1 | 2 |
| 44 | 0x34473c | 0x34473c | 1 | 2 |
| 45 | 0x344750 | 0x34476c | 2 | 2 |
| 46 | 0x344770 | 0x344774 | 1 | 2 |
| 47 | 0x344778 | 0x344778 | 6 | 1 |
| 48 | 0x34477c | 0x344794 | 2 | 2 |
| 49 | 0x344798 | 0x3447a8 | 3 | 2 |
| 50 | 0x3447ac | 0x3447b4 | 2 | 1 |
| 51 | 0x3447bc | 0x3447c8 | 3 | 2 |
| 52 | 0x3447f0 | 0x3447f0 | 1 | 0 |
| 53 | 0x3447cc | 0x3447ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3440cc\n0x34412b"]
    BB1["Block 1\n0x34412c\n0x344157"]
    BB2["Block 2\n0x344158\n0x344163"]
    BB3["Block 3\n0x344164\n0x34417b"]
    BB4["Block 4\n0x34417c\n0x3441b3"]
    BB5["Block 5\n0x3441b4\n0x3441b7"]
    BB6["Block 6\n0x3441b8\n0x3441bf"]
    BB7["Block 7\n0x3441c0\n0x3441c3"]
    BB8["Block 8\n0x3441c4\n0x3441e3"]
    BB9["Block 9\n0x3441e4\n0x3441f7"]
    BB10["Block 10\n0x3441f8\n0x34423b"]
    BB11["Block 11\n0x34423c\n0x34423f"]
    BB12["Block 12\n0x344240\n0x344247"]
    BB13["Block 13\n0x344248\n0x344257"]
    BB14["Block 14\n0x344258\n0x3442b7"]
    BB15["Block 15\n0x3442b8\n0x3443c7"]
    BB16["Block 16\n0x3443c8\n0x3443cb"]
    BB17["Block 17\n0x3443cc\n0x3443db"]
    BB18["Block 18\n0x3443dc\n0x344443"]
    BB19["Block 19\n0x344444\n0x34445b"]
    BB20["Block 20\n0x34445c\n0x3444ff"]
    BB21["Block 21\n0x344500\n0x34455f"]
    BB22["Block 22\n0x344560\n0x3446cf"]
    BB23["Block 23\n0x3446d0\n0x3446d7"]
    BB24["Block 24\n0x3446d8\n0x3446e3"]
    BB25["Block 25\n0x3446e4\n0x344703"]
    BB26["Block 26\n0x344704\n0x344707"]
    BB27["Block 27\n0x344708\n0x344713"]
    BB28["Block 28\n0x344714\n0x344717"]
    BB29["Block 29\n0x344718\n0x344737"]
    BB30["Block 30\n0x344738\n0x34473b"]
    BB31["Block 31\n0x34473c\n0x34473f"]
    BB32["Block 32\n0x344740\n0x344743"]
    BB33["Block 33\n0x344744\n0x34474f"]
    BB34["Block 34\n0x344750\n0x34476f"]
    BB35["Block 35\n0x344770\n0x344777"]
    BB36["Block 36\n0x344778\n0x34477b"]
    BB37["Block 37\n0x34477c\n0x344797"]
    BB38["Block 38\n0x344798\n0x3447ab"]
    BB39["Block 39\n0x3447ac\n0x3447b7"]
    BB40["Block 40\n0x3447b8\n0x3447bb"]
    BB41["Block 41\n0x3447bc\n0x3447cb"]
    BB42["Block 42\n0x3447cc\n0x3447ef"]
    BB43["Block 43\n0x3447f0\n0x3447f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB23
    BB12 -->|"UNCONDITIONAL JUMP"| BB41
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB26
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3440cc | 0x34412b | 24 |
| 1 | 0x34412c | 0x344157 | 11 |
| 2 | 0x344158 | 0x344163 | 3 |
| 3 | 0x344164 | 0x34417b | 6 |
| 4 | 0x34417c | 0x3441b3 | 14 |
| 5 | 0x3441b4 | 0x3441b7 | 1 |
| 6 | 0x3441b8 | 0x3441bf | 2 |
| 7 | 0x3441c0 | 0x3441c3 | 1 |
| 8 | 0x3441c4 | 0x3441e3 | 8 |
| 9 | 0x3441e4 | 0x3441f7 | 5 |
| 10 | 0x3441f8 | 0x34423b | 17 |
| 11 | 0x34423c | 0x34423f | 1 |
| 12 | 0x344240 | 0x344247 | 2 |
| 13 | 0x344248 | 0x344257 | 4 |
| 14 | 0x344258 | 0x3442b7 | 24 |
| 15 | 0x3442b8 | 0x3443c7 | 68 |
| 16 | 0x3443c8 | 0x3443cb | 1 |
| 17 | 0x3443cc | 0x3443db | 4 |
| 18 | 0x3443dc | 0x344443 | 26 |
| 19 | 0x344444 | 0x34445b | 6 |
| 20 | 0x34445c | 0x3444ff | 41 |
| 21 | 0x344500 | 0x34455f | 24 |
| 22 | 0x344560 | 0x3446cf | 92 |
| 23 | 0x3446d0 | 0x3446d7 | 2 |
| 24 | 0x3446d8 | 0x3446e3 | 3 |
| 25 | 0x3446e4 | 0x344703 | 8 |
| 26 | 0x344704 | 0x344707 | 1 |
| 27 | 0x344708 | 0x344713 | 3 |
| 28 | 0x344714 | 0x344717 | 1 |
| 29 | 0x344718 | 0x344737 | 8 |
| 30 | 0x344738 | 0x34473b | 1 |
| 31 | 0x34473c | 0x34473f | 1 |
| 32 | 0x344740 | 0x344743 | 1 |
| 33 | 0x344744 | 0x34474f | 3 |
| 34 | 0x344750 | 0x34476f | 8 |
| 35 | 0x344770 | 0x344777 | 2 |
| 36 | 0x344778 | 0x34477b | 1 |
| 37 | 0x34477c | 0x344797 | 7 |
| 38 | 0x344798 | 0x3447ab | 5 |
| 39 | 0x3447ac | 0x3447b7 | 3 |
| 40 | 0x3447b8 | 0x3447bb | 1 |
| 41 | 0x3447bc | 0x3447cb | 4 |
| 42 | 0x3447cc | 0x3447ef | 9 |
| 43 | 0x3447f0 | 0x3447f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 9 | 20 |
| 20 | 21 |
| 9 | 27 |
| 9 | 28 |
| 28 | 29 |
| 29 | 30 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 40 | 47 |
| 47 | 48 |
| 39 | 49 |
| 37 | 50 |
| 51 | 52 |
| 51 | 53 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 4 | 0..3 | 28, 27, 20, 10 | out_edges=4 |
| indirect_branch | 9 | 0x3441b4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | format | typedef GLenum uint |
| parameter | width | uint |
| parameter | height | uint |
| parameter | data | void * |
| parameter | newFormat | GLenum * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x324840, 8) |
| call_arg | callee: (ram, 0x324840, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x40d0, 8) |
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
| call_arg | callee: (ram, 0x324840, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_CreateUncompressedTexture16["dxtSwizzler_CreateUncompressedTexture16"]
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> dxtSwizzler_CreateUncompressedTexture16
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> dxtSwizzler_CreateUncompressedTexture16
    ConvertDXTToRaw16_caller["ConvertDXTToRaw16"]
    ConvertDXTToRaw16_caller --> dxtSwizzler_CreateUncompressedTexture16
    None_callee[""]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| None_callee
    malloc_callee["malloc"]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| malloc_callee
    malloc_callee["malloc"]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| malloc_callee
    dxtSwizzler_DecodeDXTColorBlock_callee["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| dxtSwizzler_DecodeDXTColorBlock_callee
    dxtSwizzler_DecodeDXTColorBlock_callee["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| dxtSwizzler_DecodeDXTColorBlock_callee
    dxtSwizzler_DecodeDXTColorBlock_callee["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| dxtSwizzler_DecodeDXTColorBlock_callee
    dxtSwizzler_DecodeDXTColorBlock_callee["dxtSwizzler_DecodeDXTColorBlock"]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| dxtSwizzler_DecodeDXTColorBlock_callee
    free_callee["free"]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    dxtSwizzler_CreateUncompressedTexture16 -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `wrapped_glCompressedTexImage2D` | `—` | `0x3451d4` |
| `wrapped_glCompressedTexImage2D` | `—` | `0x345440` |
| `ConvertDXTToRaw16` | `—` | `0x34562c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3440ec` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x344114` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x344148` | No | Yes | malloc |
| `dxtSwizzler_DecodeDXTColorBlock` | `—` | `0x324840` | `0x3441d4` | No | Yes | dxtSwizzler_DecodeDXTColorBlock |
| `dxtSwizzler_DecodeDXTColorBlock` | `—` | `0x324840` | `0x344224` | No | Yes | dxtSwizzler_DecodeDXTColorBlock |
| `dxtSwizzler_DecodeDXTColorBlock` | `—` | `0x324840` | `0x344398` | No | Yes | dxtSwizzler_DecodeDXTColorBlock |
| `dxtSwizzler_DecodeDXTColorBlock` | `—` | `0x324840` | `0x34469c` | No | Yes | dxtSwizzler_DecodeDXTColorBlock |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3447b0` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3447f0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867108` | — | — | INDIRECTION | No | Yes |
| `0x888d88` | — | — | DATA | No | Yes |
| `0x345520` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x345660` | ConvertDXTToRaw16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3453e4` | wrapped_glCompressedTexImage2D | — | UNCONDITIONAL_CALL | Yes | Yes |
