# Function: `dxtSwizzler_CreateUncompressedTexture32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3447f4` |
| **Signature** | `u1 * dxtSwizzler_CreateUncompressedTexture32(GLenum format, uint width, uint height, void * data, GLenum * newFormat)` |
| **Return Type** | `u1 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 632 |
| **Body Range** | `0x3447f4` .. `0x3451d3` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:701
DWARF DIE: 2e873
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3447f4
 * Signature: u1 * dxtSwizzler_CreateUncompressedTexture32(GLenum format, uint width, uint height, void * data, GLenum * newFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: OrBlockToPixels<unsigned_int> @ 0x322870 | (global)
 * CALLEE: dxtSwizzler_DecodeDXTColorBlock8888 @ 0x32a430 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint[4] | uint[4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: u4 * | u4
 * TYPE: ulong | ulong
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: void * | void
 * TYPE: GLenum * | GLenum
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 */

/* DXTTextureSwizzler.cpp:701
   DWARF DIE: 2e873
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

u1 * dxtSwizzler_CreateUncompressedTexture32
               (GLenum format,uint width,uint height,void *data,GLenum *newFormat)

{
  uint *puVar1;
  u4 *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint *puVar7;
  uint *__ptr;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  uint *puVar30;
  uint uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  uint local_90 [4];
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint uStack_64;
  
                    /* Unresolved local var: u4[8] alphaTable@[DW_OP_breg31(sp): +128]
                       Unresolved local var: u1 * curBlock@[???]
                       Unresolved local var: u4 * newData@[???]
                       Unresolved local var: u4 numBlocks@[???]
                       Unresolved local var: u4 pitch@[???]
                       Unresolved local var: u4 * startPixel@[???]
                       Unresolved local var: u4 * newPixel@[???]
                       Unresolved local var: u4 pitch2@[???]
                       Unresolved local var: u4 pitch3@[???] */
  puVar7 = malloc((ulong)(width * height * 4));
  *newFormat = 0x1401;
  uVar12 = (height | width) & 3;
  uVar10 = (height + 3 >> 2) * (width + 3 >> 2);
  uVar29 = width;
  if (uVar12 == 0) {
    __ptr = (uint *)0x0;
    puVar30 = puVar7;
  }
  else {
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    if (width < 5) {
      uVar29 = 4;
    }
                    /* Begin: inline uint Max<unsigned_int>(uint x, uint y) */
    uVar28 = height;
    if (height < 5) {
      uVar28 = 4;
    }
    __ptr = malloc((ulong)(uVar29 * uVar28 * 4));
    puVar30 = __ptr;
  }
  uVar28 = uVar29 * 2;
  uVar16 = uVar29 * 3;
  if (format - 0x83f0 < 2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: u4 i@[???] */
    if (uVar10 != 0) {
      uVar28 = 0;
      uVar31 = uVar29 + 3 >> 2;
      do {
        dxtSwizzler_DecodeDXTColorBlock8888(data,puVar30,uVar29,true,format == 0x83f1);
        uVar28 = uVar28 + 1;
        uVar6 = 0;
        if (uVar31 != 0) {
          uVar6 = uVar28 / uVar31;
        }
        puVar2 = puVar30 + 4;
        puVar30 = puVar2 + uVar16;
        if (uVar28 != uVar6 * uVar31) {
          puVar30 = puVar2;
        }
        data = (void *)((long)data + 8);
      } while (uVar10 != uVar28);
    }
  }
  else if (format == 0x83f2) {
                    /* Begin: lexical_block_4
                       Unresolved local var: u4 i@[???] */
    if (uVar10 != 0) {
      uVar31 = 0;
      uVar6 = uVar29 + 3 >> 2;
      do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: u4 alphaMult@[???] */
        bVar4 = *(byte *)data;
                    /* Begin: inline void dxtSwizzler_DecodeDXTColorBlock8888(u1 * dxtBlock, u4 *
                       pixels, u4 pitch, bool doColorCompare, bool hasAlpha)
                       Unresolved local var: u4[4] colorTable@[DW_OP_fbreg: -96] */
        *puVar30 = (bVar4 & 0xf) * 0x11000000;
        puVar30[1] = (uint)(bVar4 >> 4) * 0x11000000;
        bVar4 = *(byte *)((long)data + 1);
        puVar30[2] = (bVar4 & 0xf) * 0x11000000;
        puVar30[3] = (uint)(bVar4 >> 4) * 0x11000000;
        bVar4 = *(byte *)((long)data + 2);
        puVar30[uVar29] = (bVar4 & 0xf) * 0x11000000;
        puVar30[uVar29 + 1] = (uint)(bVar4 >> 4) * 0x11000000;
        bVar4 = *(byte *)((long)data + 3);
        puVar30[uVar29 + 2] = (bVar4 & 0xf) * 0x11000000;
        puVar30[uVar29 + 3] = (uint)(bVar4 >> 4) * 0x11000000;
        bVar4 = *(byte *)((long)data + 4);
        puVar30[uVar28] = (bVar4 & 0xf) * 0x11000000;
        puVar30[uVar28 | 1] = (uint)(bVar4 >> 4) * 0x11000000;
        bVar4 = *(byte *)((long)data + 5);
        puVar30[uVar28 + 2] = (bVar4 & 0xf) * 0x11000000;
        puVar30[uVar28 + 3] = (uint)(bVar4 >> 4) * 0x11000000;
        bVar4 = *(byte *)((long)data + 6);
        puVar30[uVar16] = (bVar4 & 0xf) * 0x11000000;
        puVar30[uVar16 + 1] = (uint)(bVar4 >> 4) * 0x11000000;
        bVar4 = *(byte *)((long)data + 7);
        puVar30[uVar16 + 2] = (bVar4 & 0xf) * 0x11000000;
        puVar30[uVar16 + 3] = (uint)(bVar4 >> 4) * 0x11000000;
        bVar4 = *(byte *)((long)data + 8);
                    /* Begin: inline u4 From16To32(u2 srcColor) */
        uVar13 = bVar4 >> 2 & 7 | (bVar4 & 0x1f) << 3;
        uVar9 = (uint)*(byte *)((long)data + 9) << 8;
        uVar19 = (uVar9 & 0xf800 | (uint)*(byte *)((long)data + 9) << 3) >> 8;
        uVar3 = (uVar9 & 0x700) >> 3 | bVar4 >> 3 & 0xfffffffc | uVar9 >> 9 & 3;
        uVar9 = uVar13 << 0x10;
        uVar8 = uVar3 << 8;
        local_70 = uVar9 | uVar19 | uVar8;
        bVar4 = *(byte *)((long)data + 10);
        uVar17 = (uint)*(byte *)((long)data + 0xb) << 8;
                    /* Begin: inline u4 From16To32(u2 srcColor) */
        uVar11 = bVar4 >> 2 & 7 | (bVar4 & 0x1f) << 3;
        uVar21 = (uVar17 & 0xf800 | (uint)*(byte *)((long)data + 0xb) << 3) >> 8;
        uVar18 = (uVar17 & 0x700) >> 3 | bVar4 >> 3 & 0xfffffffc | uVar17 >> 9 & 3;
        uVar17 = uVar11 << 0x10;
        uVar15 = uVar18 << 8;
        local_6c = uVar17 | uVar21 | uVar15;
        local_68 = ((uint)((ulong)((uVar8 >> 7) + uVar18) * 0xaaaaaaab >> 0x20) & 0x1fffffe) << 7 |
                   (uVar19 * 2 + uVar21) / 3 |
                   ((uint)((ulong)((uVar9 >> 0xf) + uVar11) * 0xaaaaaaab >> 0x20) & 0x1fffe) << 0xf;
        uStack_64 = ((uint)((ulong)((uVar15 >> 7) + uVar3) * 0xaaaaaaab >> 0x20) & 0x1fffffe) << 7 |
                    (uVar21 * 2 + uVar19) / 3 |
                    ((uint)((ulong)((uVar17 >> 0xf) + uVar13) * 0xaaaaaaab >> 0x20) & 0x1fffe) <<
                    0xf;
        OrBlockToPixels<unsigned_int>((byte *)((long)data + 8),puVar30,uVar29,&local_70);
        uVar31 = uVar31 + 1;
        uVar9 = 0;
        if (uVar6 != 0) {
          uVar9 = uVar31 / uVar6;
        }
        puVar1 = puVar30 + 4;
        puVar30 = puVar1 + uVar16;
        if (uVar31 != uVar9 * uVar6) {
          puVar30 = puVar1;
        }
        data = (void *)((long)data + 0x10);
      } while (uVar10 != uVar31);
    }
  }
  else {
    if (format != 0x83f3) {
      return (u1 *)0x0;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: u4 i@[???] */
    if (uVar10 != 0) {
      uVar31 = 0;
      uVar6 = uVar29 + 3 >> 2;
      do {
        bVar4 = *(byte *)data;
        bVar5 = *(byte *)((long)data + 1);
        uVar8 = (uint)bVar4;
        uVar9 = (uint)bVar4;
        uVar17 = (uint)bVar5;
        if ((uint)bVar4 < (uint)bVar5 || uVar8 == bVar5) {
          uVar15 = ((uint)bVar5 + uVar8 * 4) / 5;
          uVar13 = (uVar8 + (uint)bVar5 * 4) / 5;
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: u4 j@[???] */
          uVar11 = 0;
          uVar8 = ((uint)bVar5 * 2 + (uint)bVar4 * 2 + uVar9) / 5;
          uVar17 = ((uint)bVar5 * 2 + uVar17 + (uint)bVar4 * 2) / 5;
          uVar9 = 0xff;
        }
        else {
          uVar8 = (uint)bVar5 * 2 + (uint)bVar4 * 4 + uVar9;
          uVar13 = (uint)bVar5 * 2 + uVar17 + (uint)bVar4 * 4;
          uVar15 = uVar17 + uVar9 * 6;
          uVar11 = (uint)bVar5 * 4 + (uint)bVar4 * 2 + uVar9;
          uVar3 = (uint)bVar5 * 4 + uVar17 + (uint)bVar4 * 2;
          uVar9 = uVar9 + uVar17 * 6;
          uVar17 = uVar15 / 7;
          uVar18 = uVar9 / 7;
          uVar19 = uVar8 / 7;
          uVar21 = uVar13 / 7;
          uVar22 = uVar11 / 7;
          uVar15 = uVar17 + (uVar15 - uVar17 >> 1) >> 2;
          uVar26 = uVar3 / 7;
          uVar8 = uVar19 + (uVar8 - uVar19 >> 1) >> 2;
          uVar17 = uVar21 + (uVar13 - uVar21 >> 1) >> 2;
          uVar13 = uVar22 + (uVar11 - uVar22 >> 1) >> 2;
          uVar11 = uVar26 + (uVar3 - uVar26 >> 1) >> 2;
          uVar9 = uVar18 + (uVar9 - uVar18 >> 1) >> 2;
        }
        local_90[0] = (uint)bVar4 << 0x18;
        local_90[1] = (uint)bVar5 << 0x18;
        local_90[2] = uVar15 << 0x18;
        local_90[3] = uVar8 << 0x18;
        local_80 = uVar17 << 0x18;
        iStack_7c = uVar13 << 0x18;
        local_78 = uVar11 << 0x18;
        iStack_74 = uVar9 << 0x18;
        bVar4 = *(byte *)((long)data + 2);
        uVar9 = *(uint *)((long)local_90 + (((ulong)bVar4 & 0x38) >> 1));
                    /* Begin: inline void dxtSwizzler_DecodeDXTColorBlock8888(u1 * dxtBlock, u4 *
                       pixels, u4 pitch, bool doColorCompare, bool hasAlpha)
                       Unresolved local var: u4[4] colorTable@[DW_OP_fbreg: -96] */
        *puVar30 = local_90[(ulong)bVar4 & 7];
        puVar30[1] = uVar9;
        bVar5 = *(byte *)((long)data + 3);
        uVar9 = *(uint *)((long)local_90 + ((ulong)bVar5 & 0xe) * 2);
        uVar8 = *(uint *)((long)local_90 + (((ulong)bVar5 & 0x70) >> 2));
        puVar30[2] = local_90[(ulong)((bVar5 & 1) << 2) | (ulong)(bVar4 >> 6)];
        puVar30[3] = uVar9;
        puVar30[uVar29] = uVar8;
        bVar4 = *(byte *)((long)data + 4);
        uVar9 = *(uint *)((long)local_90 + ((ulong)bVar4 & 0x1c));
        uVar8 = *(uint *)((long)local_90 + ((ulong)(bVar4 >> 3) & 0x1c));
        puVar30[uVar29 + 1] = local_90[(ulong)((bVar4 & 3) << 1) | (ulong)(bVar5 >> 7)];
        puVar30[uVar29 + 2] = uVar9;
        puVar30[uVar29 + 3] = uVar8;
        bVar4 = *(byte *)((long)data + 5);
        uVar9 = *(uint *)((long)local_90 + (((ulong)bVar4 & 0x38) >> 1));
        puVar30[uVar28] = local_90[(ulong)bVar4 & 7];
        puVar30[uVar28 | 1] = uVar9;
        bVar5 = *(byte *)((long)data + 6);
        uVar9 = *(uint *)((long)local_90 + ((ulong)bVar5 & 0xe) * 2);
        uVar8 = *(uint *)((long)local_90 + (((ulong)bVar5 & 0x70) >> 2));
        puVar30[uVar28 + 2] = local_90[(ulong)((bVar5 & 1) << 2) | (ulong)(bVar4 >> 6)];
        puVar30[uVar28 + 3] = uVar9;
        puVar30[uVar16] = uVar8;
        bVar4 = *(byte *)((long)data + 7);
        uVar9 = *(uint *)((long)local_90 + ((ulong)bVar4 & 0x1c));
        uVar8 = *(uint *)((long)local_90 + ((ulong)(bVar4 >> 3) & 0x1c));
        puVar30[uVar16 + 1] = local_90[(ulong)((bVar4 & 3) << 1) | (ulong)(bVar5 >> 7)];
        puVar30[uVar16 + 2] = uVar9;
        puVar30[uVar16 + 3] = uVar8;
        bVar4 = *(byte *)((long)data + 8);
                    /* Begin: inline u4 From16To32(u2 srcColor) */
        uVar13 = bVar4 >> 2 & 7 | (bVar4 & 0x1f) << 3;
        uVar9 = (uint)*(byte *)((long)data + 9) << 8;
        uVar19 = (uVar9 & 0xf800 | (uint)*(byte *)((long)data + 9) << 3) >> 8;
        uVar3 = (uVar9 & 0x700) >> 3 | bVar4 >> 3 & 0xfffffffc | uVar9 >> 9 & 3;
        uVar9 = uVar13 << 0x10;
        uVar8 = uVar3 << 8;
        local_70 = uVar9 | uVar19 | uVar8;
        bVar4 = *(byte *)((long)data + 10);
        uVar17 = (uint)*(byte *)((long)data + 0xb) << 8;
                    /* Begin: inline u4 From16To32(u2 srcColor) */
        uVar11 = bVar4 >> 2 & 7 | (bVar4 & 0x1f) << 3;
        uVar21 = (uVar17 & 0xf800 | (uint)*(byte *)((long)data + 0xb) << 3) >> 8;
        uVar18 = (uVar17 & 0x700) >> 3 | bVar4 >> 3 & 0xfffffffc | uVar17 >> 9 & 3;
        uVar17 = uVar11 << 0x10;
        uVar15 = uVar18 << 8;
        local_6c = uVar17 | uVar21 | uVar15;
        local_68 = ((uint)((ulong)((uVar8 >> 7) + uVar18) * 0xaaaaaaab >> 0x20) & 0x1fffffe) << 7 |
                   (uVar19 * 2 + uVar21) / 3 |
                   ((uint)((ulong)((uVar9 >> 0xf) + uVar11) * 0xaaaaaaab >> 0x20) & 0x1fffe) << 0xf;
        uStack_64 = ((uint)((ulong)((uVar15 >> 7) + uVar3) * 0xaaaaaaab >> 0x20) & 0x1fffffe) << 7 |
                    (uVar21 * 2 + uVar19) / 3 |
                    ((uint)((ulong)((uVar17 >> 0xf) + uVar13) * 0xaaaaaaab >> 0x20) & 0x1fffe) <<
                    0xf;
        OrBlockToPixels<unsigned_int>((byte *)((long)data + 8),puVar30,uVar29,&local_70);
        uVar31 = uVar31 + 1;
        puVar1 = puVar30 + 4;
        uVar9 = 0;
        if (uVar6 != 0) {
          uVar9 = uVar31 / uVar6;
        }
        puVar30 = puVar1 + uVar16;
        if (uVar31 != uVar9 * uVar6) {
          puVar30 = puVar1;
        }
        data = (void *)((long)data + 0x10);
      } while (uVar10 != uVar31);
    }
  }
  if (uVar12 != 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: u4 y@[???] */
    if (height != 0) {
      uVar14 = (ulong)width;
      uVar28 = 0;
      uVar10 = 0;
      uVar12 = 0;
      uVar20 = uVar14 - (width & 7);
      do {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: u4 x@[???] */
        if (width != 0) {
          uVar24 = 0;
          if ((7 < width) && (uVar20 != 0)) {
            uVar16 = (uint)(uVar14 - 1);
            uVar24 = 0;
            if ((!CARRY4(uVar29 * uVar12,uVar16)) &&
               ((uVar14 - 1 >> 0x20 == 0 &&
                (uVar25 = uVar20, uVar31 = uVar28, uVar6 = uVar10, !CARRY4(uVar12 * width,uVar16))))
               ) {
              do {
                puVar30 = __ptr + uVar31;
                uVar32 = *(undefined8 *)puVar30;
                uVar34 = *(undefined8 *)(puVar30 + 6);
                uVar33 = *(undefined8 *)(puVar30 + 4);
                puVar1 = puVar7 + uVar6;
                uVar25 = uVar25 - 8;
                *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(puVar30 + 2);
                *(undefined8 *)puVar1 = uVar32;
                *(undefined8 *)(puVar1 + 6) = uVar34;
                *(undefined8 *)(puVar1 + 4) = uVar33;
                uVar31 = uVar31 + 8;
                uVar6 = uVar6 + 8;
              } while (uVar25 != 0);
              uVar24 = uVar20;
              if ((width & 7) == 0) goto LAB_0034518c;
            }
          }
          lVar27 = uVar14 - uVar24;
          do {
            iVar23 = (int)uVar24;
            lVar27 = lVar27 + -1;
            uVar24 = (ulong)(iVar23 + 1);
            puVar7[uVar10 + iVar23] = __ptr[uVar28 + iVar23];
          } while (lVar27 != 0);
        }
LAB_0034518c:
        uVar12 = uVar12 + 1;
        uVar10 = uVar10 + width;
        uVar28 = uVar28 + uVar29;
      } while (uVar12 != height);
    }
    free(__ptr);
  }
  return (u1 *)puVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34481c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Integer multiplication |
| 1 | `0x344824` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x344824` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x344830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x344830` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x344838` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer addition |
| 17 | `0x34483c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 18 | `0x344840` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Bitwise OR |
| 19 | `0x344844` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1401, 4)` | Store value to memory address |
| 20 | `0x344848` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x34484c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x344854` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0x3, 4)` | Bitwise AND |
| 23 | `0x344858` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 24 | `0x344860` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x344860` | **CBRANCH** | `` | `(ram, 0x344890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x344860` | **COPY** | `(unique, 0x10000ae8, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 27 | `0x34486c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 28 | `0x34486c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x34486c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ae8, 4), (unique, 0x10000a4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x34486c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 31 | `0x34486c` | **COPY** | `(unique, 0x10000a4c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 32 | `0x344874` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 33 | `0x344874` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x344874` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 35 | `0x344874` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a44, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x344874` | **COPY** | `(unique, 0x10000a44, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 37 | `0x344878` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 38 | `0x34487c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x34487c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x344880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x344880` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34488c` | **BRANCH** | `` | `(ram, 0x34489c, 1)` | Unconditional jump to target address |
| 54 | `0x34488c` | **COPY** | `(unique, 0x10000ac0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x34488c` | **COPY** | `(unique, 0x10000ad0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 56 | `0x344890` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x344898` | **COPY** | `(unique, 0x10000ac8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x34489c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34489c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000ac0, 8), (unique, 0x10000ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34489c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000ad0, 4), (unique, 0x10000ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x34489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3448a0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer multiplication |
| 74 | `0x3448a4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 75 | `0x3448a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 76 | `0x3448ac` | **INT_MULT** | `(unique, 0x1000043c, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer multiplication |
| 77 | `0x3448b4` | **CBRANCH** | `` | `(ram, 0x344d6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3448bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x83f2, 4)` | Integer equality comparison (==) |
| 79 | `0x3448c0` | **CBRANCH** | `` | `(ram, 0x344dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3448c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x83f3, 4)` | Integer inequality comparison (!=) |
| 81 | `0x3448cc` | **CBRANCH** | `` | `(ram, 0x3451ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3448d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x3448d4` | **CBRANCH** | `` | `(ram, 0x3450c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3448d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x3448dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x3448e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 87 | `0x3448e4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3448ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x3448ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3448f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 91 | `0x3448f4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x3448f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 93 | `0x3448f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x344900` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 95 | `0x344900` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x344908` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000043c, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x344908` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x344910` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer addition |
| 99 | `0x344910` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x344914` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000043c, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x344914` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000043c, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x34491c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000043c, 4), (const, 0x2, 4)` | Integer addition |
| 103 | `0x34491c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x344920` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000043c, 4), (const, 0x3, 4)` | Integer addition |
| 105 | `0x344920` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x344928` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x344938` | **INT_RIGHT** | `(unique, 0x10000258, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x344948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8)` | Load value from memory address |
| 109 | `0x344948` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x344948` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x344948` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x344948` | **CAST** | `(unique, 0x10000bc4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 113 | `0x34494c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x344950` | **INT_ADD** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bcc, 8), (const, 0x1, 8)` | Integer addition |
| 115 | `0x344950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x344950` | **CAST** | `(unique, 0x10000bcc, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 117 | `0x344950` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bd4, 8)` | Type cast without changing bit representation |
| 118 | `0x344954` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 119 | `0x344954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 120 | `0x344954` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x344954` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x344958` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x34495c` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 124 | `0x34495c` | **CBRANCH** | `` | `(ram, 0x344a2c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 125 | `0x34495c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x34495c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x344960` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x10000092, 4), (const, 0x4, 4)` | Integer multiplication |
| 128 | `0x344964` | **INT_MULT** | `(register, 0x4060, 4)` | `(unique, 0x1000009e, 4), (const, 0x2, 4)` | Integer multiplication |
| 129 | `0x344968` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer addition |
| 130 | `0x344968` | **INT_ZEXT** | `(unique, 0x10000092, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x34496c` | **INT_MULT** | `(register, 0x4068, 4)` | `(unique, 0x100000aa, 4), (const, 0x2, 4)` | Integer multiplication |
| 132 | `0x344970` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | Integer addition |
| 133 | `0x344970` | **INT_ZEXT** | `(unique, 0x1000009e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x344974` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4048, 4)` | Integer addition |
| 135 | `0x34497c` | **INT_MULT** | `(register, 0x4070, 4)` | `(unique, 0x100000ae, 4), (const, 0x4, 4)` | Integer multiplication |
| 136 | `0x344980` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 137 | `0x344984` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4040, 4)` | Integer addition |
| 138 | `0x344984` | **INT_ZEXT** | `(unique, 0x100000aa, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x34498c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer multiplication |
| 140 | `0x34498c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4048, 4), (unique, 0x51200, 4)` | Integer addition |
| 141 | `0x344990` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x23d00, 4)` | Integer addition |
| 142 | `0x344990` | **INT_ZEXT** | `(unique, 0x100000ae, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x344994` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (register, 0x4048, 4)` | Integer addition |
| 144 | `0x34499c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 145 | `0x3449a8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Integer multiplication |
| 146 | `0x3449a8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 147 | `0x3449ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4070, 4)` | Integer subtraction |
| 148 | `0x3449ac` | **INT_DIV** | `(register, 0x4070, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned integer division |
| 149 | `0x3449b0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x3449b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer addition |
| 151 | `0x3449bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4070, 4)` | Integer subtraction |
| 152 | `0x3449bc` | **INT_DIV** | `(register, 0x4070, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned integer division |
| 153 | `0x3449c0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x3449c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer addition |
| 155 | `0x3449cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Integer subtraction |
| 156 | `0x3449cc` | **INT_DIV** | `(register, 0x4070, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 157 | `0x3449d0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x3449d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer addition |
| 159 | `0x3449dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4080, 4)` | Integer subtraction |
| 160 | `0x3449dc` | **INT_DIV** | `(register, 0x4080, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 161 | `0x3449e0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x3449e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (unique, 0x7f00, 4)` | Integer addition |
| 163 | `0x3449ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4080, 4)` | Integer subtraction |
| 164 | `0x3449ec` | **INT_DIV** | `(register, 0x4080, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 165 | `0x3449f0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x3449f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4080, 4), (unique, 0x7f00, 4)` | Integer addition |
| 167 | `0x3449fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x344a00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4088, 4)` | Integer subtraction |
| 169 | `0x344a00` | **INT_DIV** | `(register, 0x4088, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 170 | `0x344a04` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x344a04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x7f00, 4)` | Integer addition |
| 172 | `0x344a08` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x344a0c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x344a10` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x344a14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x344a24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 177 | `0x344a28` | **BRANCH** | `` | `(ram, 0x344a88, 1)` | Unconditional jump to target address |
| 178 | `0x344a2c` | **INT_MULT** | `(register, 0x4068, 4)` | `(unique, 0x100000da, 4), (const, 0x2, 4)` | Integer multiplication |
| 179 | `0x344a30` | **INT_MULT** | `(register, 0x4060, 4)` | `(unique, 0x100000de, 4), (const, 0x2, 4)` | Integer multiplication |
| 180 | `0x344a38` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 181 | `0x344a38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Integer addition |
| 182 | `0x344a3c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0x344a3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 184 | `0x344a44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4040, 4)` | Integer addition |
| 185 | `0x344a44` | **INT_ZEXT** | `(unique, 0x100000da, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x344a48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4048, 4)` | Integer addition |
| 187 | `0x344a48` | **INT_ZEXT** | `(unique, 0x100000de, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x344a50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | Integer addition |
| 189 | `0x344a58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 190 | `0x344a5c` | **INT_DIV** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 191 | `0x344a60` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 192 | `0x344a6c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 193 | `0x344a70` | **INT_DIV** | `(register, 0x4070, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 194 | `0x344a74` | **INT_DIV** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 195 | `0x344a78` | **COPY** | `(register, 0x4078, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 196 | `0x344a88` | **INT_LEFT** | `(register, 0x4040, 4)` | `(unique, 0x10000102, 4), (const, 0x18, 4)` | Left bit shift |
| 197 | `0x344a88` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x344a88` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x50c00, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x344a88` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x50c00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x344a88` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x50c00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x344a88` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x50c00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x344a88` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x50c00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x344a8c` | **INT_LEFT** | `(register, 0x4048, 4)` | `(unique, 0x10000106, 4), (const, 0x18, 4)` | Left bit shift |
| 204 | `0x344a90` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4060, 4), (const, 0x18, 4)` | Left bit shift |
| 205 | `0x344a94` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x18, 4)` | Left bit shift |
| 206 | `0x344a98` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4068, 4), (const, 0x18, 4)` | Left bit shift |
| 207 | `0x344a9c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Left bit shift |
| 208 | `0x344aa0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 209 | `0x344aa4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4078, 4), (const, 0x18, 4)` | Left bit shift |
| 210 | `0x344aa8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 211 | `0x344aa8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 212 | `0x344aa8` | **INT_ZEXT** | `(unique, 0x10000102, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x344aa8` | **INT_ZEXT** | `(unique, 0x10000106, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 214 | `0x344aac` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 215 | `0x344aac` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 216 | `0x344ab0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 217 | `0x344ab0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 218 | `0x344ab4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 219 | `0x344ab4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 220 | `0x344ab8` | **INT_ADD** | `(unique, 0x10000be4, 8)` | `(unique, 0x10000bdc, 8), (const, 0x2, 8)` | Integer addition |
| 221 | `0x344ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 222 | `0x344ab8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x344ab8` | **CAST** | `(unique, 0x10000bdc, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 224 | `0x344ab8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000be4, 8)` | Type cast without changing bit representation |
| 225 | `0x344ac8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Bitwise AND |
| 226 | `0x344acc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 227 | `0x344ad0` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 228 | `0x344ad4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 229 | `0x344ad4` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x344ad4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006dc, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x344ad8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 232 | `0x344ad8` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x344ad8` | **INT_ADD** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10000bec, 8), (register, 0x4050, 8)` | Integer addition |
| 234 | `0x344ad8` | **CAST** | `(unique, 0x10000bec, 8)` | `(unique, 0x100006f4, 8)` | Type cast without changing bit representation |
| 235 | `0x344ad8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000bf4, 8)` | Type cast without changing bit representation |
| 236 | `0x344adc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x344ae4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 238 | `0x344ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 239 | `0x344ae4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x344ae8` | **INT_ADD** | `(unique, 0x10000c04, 8)` | `(unique, 0x10000bfc, 8), (const, 0x3, 8)` | Integer addition |
| 241 | `0x344ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x344ae8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x344ae8` | **CAST** | `(unique, 0x10000bfc, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 244 | `0x344ae8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c04, 8)` | Type cast without changing bit representation |
| 245 | `0x344aec` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100002a0, 4), (const, 0x2, 4)` | Left bit shift |
| 246 | `0x344aec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 247 | `0x344aec` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x344aec` | **INT_AND** | `(unique, 0x100002a0, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 249 | `0x344af0` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Bitwise AND |
| 250 | `0x344af4` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000116, 1)` | Zero-extend integer to a larger bit-width |
| 251 | `0x344af4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 252 | `0x344af4` | **INT_RIGHT** | `(unique, 0x10000116, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x344af8` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 254 | `0x344afc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 255 | `0x344afc` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x344afc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000071c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x344b00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 258 | `0x344b00` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x344b00` | **INT_ADD** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000c0c, 8), (register, 0x4050, 8)` | Integer addition |
| 260 | `0x344b00` | **CAST** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000734, 8)` | Type cast without changing bit representation |
| 261 | `0x344b00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c14, 8)` | Type cast without changing bit representation |
| 262 | `0x344b04` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x70, 8)` | Bitwise AND |
| 263 | `0x344b08` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 264 | `0x344b0c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 265 | `0x344b0c` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x344b0c` | **INT_ADD** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (register, 0x4058, 8)` | Integer addition |
| 267 | `0x344b0c` | **CAST** | `(unique, 0x10000c1c, 8)` | `(unique, 0x1000074c, 8)` | Type cast without changing bit representation |
| 268 | `0x344b0c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c24, 8)` | Type cast without changing bit representation |
| 269 | `0x344b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 270 | `0x344b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 271 | `0x344b10` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x344b10` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x344b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 274 | `0x344b18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x344b1c` | **INT_ADD** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (const, 0x4, 8)` | Integer addition |
| 276 | `0x344b1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 277 | `0x344b1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 278 | `0x344b1c` | **CAST** | `(unique, 0x10000c2c, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 279 | `0x344b1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c34, 8)` | Type cast without changing bit representation |
| 280 | `0x344b20` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100002a8, 4), (const, 0x1, 4)` | Left bit shift |
| 281 | `0x344b20` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x344b20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x344b20` | **INT_AND** | `(unique, 0x100002a8, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 284 | `0x344b24` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Bitwise AND |
| 285 | `0x344b28` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x1000011b, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x344b28` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 287 | `0x344b28` | **INT_RIGHT** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x344b2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 289 | `0x344b2c` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x344b2c` | **INT_ADD** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000c3c, 8), (register, 0x4058, 8)` | Integer addition |
| 291 | `0x344b2c` | **CAST** | `(unique, 0x10000c3c, 8)` | `(unique, 0x1000077c, 8)` | Type cast without changing bit representation |
| 292 | `0x344b2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c44, 8)` | Type cast without changing bit representation |
| 293 | `0x344b30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 294 | `0x344b30` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x344b30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000794, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x344b38` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000011c, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x344b38` | **INT_RIGHT** | `(unique, 0x1000011c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 298 | `0x344b3c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Bitwise AND |
| 299 | `0x344b40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 300 | `0x344b40` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x344b40` | **INT_ADD** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000c4c, 8), (register, 0x4040, 8)` | Integer addition |
| 302 | `0x344b40` | **CAST** | `(unique, 0x10000c4c, 8)` | `(unique, 0x100007ac, 8)` | Type cast without changing bit representation |
| 303 | `0x344b40` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c54, 8)` | Type cast without changing bit representation |
| 304 | `0x344b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 305 | `0x344b44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x344b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 307 | `0x344b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x344b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 309 | `0x344b58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x344b5c` | **INT_ADD** | `(unique, 0x10000c64, 8)` | `(unique, 0x10000c5c, 8), (const, 0x5, 8)` | Integer addition |
| 311 | `0x344b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 312 | `0x344b5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 313 | `0x344b5c` | **CAST** | `(unique, 0x10000c5c, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 314 | `0x344b5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c64, 8)` | Type cast without changing bit representation |
| 315 | `0x344b60` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 316 | `0x344b64` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 317 | `0x344b64` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x344b64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007dc, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x344b68` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Bitwise AND |
| 320 | `0x344b6c` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 321 | `0x344b70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 322 | `0x344b70` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x344b70` | **INT_ADD** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000c6c, 8), (register, 0x4050, 8)` | Integer addition |
| 324 | `0x344b70` | **CAST** | `(unique, 0x10000c6c, 8)` | `(unique, 0x100007f4, 8)` | Type cast without changing bit representation |
| 325 | `0x344b70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c74, 8)` | Type cast without changing bit representation |
| 326 | `0x344b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 327 | `0x344b74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x344b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 329 | `0x344b7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x344b80` | **INT_ADD** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000c7c, 8), (const, 0x6, 8)` | Integer addition |
| 331 | `0x344b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 332 | `0x344b80` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 333 | `0x344b80` | **CAST** | `(unique, 0x10000c7c, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 334 | `0x344b80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c84, 8)` | Type cast without changing bit representation |
| 335 | `0x344b84` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100002b0, 4), (const, 0x2, 4)` | Left bit shift |
| 336 | `0x344b84` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 337 | `0x344b84` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 338 | `0x344b84` | **INT_AND** | `(unique, 0x100002b0, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 339 | `0x344b88` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Bitwise AND |
| 340 | `0x344b8c` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x70, 8)` | Bitwise AND |
| 341 | `0x344b90` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000121, 1)` | Zero-extend integer to a larger bit-width |
| 342 | `0x344b90` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 343 | `0x344b90` | **INT_RIGHT** | `(unique, 0x10000121, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 344 | `0x344b94` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 345 | `0x344b98` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 346 | `0x344b9c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 347 | `0x344b9c` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x344b9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000081c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x344ba4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 350 | `0x344ba4` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x344ba4` | **INT_ADD** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c8c, 8), (register, 0x4050, 8)` | Integer addition |
| 352 | `0x344ba4` | **CAST** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000834, 8)` | Type cast without changing bit representation |
| 353 | `0x344ba4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c94, 8)` | Type cast without changing bit representation |
| 354 | `0x344ba8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 355 | `0x344ba8` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x344ba8` | **INT_ADD** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000c9c, 8), (register, 0x4058, 8)` | Integer addition |
| 357 | `0x344ba8` | **CAST** | `(unique, 0x10000c9c, 8)` | `(unique, 0x1000084c, 8)` | Type cast without changing bit representation |
| 358 | `0x344ba8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ca4, 8)` | Type cast without changing bit representation |
| 359 | `0x344bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 360 | `0x344bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x344bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 362 | `0x344bb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x344bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 364 | `0x344bb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x344bbc` | **INT_ADD** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000cac, 8), (const, 0x7, 8)` | Integer addition |
| 366 | `0x344bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x344bbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x344bbc` | **CAST** | `(unique, 0x10000cac, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 369 | `0x344bbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cb4, 8)` | Type cast without changing bit representation |
| 370 | `0x344bc0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100002b8, 4), (const, 0x1, 4)` | Left bit shift |
| 371 | `0x344bc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 372 | `0x344bc0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x344bc0` | **INT_AND** | `(unique, 0x100002b8, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 374 | `0x344bc4` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Bitwise AND |
| 375 | `0x344bc8` | **INT_ZEXT** | `(unique, 0x8a00, 8)` | `(unique, 0x10000126, 1)` | Zero-extend integer to a larger bit-width |
| 376 | `0x344bc8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 377 | `0x344bc8` | **INT_RIGHT** | `(unique, 0x10000126, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 378 | `0x344bcc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 379 | `0x344bcc` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x344bcc` | **INT_ADD** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000cbc, 8), (register, 0x4058, 8)` | Integer addition |
| 381 | `0x344bcc` | **CAST** | `(unique, 0x10000cbc, 8)` | `(unique, 0x1000087c, 8)` | Type cast without changing bit representation |
| 382 | `0x344bcc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000cc4, 8)` | Type cast without changing bit representation |
| 383 | `0x344bd0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 384 | `0x344bd0` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x344bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000894, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x344bd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000127, 1)` | Zero-extend integer to a larger bit-width |
| 387 | `0x344bd8` | **INT_RIGHT** | `(unique, 0x10000127, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 388 | `0x344bdc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Bitwise AND |
| 389 | `0x344be0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 390 | `0x344be0` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x344be0` | **INT_ADD** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000ccc, 8), (register, 0x4040, 8)` | Integer addition |
| 392 | `0x344be0` | **CAST** | `(unique, 0x10000ccc, 8)` | `(unique, 0x100008ac, 8)` | Type cast without changing bit representation |
| 393 | `0x344be0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000cd4, 8)` | Type cast without changing bit representation |
| 394 | `0x344be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 395 | `0x344be4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x344bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 397 | `0x344bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x344bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 399 | `0x344bf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x344bf8` | **INT_ADD** | `(unique, 0x10000ce4, 8)` | `(unique, 0x10000cdc, 8), (const, 0x8, 8)` | Integer addition |
| 401 | `0x344bf8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 402 | `0x344bf8` | **CAST** | `(unique, 0x10000cdc, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 403 | `0x344bf8` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000ce4, 8)` | Type cast without changing bit representation |
| 404 | `0x344bfc` | **INT_ADD** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000cec, 8), (const, 0x9, 8)` | Integer addition |
| 405 | `0x344bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 406 | `0x344bfc` | **CAST** | `(unique, 0x10000cec, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 407 | `0x344bfc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cf4, 8)` | Type cast without changing bit representation |
| 408 | `0x344c00` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 409 | `0x344c00` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 410 | `0x344c04` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000128, 1)` | Zero-extend integer to a larger bit-width |
| 411 | `0x344c04` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 412 | `0x344c04` | **INT_RIGHT** | `(unique, 0x10000128, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 413 | `0x344c08` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Left bit shift |
| 414 | `0x344c08` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x81f00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 415 | `0x344c0c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 416 | `0x344c0c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 417 | `0x344c10` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf800, 4)` | Bitwise AND |
| 418 | `0x344c14` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x700, 4)` | Bitwise AND |
| 419 | `0x344c18` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Left bit shift |
| 420 | `0x344c18` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 421 | `0x344c1c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 422 | `0x344c20` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x28800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 423 | `0x344c24` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x1000026c, 1)` | Zero-extend integer to a larger bit-width |
| 424 | `0x344c24` | **INT_RIGHT** | `(unique, 0x1000026c, 1)` | `(unique, 0x49f00, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x344c2c` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x4fd00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 426 | `0x344c2c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3, 4)` | Bitwise AND |
| 427 | `0x344c2c` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x50c00, 4), (unique, 0x100005e4, 4)` | Bitwise OR |
| 428 | `0x344c2c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 429 | `0x344c2c` | **INT_AND** | `(unique, 0x100005e4, 4)` | `(unique, 0x2a200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 430 | `0x344c30` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x28400, 4), (const, 0x10, 4)` | Left bit shift |
| 431 | `0x344c34` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x2a700, 4), (const, 0x8, 4)` | Left bit shift |
| 432 | `0x344c34` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x50c00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 433 | `0x344c34` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 434 | `0x344c3c` | **INT_ADD** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000cfc, 8), (const, 0xb, 8)` | Integer addition |
| 435 | `0x344c3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 436 | `0x344c3c` | **CAST** | `(unique, 0x10000cfc, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 437 | `0x344c3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d04, 8)` | Type cast without changing bit representation |
| 438 | `0x344c40` | **INT_ADD** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000d0c, 8), (const, 0xa, 8)` | Integer addition |
| 439 | `0x344c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 440 | `0x344c40` | **CAST** | `(unique, 0x10000d0c, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 441 | `0x344c40` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d14, 8)` | Type cast without changing bit representation |
| 442 | `0x344c44` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 443 | `0x344c4c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 444 | `0x344c4c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 445 | `0x344c50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 446 | `0x344c50` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 447 | `0x344c54` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000152, 1)` | Zero-extend integer to a larger bit-width |
| 448 | `0x344c54` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 449 | `0x344c54` | **INT_RIGHT** | `(unique, 0x10000152, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 450 | `0x344c58` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Left bit shift |
| 451 | `0x344c58` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x81f00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 452 | `0x344c5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf800, 4)` | Bitwise AND |
| 453 | `0x344c60` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Left bit shift |
| 454 | `0x344c60` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 455 | `0x344c64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x700, 4)` | Bitwise AND |
| 456 | `0x344c68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 457 | `0x344c6c` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x10000275, 1)` | Zero-extend integer to a larger bit-width |
| 458 | `0x344c6c` | **INT_RIGHT** | `(unique, 0x10000275, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 459 | `0x344c70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x28800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 460 | `0x344c74` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x4fd00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 461 | `0x344c74` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3, 4)` | Bitwise AND |
| 462 | `0x344c74` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x50c00, 4), (unique, 0x100005ec, 4)` | Bitwise OR |
| 463 | `0x344c74` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 464 | `0x344c74` | **INT_AND** | `(unique, 0x100005ec, 4)` | `(unique, 0x2a200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 465 | `0x344c78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x50c00, 4)` | Integer addition |
| 466 | `0x344c7c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x28400, 4), (const, 0x10, 4)` | Left bit shift |
| 467 | `0x344c88` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x2a700, 4), (const, 0x8, 4)` | Left bit shift |
| 468 | `0x344c88` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x50c00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 469 | `0x344c88` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 470 | `0x344c90` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 471 | `0x344c9c` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 472 | `0x344ca0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x2a700, 4)` | Integer addition |
| 473 | `0x344ca8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x28400, 4)` | Integer addition |
| 474 | `0x344cac` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 475 | `0x344cb0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x50c00, 4)` | Integer addition |
| 476 | `0x344cc4` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 477 | `0x344ccc` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 478 | `0x344cd0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 479 | `0x344cd0` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 480 | `0x344cd4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x2a700, 4)` | Integer addition |
| 481 | `0x344cd8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x28400, 4)` | Integer addition |
| 482 | `0x344ce0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 483 | `0x344ce0` | **INT_MULT** | `(register, 0x4068, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 484 | `0x344ce4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 485 | `0x344ce4` | **INT_MULT** | `(register, 0x4060, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 486 | `0x344ce8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 487 | `0x344ce8` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 488 | `0x344cec` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x10000a04, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x344cec` | **INT_RIGHT** | `(unique, 0x10000a04, 8)` | `(register, 0x4058, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 490 | `0x344d00` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000360, 4), (const, 0x7, 4)` | Left bit shift |
| 491 | `0x344d00` | **INT_AND** | `(unique, 0x10000360, 4)` | `(register, 0x4058, 4), (const, 0x1fffffe, 4)` | Bitwise AND |
| 492 | `0x344d04` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x10000a0c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 493 | `0x344d04` | **INT_RIGHT** | `(unique, 0x10000a0c, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 494 | `0x344d0c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x10000a14, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x344d0c` | **INT_RIGHT** | `(unique, 0x10000a14, 8)` | `(register, 0x4060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 496 | `0x344d10` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000a1c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 497 | `0x344d10` | **INT_RIGHT** | `(unique, 0x10000a1c, 8)` | `(register, 0x4048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 498 | `0x344d14` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Bitwise OR |
| 499 | `0x344d14` | **INT_DIV** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 500 | `0x344d18` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000368, 4), (const, 0x7, 4)` | Left bit shift |
| 501 | `0x344d18` | **INT_AND** | `(unique, 0x10000368, 4)` | `(register, 0x4068, 4), (const, 0x1fffffe, 4)` | Bitwise AND |
| 502 | `0x344d1c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000370, 4), (const, 0xf, 4)` | Left bit shift |
| 503 | `0x344d1c` | **INT_AND** | `(unique, 0x10000370, 4)` | `(register, 0x4060, 4), (const, 0x1fffe, 4)` | Bitwise AND |
| 504 | `0x344d20` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000378, 4), (const, 0xf, 4)` | Left bit shift |
| 505 | `0x344d20` | **INT_AND** | `(unique, 0x10000378, 4)` | `(register, 0x4048, 4), (const, 0x1fffe, 4)` | Bitwise AND |
| 506 | `0x344d24` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Bitwise OR |
| 507 | `0x344d24` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 508 | `0x344d28` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 509 | `0x344d2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 510 | `0x344d34` | **CALL** | `` | `(ram, 0x322870, 8), (register, 0x40c0, 8), (register, 0x40c8, 8), (re...` | Direct function call |
| 511 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x28800, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x28800, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x5a100, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x344d34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x5a100, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x344d3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 524 | `0x344d40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x344d44` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x344d48` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 527 | `0x344d48` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x10000258, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 528 | `0x344d48` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 529 | `0x344d48` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x10000258, 4)` | Unsigned integer division |
| 530 | `0x344d48` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x344d4c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x10000258, 4)` | Integer multiplication |
| 532 | `0x344d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 533 | `0x344d54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x344d54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a50, 8), (unique, 0x10000a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x344d54` | **COPY** | `(unique, 0x10000a50, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 536 | `0x344d54` | **COPY** | `(unique, 0x10000a58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 537 | `0x344d58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 538 | `0x344d5c` | **INT_ADD** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d1c, 8), (const, 0x10, 8)` | Integer addition |
| 539 | `0x344d5c` | **CAST** | `(unique, 0x10000d1c, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 540 | `0x344d5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d24, 8)` | Type cast without changing bit representation |
| 541 | `0x344d64` | **CBRANCH** | `` | `(ram, 0x344948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x344d70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 543 | `0x344d70` | **CBRANCH** | `` | `(ram, 0x3450c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 544 | `0x344d74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer addition |
| 545 | `0x344d78` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 546 | `0x344d7c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x1000043c, 4)` | Zero-extend integer to a larger bit-width |
| 547 | `0x344d80` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 548 | `0x344d84` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x344d84` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x344d84` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x344d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x344d88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x83f1, 4)` | Integer equality comparison (==) |
| 564 | `0x344da0` | **CALL** | `` | `(ram, 0x32a430, 8), (register, 0x40c0, 8), (register, 0x40c8, 8), (re...` | Direct function call |
| 565 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x344da0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x344da4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 578 | `0x344da8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 579 | `0x344da8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 580 | `0x344da8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x344da8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x50c00, 4)` | Unsigned integer division |
| 582 | `0x344da8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x344dac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x344db0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x50c00, 4)` | Integer multiplication |
| 585 | `0x344db4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x344db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 587 | `0x344dbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 588 | `0x344dbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a70, 8), (unique, 0x10000a78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x344dbc` | **COPY** | `(unique, 0x10000a70, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 590 | `0x344dbc` | **COPY** | `(unique, 0x10000a78, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 591 | `0x344dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 592 | `0x344dc4` | **INT_ADD** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000aec, 8), (const, 0x8, 8)` | Integer addition |
| 593 | `0x344dc4` | **CAST** | `(unique, 0x10000aec, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 594 | `0x344dc4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000af4, 8)` | Type cast without changing bit representation |
| 595 | `0x344dc8` | **CBRANCH** | `` | `(ram, 0x344d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 596 | `0x344dd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 597 | `0x344dd4` | **CBRANCH** | `` | `(ram, 0x3450c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 598 | `0x344de0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 599 | `0x344de8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 600 | `0x344df0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 601 | `0x344df0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 602 | `0x344df8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 603 | `0x344df8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 604 | `0x344e00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer addition |
| 605 | `0x344e00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 606 | `0x344e04` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 607 | `0x344e0c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 608 | `0x344e0c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 609 | `0x344e14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 610 | `0x344e14` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 611 | `0x344e18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer addition |
| 612 | `0x344e18` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 613 | `0x344e20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000043c, 4)` | Zero-extend integer to a larger bit-width |
| 614 | `0x344e20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000043c, 4)` | Zero-extend integer to a larger bit-width |
| 615 | `0x344e24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000043c, 4), (const, 0x1, 4)` | Integer addition |
| 616 | `0x344e24` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 617 | `0x344e2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000043c, 4), (const, 0x2, 4)` | Integer addition |
| 618 | `0x344e2c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 619 | `0x344e30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000043c, 4), (const, 0x3, 4)` | Integer addition |
| 620 | `0x344e30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 621 | `0x344e34` | **INT_RIGHT** | `(unique, 0x1000027e, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 622 | `0x344e48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000afc, 8)` | Load value from memory address |
| 623 | `0x344e48` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x344e48` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x344e48` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x344e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x344e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x344e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x344e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x344e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x344e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x344e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x344e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x344e48` | **CAST** | `(unique, 0x10000afc, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 635 | `0x344e50` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x344e58` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 637 | `0x344e58` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 638 | `0x344e5c` | **INT_RIGHT** | `(unique, 0x100001b0, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 639 | `0x344e60` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 640 | `0x344e64` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 641 | `0x344e64` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b0, 1)` | Zero-extend integer to a larger bit-width |
| 642 | `0x344e68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 643 | `0x344e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 644 | `0x344e68` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x344e6c` | **INT_ADD** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000b04, 8), (const, 0x1, 8)` | Integer addition |
| 646 | `0x344e6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 647 | `0x344e6c` | **CAST** | `(unique, 0x10000b04, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 648 | `0x344e6c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b0c, 8)` | Type cast without changing bit representation |
| 649 | `0x344e70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 650 | `0x344e70` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 651 | `0x344e74` | **INT_RIGHT** | `(unique, 0x100001b1, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 652 | `0x344e78` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 653 | `0x344e7c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 654 | `0x344e7c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b1, 1)` | Zero-extend integer to a larger bit-width |
| 655 | `0x344e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 656 | `0x344e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 657 | `0x344e80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x344e80` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x344e84` | **INT_ADD** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b14, 8), (const, 0x2, 8)` | Integer addition |
| 660 | `0x344e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 661 | `0x344e84` | **CAST** | `(unique, 0x10000b14, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 662 | `0x344e84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b1c, 8)` | Type cast without changing bit representation |
| 663 | `0x344e88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 664 | `0x344e88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 665 | `0x344e8c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 666 | `0x344e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 667 | `0x344e90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x344e98` | **INT_RIGHT** | `(unique, 0x100001b2, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 669 | `0x344e9c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 670 | `0x344e9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b2, 1)` | Zero-extend integer to a larger bit-width |
| 671 | `0x344ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 672 | `0x344ea4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x344ea8` | **INT_ADD** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b24, 8), (const, 0x3, 8)` | Integer addition |
| 674 | `0x344ea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 675 | `0x344ea8` | **CAST** | `(unique, 0x10000b24, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 676 | `0x344ea8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b2c, 8)` | Type cast without changing bit representation |
| 677 | `0x344eac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 678 | `0x344eac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 679 | `0x344eb0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 680 | `0x344eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 681 | `0x344eb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x344ebc` | **INT_RIGHT** | `(unique, 0x100001b3, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 683 | `0x344ec0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 684 | `0x344ec0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b3, 1)` | Zero-extend integer to a larger bit-width |
| 685 | `0x344ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 686 | `0x344ec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x344ecc` | **INT_ADD** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x4, 8)` | Integer addition |
| 688 | `0x344ecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 689 | `0x344ecc` | **CAST** | `(unique, 0x10000b34, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 690 | `0x344ecc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b3c, 8)` | Type cast without changing bit representation |
| 691 | `0x344ed0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 692 | `0x344ed0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 693 | `0x344ed4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 694 | `0x344ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 695 | `0x344ed8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x344ee0` | **INT_RIGHT** | `(unique, 0x100001b4, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 697 | `0x344ee4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 698 | `0x344ee4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b4, 1)` | Zero-extend integer to a larger bit-width |
| 699 | `0x344eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 700 | `0x344eec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x344ef0` | **INT_ADD** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b44, 8), (const, 0x5, 8)` | Integer addition |
| 702 | `0x344ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 703 | `0x344ef0` | **CAST** | `(unique, 0x10000b44, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 704 | `0x344ef0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b4c, 8)` | Type cast without changing bit representation |
| 705 | `0x344ef4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 706 | `0x344ef4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 707 | `0x344ef8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 708 | `0x344efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 709 | `0x344efc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x344f04` | **INT_RIGHT** | `(unique, 0x100001b5, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 711 | `0x344f08` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 712 | `0x344f08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b5, 1)` | Zero-extend integer to a larger bit-width |
| 713 | `0x344f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 714 | `0x344f10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x344f14` | **INT_ADD** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000b54, 8), (const, 0x6, 8)` | Integer addition |
| 716 | `0x344f14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 717 | `0x344f14` | **CAST** | `(unique, 0x10000b54, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 718 | `0x344f14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b5c, 8)` | Type cast without changing bit representation |
| 719 | `0x344f18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 720 | `0x344f18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 721 | `0x344f1c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 722 | `0x344f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 723 | `0x344f20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x344f28` | **INT_RIGHT** | `(unique, 0x100001b6, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 725 | `0x344f2c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 726 | `0x344f2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b6, 1)` | Zero-extend integer to a larger bit-width |
| 727 | `0x344f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 728 | `0x344f30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x344f34` | **INT_ADD** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b64, 8), (const, 0x7, 8)` | Integer addition |
| 730 | `0x344f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 731 | `0x344f34` | **CAST** | `(unique, 0x10000b64, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 732 | `0x344f34` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b6c, 8)` | Type cast without changing bit representation |
| 733 | `0x344f38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 734 | `0x344f38` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 735 | `0x344f3c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 736 | `0x344f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 737 | `0x344f40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x344f48` | **INT_RIGHT** | `(unique, 0x100001b7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 739 | `0x344f4c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x11000000, 4)` | Integer multiplication |
| 740 | `0x344f4c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b7, 1)` | Zero-extend integer to a larger bit-width |
| 741 | `0x344f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 742 | `0x344f50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x344f54` | **INT_ADD** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000b74, 8), (const, 0x8, 8)` | Integer addition |
| 744 | `0x344f54` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 745 | `0x344f54` | **CAST** | `(unique, 0x10000b74, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 746 | `0x344f54` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000b7c, 8)` | Type cast without changing bit representation |
| 747 | `0x344f5c` | **INT_ADD** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000b84, 8), (const, 0x9, 8)` | Integer addition |
| 748 | `0x344f5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 749 | `0x344f5c` | **CAST** | `(unique, 0x10000b84, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 750 | `0x344f5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b8c, 8)` | Type cast without changing bit representation |
| 751 | `0x344f60` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 752 | `0x344f60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 753 | `0x344f64` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100001b8, 1)` | Zero-extend integer to a larger bit-width |
| 754 | `0x344f64` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 755 | `0x344f64` | **INT_RIGHT** | `(unique, 0x100001b8, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 756 | `0x344f68` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Left bit shift |
| 757 | `0x344f68` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x81f00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 758 | `0x344f6c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Left bit shift |
| 759 | `0x344f6c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 760 | `0x344f70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf800, 4)` | Bitwise AND |
| 761 | `0x344f74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x700, 4)` | Bitwise AND |
| 762 | `0x344f78` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Left bit shift |
| 763 | `0x344f78` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 764 | `0x344f7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 765 | `0x344f80` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x28800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 766 | `0x344f84` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x10000282, 1)` | Zero-extend integer to a larger bit-width |
| 767 | `0x344f84` | **INT_RIGHT** | `(unique, 0x10000282, 1)` | `(unique, 0x49f00, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 768 | `0x344f8c` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x4fd00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 769 | `0x344f8c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3, 4)` | Bitwise AND |
| 770 | `0x344f8c` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x50c00, 4), (unique, 0x100005f4, 4)` | Bitwise OR |
| 771 | `0x344f8c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 772 | `0x344f8c` | **INT_AND** | `(unique, 0x100005f4, 4)` | `(unique, 0x2a200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 773 | `0x344f90` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x28400, 4), (const, 0x10, 4)` | Left bit shift |
| 774 | `0x344f94` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x2a700, 4), (const, 0x8, 4)` | Left bit shift |
| 775 | `0x344f94` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x50c00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 776 | `0x344f94` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 777 | `0x344f9c` | **INT_ADD** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b94, 8), (const, 0xb, 8)` | Integer addition |
| 778 | `0x344f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 779 | `0x344f9c` | **CAST** | `(unique, 0x10000b94, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 780 | `0x344f9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b9c, 8)` | Type cast without changing bit representation |
| 781 | `0x344fa0` | **INT_ADD** | `(unique, 0x10000bac, 8)` | `(unique, 0x10000ba4, 8), (const, 0xa, 8)` | Integer addition |
| 782 | `0x344fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 783 | `0x344fa0` | **CAST** | `(unique, 0x10000ba4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 784 | `0x344fa0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bac, 8)` | Type cast without changing bit representation |
| 785 | `0x344fa4` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 786 | `0x344fac` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Left bit shift |
| 787 | `0x344fac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 788 | `0x344fb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 789 | `0x344fb0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 790 | `0x344fb4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100001e2, 1)` | Zero-extend integer to a larger bit-width |
| 791 | `0x344fb4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 792 | `0x344fb4` | **INT_RIGHT** | `(unique, 0x100001e2, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 793 | `0x344fb8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Left bit shift |
| 794 | `0x344fb8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x81f00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 795 | `0x344fbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf800, 4)` | Bitwise AND |
| 796 | `0x344fc0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Left bit shift |
| 797 | `0x344fc0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 798 | `0x344fc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x700, 4)` | Bitwise AND |
| 799 | `0x344fc8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 800 | `0x344fcc` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x1000028b, 1)` | Zero-extend integer to a larger bit-width |
| 801 | `0x344fcc` | **INT_RIGHT** | `(unique, 0x1000028b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 802 | `0x344fd0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x28800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 803 | `0x344fd4` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x4fd00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 804 | `0x344fd4` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x3, 4)` | Bitwise AND |
| 805 | `0x344fd4` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x50c00, 4), (unique, 0x100005fc, 4)` | Bitwise OR |
| 806 | `0x344fd4` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 807 | `0x344fd4` | **INT_AND** | `(unique, 0x100005fc, 4)` | `(unique, 0x2a200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 808 | `0x344fd8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x50c00, 4)` | Integer addition |
| 809 | `0x344fdc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x28400, 4), (const, 0x10, 4)` | Left bit shift |
| 810 | `0x344fe4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x2a700, 4), (const, 0x8, 4)` | Left bit shift |
| 811 | `0x344fe4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x50c00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 812 | `0x344fe4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28200, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 813 | `0x344fec` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 814 | `0x344ff4` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 815 | `0x344ff8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x2a700, 4)` | Integer addition |
| 816 | `0x345000` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x28400, 4)` | Integer addition |
| 817 | `0x345004` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 818 | `0x345008` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7f400, 4), (unique, 0x50c00, 4)` | Integer addition |
| 819 | `0x345014` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 820 | `0x345020` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x2a700, 4)` | Integer addition |
| 821 | `0x345028` | **INT_RIGHT** | `(unique, 0x24300, 4)` | `(unique, 0x28200, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 822 | `0x34502c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 823 | `0x34502c` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 824 | `0x345030` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x28400, 4)` | Integer addition |
| 825 | `0x345034` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 826 | `0x345034` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 827 | `0x34503c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 828 | `0x34503c` | **INT_MULT** | `(register, 0x4068, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 829 | `0x345048` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 830 | `0x345048` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0xaaaaaaab, 8)` | Integer multiplication |
| 831 | `0x34504c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000a24, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 832 | `0x34504c` | **INT_RIGHT** | `(unique, 0x10000a24, 8)` | `(register, 0x4048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 833 | `0x34505c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x10000a2c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 834 | `0x34505c` | **INT_RIGHT** | `(unique, 0x10000a2c, 8)` | `(register, 0x4050, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 835 | `0x345064` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000420, 4), (const, 0x7, 4)` | Left bit shift |
| 836 | `0x345064` | **INT_AND** | `(unique, 0x10000420, 4)` | `(register, 0x4048, 4), (const, 0x1fffffe, 4)` | Bitwise AND |
| 837 | `0x345068` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x10000a34, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 838 | `0x345068` | **INT_RIGHT** | `(unique, 0x10000a34, 8)` | `(register, 0x4068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 839 | `0x345070` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000428, 4), (const, 0xf, 4)` | Left bit shift |
| 840 | `0x345070` | **INT_AND** | `(unique, 0x10000428, 4)` | `(register, 0x4050, 4), (const, 0x1fffe, 4)` | Bitwise AND |
| 841 | `0x345074` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x10000a3c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 842 | `0x345074` | **INT_RIGHT** | `(unique, 0x10000a3c, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 843 | `0x345078` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Bitwise OR |
| 844 | `0x345078` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 845 | `0x34507c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000430, 4), (const, 0x7, 4)` | Left bit shift |
| 846 | `0x34507c` | **INT_AND** | `(unique, 0x10000430, 4)` | `(register, 0x4068, 4), (const, 0x1fffffe, 4)` | Bitwise AND |
| 847 | `0x345080` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000438, 4), (const, 0xf, 4)` | Left bit shift |
| 848 | `0x345080` | **INT_AND** | `(unique, 0x10000438, 4)` | `(register, 0x4040, 4), (const, 0x1fffe, 4)` | Bitwise AND |
| 849 | `0x345084` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 850 | `0x345088` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Bitwise OR |
| 851 | `0x345088` | **INT_DIV** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 852 | `0x34508c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 853 | `0x345094` | **CALL** | `` | `(ram, 0x322870, 8), (register, 0x40c0, 8), (register, 0x40c8, 8), (re...` | Direct function call |
| 854 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x28800, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x28800, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x5a100, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x345094` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x5a100, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x345098` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 867 | `0x3450a0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 868 | `0x3450a0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x1000027e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 869 | `0x3450a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 870 | `0x3450a0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000027e, 4)` | Unsigned integer division |
| 871 | `0x3450a0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x3450a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x3450a8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x1000027e, 4)` | Integer multiplication |
| 874 | `0x3450ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x3450b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 876 | `0x3450b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 877 | `0x3450b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a60, 8), (unique, 0x10000a68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x3450b4` | **COPY** | `(unique, 0x10000a60, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 879 | `0x3450b4` | **COPY** | `(unique, 0x10000a68, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 880 | `0x3450b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 881 | `0x3450bc` | **INT_ADD** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000bb4, 8), (const, 0x10, 8)` | Integer addition |
| 882 | `0x3450bc` | **CAST** | `(unique, 0x10000bb4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 883 | `0x3450bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bbc, 8)` | Type cast without changing bit representation |
| 884 | `0x3450c0` | **CBRANCH** | `` | `(ram, 0x344e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 885 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x3450c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x3450c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 898 | `0x3450c8` | **CBRANCH** | `` | `(ram, 0x3451b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 899 | `0x3450d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 900 | `0x3450d4` | **CBRANCH** | `` | `(ram, 0x3451a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 901 | `0x3450d8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 902 | `0x3450dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 903 | `0x3450dc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 904 | `0x3450e0` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 905 | `0x3450e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 906 | `0x3450e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 907 | `0x3450ec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 908 | `0x3450f0` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer subtraction |
| 909 | `0x3450f4` | **INT_RIGHT** | `(register, 0x4078, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 910 | `0x3450f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 911 | `0x3450f8` | **CBRANCH** | `` | `(ram, 0x34518c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 912 | `0x3450f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x3450f8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x3450f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x3450fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 916 | `0x345100` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 917 | `0x345104` | **CBRANCH** | `` | `(ram, 0x34516c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 918 | `0x345104` | **COPY** | `(unique, 0x10000a80, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 919 | `0x345108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 920 | `0x345108` | **CBRANCH** | `` | `(ram, 0x34516c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 921 | `0x34510c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40a8, 4), (register, 0x4050, 4)` | Integer multiplication |
| 922 | `0x345110` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4008, 4)` | Integer multiplication |
| 923 | `0x345114` | **INT_CARRY** | `(register, 0x105, 1)` | `(unique, 0x55e00, 4), (register, 0x4068, 4)` | Produce unsigned carry flag from addition |
| 924 | `0x345114` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 925 | `0x34511c` | **INT_CARRY** | `(register, 0x105, 1)` | `(unique, 0x55e00, 4), (register, 0x4068, 4)` | Produce unsigned carry flag from addition |
| 926 | `0x345120` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 927 | `0x345128` | **CBRANCH** | `` | `(ram, 0x34516c, 1), (unique, 0x10000650, 1)` | Conditional branch based on boolean condition |
| 928 | `0x345128` | **BOOL_NEGATE** | `(unique, 0x10000650, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 929 | `0x345128` | **COPY** | `(unique, 0x10000a90, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 930 | `0x34512c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 931 | `0x34512c` | **CBRANCH** | `` | `(ram, 0x34516c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 932 | `0x34512c` | **COPY** | `(unique, 0x10000a98, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 933 | `0x345130` | **CBRANCH** | `` | `(ram, 0x34516c, 1), (unique, 0x10000652, 1)` | Conditional branch based on boolean condition |
| 934 | `0x345130` | **BOOL_NEGATE** | `(unique, 0x10000652, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 935 | `0x345130` | **COPY** | `(unique, 0x10000aa0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 936 | `0x345130` | **COPY** | `(unique, 0x10000ab8, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 937 | `0x345130` | **COPY** | `(unique, 0x10000adc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 938 | `0x345130` | **COPY** | `(unique, 0x10000ae4, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 939 | `0x34513c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x10000234, 4)` | Zero-extend integer to a larger bit-width |
| 940 | `0x345140` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x10000238, 4)` | Zero-extend integer to a larger bit-width |
| 941 | `0x345144` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000ab0, 8), (unique, 0x10000ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x345144` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(unique, 0x10000ad8, 4), (unique, 0x10000adc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x345144` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(unique, 0x10000ae0, 4), (unique, 0x10000ae4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x345144` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b8, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x345148` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d2c, 8)` | Load value from memory address |
| 946 | `0x345148` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d34, 8)` | Load value from memory address |
| 947 | `0x345148` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d3c, 8)` | Load value from memory address |
| 948 | `0x345148` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d44, 8)` | Load value from memory address |
| 949 | `0x345148` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x345148` | **PTRADD** | `(unique, 0x10000036, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x345148` | **PTRADD** | `(unique, 0x10000046, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x345148` | **CAST** | `(unique, 0x10000d2c, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 953 | `0x345148` | **CAST** | `(unique, 0x10000d34, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 954 | `0x345148` | **CAST** | `(unique, 0x10000d3c, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 955 | `0x345148` | **CAST** | `(unique, 0x10000d44, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 956 | `0x34514c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (register, 0x4090, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x345150` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000238, 4), (const, 0x8, 4)` | Integer addition |
| 958 | `0x345154` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Integer subtraction |
| 959 | `0x345158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000234, 4), (const, 0x8, 4)` | Integer addition |
| 960 | `0x34515c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 961 | `0x34515c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d54, 8), (register, 0x5000, 8)` | Store value to memory address |
| 962 | `0x34515c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5c, 8), (register, 0x5028, 8)` | Store value to memory address |
| 963 | `0x34515c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d64, 8), (register, 0x5020, 8)` | Store value to memory address |
| 964 | `0x34515c` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x34515c` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x34515c` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x34515c` | **CAST** | `(unique, 0x10000d4c, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 968 | `0x34515c` | **CAST** | `(unique, 0x10000d54, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 969 | `0x34515c` | **CAST** | `(unique, 0x10000d5c, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 970 | `0x34515c` | **CAST** | `(unique, 0x10000d64, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 971 | `0x345160` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 972 | `0x345160` | **CBRANCH** | `` | `(ram, 0x345144, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 973 | `0x345160` | **COPY** | `(unique, 0x10000ab0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 974 | `0x345160` | **COPY** | `(unique, 0x10000ad8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 975 | `0x345160` | **COPY** | `(unique, 0x10000ae0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 976 | `0x345168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 977 | `0x345168` | **CBRANCH** | `` | `(ram, 0x34518c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 978 | `0x345168` | **COPY** | `(unique, 0x10000aa8, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 979 | `0x34516c` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4058, 8), (register, 0x4080, 8)` | Integer subtraction |
| 980 | `0x34516c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000a80, 8), (unique, 0x10000a80, 8), (unique, 0x10000a90...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x345170` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4080, 4)` | Integer addition |
| 982 | `0x345170` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 983 | `0x345170` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x345170` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x345174` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 986 | `0x345174` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 987 | `0x345174` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 988 | `0x345178` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4080, 4)` | Integer addition |
| 989 | `0x34517c` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 990 | `0x345180` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 991 | `0x345180` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 992 | `0x345184` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 993 | `0x345184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 994 | `0x345184` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x345188` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 996 | `0x345188` | **CBRANCH** | `` | `(ram, 0x345170, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 997 | `0x34518c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 998 | `0x345190` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Integer addition |
| 999 | `0x345194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 1000 | `0x345198` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40a8, 4)` | Integer addition |
| 1001 | `0x34519c` | **CBRANCH** | `` | `(ram, 0x3450f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x3451a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 1003 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3451a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3451a8` | **BRANCH** | `` | `(ram, 0x3451b0, 1)` | Unconditional jump to target address |
| 1016 | `0x3451b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1017 | `0x3451b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1018 | `0x3451d0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000d6c, 8)` | Return from current function |
| 1019 | `0x3451d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1020 | `0x3451d0` | **CAST** | `(unique, 0x10000d6c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| BOOL_OR | Boolean OR |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_CARRY | Produce unsigned carry flag from addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5539 | 5539 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5539 | 5566 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5540 | 5566 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5561 | 5566 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 529 | 5543 | 5014 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5543 | 5561 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5541 | 5565 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5541 | 5565 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5542 | 5563 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5542 | 5563 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5544 | 5561 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 5544 | 5544 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5711 | 5711 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5711 | 5739 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5712 | 5739 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5733 | 5739 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 547 | 5715 | 5168 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5715 | 5733 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5713 | 5738 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5713 | 5738 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5714 | 5736 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5714 | 5736 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5716 | 5733 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5716 | 5716 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5653 | 5653 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5653 | 5681 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5654 | 5681 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5675 | 5681 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 541 | 5657 | 5116 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5657 | 5675 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5655 | 5680 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5655 | 5680 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5656 | 5678 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5656 | 5678 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5658 | 5675 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5658 | 5658 | 0 |
| local_68 | (unique, 0x5a100, 4) | ? | — | 1207 | 5828 | 4621 |
| local_68 | (unique, 0x5a100, 4) | ? | — | 2311 | 5827 | 3516 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5824 | 5824 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5824 | 5851 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5825 | 5851 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5846 | 5851 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5828 | 5846 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5826 | 5850 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5826 | 5850 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5827 | 5846 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5829 | 5846 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5829 | 5829 | 0 |
| local_6c | (unique, 0x28800, 4) | ? | — | 1080 | 5800 | 4720 |
| local_6c | (unique, 0x28800, 4) | ? | — | 2183 | 5799 | 3616 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5796 | 5796 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5796 | 5823 | 27 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5797 | 5823 | 26 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5818 | 5823 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5800 | 5818 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5798 | 5822 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5798 | 5822 | 24 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5799 | 5818 | 19 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5801 | 5818 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5801 | 5801 | 0 |
| local_70 | (unique, 0x28800, 4) | ? | — | 946 | 5772 | 4826 |
| local_70 | (unique, 0x28800, 4) | ? | — | 2052 | 5771 | 3719 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5768 | 5768 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5768 | 5795 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5769 | 5795 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5790 | 5795 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5772 | 5790 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5770 | 5794 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5770 | 5794 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5771 | 5790 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5773 | 5790 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5773 | 5773 | 0 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5682 | 5682 | 0 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5682 | 5710 | 28 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5683 | 5710 | 27 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5704 | 5710 | 6 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 543 | 5686 | 5143 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5686 | 5704 | 18 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5684 | 5709 | 25 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5684 | 5709 | 25 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5685 | 5707 | 22 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5685 | 5707 | 22 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5687 | 5704 | 17 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5687 | 5687 | 0 |
| __ptr | (register, 0x4000, 8) | ? | — | 125 | 6386 | 6261 |
| __ptr | (register, 0x40b8, 8) | ? | — | 1499 | 6346 | 4847 |
| __ptr | (register, 0x40b8, 8) | ? | — | 2487 | 4200 | 1713 |
| puVar7 | (register, 0x4000, 8) | ? | — | 54 | 6387 | 6333 |
| uVar9 | (unique, 0x28200, 4) | ? | — | 2030 | 2191 | 161 |
| uVar9 | (unique, 0x28200, 4) | ? | — | 924 | 1089 | 165 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 571 | 580 | 9 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 606 | 621 | 15 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 648 | 681 | 33 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 706 | 721 | 15 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 751 | 772 | 21 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 797 | 828 | 31 |
| uVar9 | (unique, 0x4fd00, 4) | ? | — | 1976 | 2014 | 38 |
| uVar9 | (unique, 0x4fd00, 4) | ? | — | 870 | 908 | 38 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 507 | 4503 | 3996 |
| uVar9 | (unique, 0x51400, 4) | ? | — | 401 | 3920 | 3519 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 2345 | 3082 | 737 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 2333 | 3082 | 749 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 2336 | 3082 | 746 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 1248 | 3079 | 1831 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 1243 | 3079 | 1836 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 1246 | 3079 | 1833 |
| uVar9 | (register, 0x4040, 4) | ? | — | 325 | 4456 | 4131 |
| uVar9 | (register, 0x4078, 4) | ? | — | 524 | 4503 | 3979 |
| uVar9 | (register, 0x4078, 4) | ? | — | 4503 | 4504 | 1 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 334 | 3924 | 3590 |
| uVar8 | (unique, 0x28200, 4) | ? | — | 2047 | 2187 | 140 |
| uVar8 | (unique, 0x28200, 4) | ? | — | 941 | 1084 | 143 |
| uVar8 | (unique, 0x49a00, 4) | ? | — | 614 | 629 | 15 |
| uVar8 | (unique, 0x49a00, 4) | ? | — | 664 | 689 | 25 |
| uVar8 | (unique, 0x49a00, 4) | ? | — | 757 | 778 | 21 |
| uVar8 | (unique, 0x49a00, 4) | ? | — | 813 | 836 | 23 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 485 | 4529 | 4044 |
| uVar8 | (register, 0x4040, 4) | ? | — | 308 | 3387 | 3079 |
| uVar8 | (register, 0x4070, 4) | ? | — | 516 | 4529 | 4013 |
| uVar8 | (register, 0x4070, 4) | ? | — | 4528 | 4529 | 1 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 1941 | 4850 | 2909 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 838 | 4843 | 4005 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1745 | 4679 | 2934 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1766 | 4683 | 2917 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1783 | 4688 | 2905 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1810 | 4692 | 2882 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1837 | 4696 | 2859 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1864 | 4700 | 2836 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1891 | 4704 | 2813 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1916 | 4708 | 2792 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 2061 | 4853 | 2792 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 297 | 4540 | 4243 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 551 | 4547 | 3996 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 631 | 4555 | 3924 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 691 | 4560 | 3869 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 780 | 4568 | 3788 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 955 | 4846 | 3891 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 390 | 4057 | 3667 |
| uVar3 | (unique, 0x2a700, 4) | ? | — | 2018 | 2250 | 232 |
| uVar3 | (unique, 0x2a700, 4) | ? | — | 912 | 1155 | 243 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 2443 | 3084 | 641 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 2431 | 3084 | 653 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 2434 | 3084 | 650 |
| uVar6 | (unique, 0x10000238, 4) | ? | — | 1375 | 4830 | 3455 |
| uVar6 | (unique, 0x10000258, 4) | ? | — | 1244 | 4838 | 3594 |
| uVar6 | (unique, 0x1000027e, 4) | ? | — | 2334 | 4849 | 2515 |
| uVar6 | (unique, 0x10000ae0, 4) | ? | — | 4830 | 6392 | 1562 |
| uVar6 | (unique, 0x10000ae4, 4) | ? | — | 4830 | 6393 | 1563 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 302 | 4541 | 4239 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 582 | 4552 | 3970 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 723 | 4565 | 3842 |
| uStack_64 | (unique, 0x5a100, 4) | ? | — | 1209 | 5856 | 4647 |
| uStack_64 | (unique, 0x5a100, 4) | ? | — | 2315 | 5855 | 3540 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5852 | 5852 | 0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5852 | 5879 | 27 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5853 | 5879 | 26 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5874 | 5879 | 5 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5856 | 5874 | 18 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5854 | 5878 | 24 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5854 | 5878 | 24 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5855 | 5874 | 19 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5857 | 5874 | 17 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5857 | 5857 | 0 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 6318 | 6377 | 59 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 6342 | 6472 | 130 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 6336 | 6375 | 39 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 6316 | 6373 | 57 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5740 | 5740 | 0 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5740 | 5767 | 27 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5741 | 5767 | 26 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5762 | 5767 | 5 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 549 | 5744 | 5195 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5744 | 5762 | 18 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5742 | 5766 | 24 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5742 | 5766 | 24 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5743 | 5764 | 21 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5743 | 5764 | 21 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5745 | 5762 | 17 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5745 | 5745 | 0 |
| iVar23 | (register, 0x4080, 4) | ? | — | 1432 | 4023 | 2591 |
| uVar22 | (register, 0x4080, 4) | ? | — | 459 | 4018 | 3559 |
| uVar25 | (unique, 0x10000ab0, 8) | ? | — | 4039 | 6384 | 2345 |
| uVar25 | (unique, 0x10000ab8, 8) | ? | — | 4039 | 6385 | 2346 |
| uVar25 | (register, 0x4080, 8) | ? | — | 1411 | 4039 | 2628 |
| uVar25 | (register, 0x4080, 8) | ? | — | 1411 | 6384 | 4973 |
| uVar24 | (unique, 0x10000a80, 8) | ? | — | 4038 | 6378 | 2340 |
| uVar24 | (unique, 0x10000a90, 8) | ? | — | 4038 | 6380 | 2342 |
| uVar24 | (unique, 0x10000a98, 8) | ? | — | 4038 | 6381 | 2343 |
| uVar24 | (unique, 0x10000aa0, 8) | ? | — | 4038 | 6382 | 2344 |
| uVar24 | (unique, 0x10000aa8, 8) | ? | — | 4038 | 6383 | 2345 |
| uVar24 | (register, 0x4080, 8) | ? | — | 4023 | 4040 | 17 |
| uVar24 | (register, 0x4080, 8) | ? | — | 1428 | 4040 | 2612 |
| uVar24 | (register, 0x4080, 8) | ? | — | 1456 | 4040 | 2584 |
| uVar24 | (register, 0x4080, 8) | ? | — | 1357 | 6382 | 5025 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 2001 | 2228 | 227 |
| uVar19 | (unique, 0x50c00, 4) | ? | — | 895 | 1126 | 231 |
| uVar19 | (register, 0x4070, 4) | ? | — | 431 | 3924 | 3493 |
| uVar18 | (unique, 0x2a700, 4) | ? | — | 2140 | 2200 | 60 |
| uVar18 | (unique, 0x2a700, 4) | ? | — | 1034 | 1098 | 64 |
| uVar18 | (register, 0x4070, 4) | ? | — | 417 | 3920 | 3503 |
| uVar21 | (unique, 0x50c00, 4) | ? | — | 2132 | 2222 | 90 |
| uVar21 | (unique, 0x50c00, 4) | ? | — | 1026 | 1120 | 94 |
| uVar21 | (register, 0x4080, 4) | ? | — | 445 | 4014 | 3569 |
| uVar20 | (register, 0x4070, 8) | ? | — | 1313 | 6385 | 5072 |
| uVar15 | (unique, 0x28200, 4) | ? | — | 2178 | 2236 | 58 |
| uVar15 | (unique, 0x28200, 4) | ? | — | 1075 | 1139 | 64 |
| uVar15 | (unique, 0x50c00, 4) | ? | — | 473 | 4525 | 4052 |
| uVar15 | (unique, 0x51400, 4) | ? | — | 368 | 3916 | 3548 |
| uVar15 | (register, 0x4060, 4) | ? | — | 514 | 4525 | 4011 |
| uVar15 | (register, 0x4060, 4) | ? | — | 4524 | 4525 | 1 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1303 | 1428 | 125 |
| uVar17 | (unique, 0x28200, 4) | ? | — | 2159 | 2256 | 97 |
| uVar17 | (unique, 0x28200, 4) | ? | — | 1053 | 1143 | 90 |
| uVar17 | (unique, 0x4fd00, 4) | ? | — | 2072 | 2136 | 64 |
| uVar17 | (unique, 0x4fd00, 4) | ? | — | 966 | 1030 | 64 |
| uVar17 | (unique, 0x50c00, 4) | ? | — | 487 | 4533 | 4046 |
| uVar17 | (register, 0x4048, 4) | ? | — | 341 | 4459 | 4118 |
| uVar17 | (register, 0x4068, 4) | ? | — | 518 | 4533 | 4015 |
| uVar17 | (register, 0x4068, 4) | ? | — | 4532 | 4533 | 1 |
| uVar17 | (register, 0x4070, 4) | ? | — | 403 | 3916 | 3513 |
| uVar16 | (unique, 0x1000043c, 4) | ? | — | 240 | 6364 | 6124 |
| uVar16 | (register, 0x4068, 4) | ? | — | 1337 | 3867 | 2530 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 373 | 4018 | 3645 |
| uVar11 | (unique, 0x28400, 4) | ? | — | 2095 | 2213 | 118 |
| uVar11 | (unique, 0x28400, 4) | ? | — | 989 | 1111 | 122 |
| uVar11 | (unique, 0x50c00, 4) | ? | — | 491 | 4500 | 4009 |
| uVar11 | (register, 0x4050, 4) | ? | — | 522 | 4500 | 3978 |
| uVar11 | (register, 0x4050, 4) | ? | — | 4500 | 4501 | 1 |
| format | (register, 0x4000, 4) | ? | — | 135 | 2412 | 2277 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 1475 | 4811 | 3336 |
| uVar10 | (unique, 0x55e00, 4) | ? | — | 81 | 2472 | 2391 |
| uVar10 | (register, 0x4048, 4) | ? | — | 1445 | 6393 | 4948 |
| uVar10 | (register, 0x4048, 4) | ? | — | 4810 | 4811 | 1 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 353 | 4014 | 3661 |
| uVar13 | (unique, 0x28400, 4) | ? | — | 1970 | 2268 | 298 |
| uVar13 | (unique, 0x28400, 4) | ? | — | 864 | 1166 | 302 |
| uVar13 | (unique, 0x50c00, 4) | ? | — | 489 | 4537 | 4048 |
| uVar13 | (register, 0x4058, 4) | ? | — | 520 | 4537 | 4017 |
| uVar13 | (register, 0x4058, 4) | ? | — | 4536 | 4537 | 1 |
| width | (register, 0x4008, 4) | ? | — | 46 | 6394 | 6348 |
| height | (register, 0x4010, 4) | ? | — | 46 | 6369 | 6323 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 1468 | 4814 | 3346 |
| uVar12 | (unique, 0x24300, 4) | ? | — | 79 | 1288 | 1209 |
| uVar12 | (register, 0x4050, 4) | ? | — | 1332 | 4814 | 3482 |
| uVar12 | (register, 0x4050, 4) | ? | — | 4813 | 4814 | 1 |
| data | (unique, 0x23700, 8) | ? | — | 4201 | 6466 | 2265 |
| data | (unique, 0x23700, 8) | ? | — | 4203 | 6421 | 2218 |
| data | (unique, 0x23700, 8) | ? | — | 4204 | 6396 | 2192 |
| data | (register, 0x4018, 8) | ? | — | 4201 | 4204 | 3 |
| data | (register, 0x40c0, 8) | ? | — | 2423 | 6395 | 3972 |
| data | (register, 0x40c0, 8) | ? | — | 4203 | 6420 | 2217 |
| data | (register, 0x40c0, 8) | ? | — | 4201 | 6465 | 2264 |
| newFormat | (register, 0x4020, 8) | ? | — | 73 | 73 | 0 |
| uVar34 | (register, 0x5028, 8) | ? | — | 2511 | 2514 | 3 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 2328 | 4674 | 2346 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 1225 | 4451 | 3226 |
| uVar31 | (unique, 0x50c00, 4) | ? | — | 2405 | 2443 | 38 |
| uVar31 | (unique, 0x10000234, 4) | ? | — | 1374 | 4829 | 3455 |
| uVar31 | (unique, 0x10000ad8, 4) | ? | — | 4829 | 6390 | 1561 |
| uVar31 | (unique, 0x10000adc, 4) | ? | — | 4829 | 6391 | 1562 |
| uVar31 | (register, 0x40a0, 4) | ? | — | 2328 | 4674 | 2346 |
| uVar31 | (register, 0x40a0, 4) | ? | — | 4673 | 4674 | 1 |
| uVar31 | (register, 0x40d0, 4) | ? | — | 1225 | 4451 | 3226 |
| uVar31 | (register, 0x40d0, 4) | ? | — | 4450 | 4451 | 1 |
| puVar30 | (unique, 0x22800, 8) | ? | — | 6338 | 6468 | 130 |
| puVar30 | (unique, 0x3b500, 8) | ? | — | 2900 | 4206 | 1306 |
| puVar30 | (unique, 0x3b500, 8) | ? | — | 2903 | 4208 | 1305 |
| puVar30 | (unique, 0x3b500, 8) | ? | — | 2905 | 4209 | 1304 |
| puVar30 | (unique, 0x10000a50, 8) | ? | — | 2900 | 6372 | 3472 |
| puVar30 | (unique, 0x10000a58, 8) | ? | — | 2900 | 6373 | 3473 |
| puVar30 | (unique, 0x10000a60, 8) | ? | — | 2903 | 6374 | 3471 |
| puVar30 | (unique, 0x10000a68, 8) | ? | — | 2903 | 6375 | 3472 |
| puVar30 | (unique, 0x10000a70, 8) | ? | — | 2905 | 6376 | 3471 |
| puVar30 | (unique, 0x10000a78, 8) | ? | — | 2905 | 6377 | 3472 |
| puVar30 | (unique, 0x10000ac0, 8) | ? | — | 4210 | 6386 | 2176 |
| puVar30 | (unique, 0x10000ac8, 8) | ? | — | 4210 | 6387 | 2177 |
| puVar30 | (register, 0x40c8, 8) | ? | — | 2423 | 6318 | 3895 |
| puVar30 | (register, 0x40c8, 8) | ? | — | 1762 | 6336 | 4574 |
| puVar30 | (register, 0x40c8, 8) | ? | — | 578 | 6316 | 5738 |
| puVar30 | (register, 0x40c8, 8) | ? | — | 4206 | 4210 | 4 |
| uVar33 | (register, 0x5020, 8) | ? | — | 2512 | 2515 | 3 |
| uVar32 | (register, 0x5000, 8) | ? | — | 2506 | 2509 | 3 |
| lVar27 | (register, 0x4088, 8) | ? | — | 1449 | 4083 | 2634 |
| lVar27 | (register, 0x4088, 8) | ? | — | 1428 | 4083 | 2655 |
| lVar27 | (register, 0x4088, 8) | ? | — | 1449 | 4083 | 2634 |
| uVar26 | (register, 0x4088, 4) | ? | — | 475 | 4057 | 3582 |
| uVar29 | (unique, 0x3b200, 4) | ? | — | 120 | 6388 | 6268 |
| uVar29 | (unique, 0x10000a4c, 4) | ? | — | 2899 | 6371 | 3472 |
| uVar29 | (unique, 0x10000ad0, 4) | ? | — | 4439 | 6388 | 1949 |
| uVar29 | (unique, 0x10000ae8, 4) | ? | — | 2899 | 6394 | 3495 |
| uVar29 | (register, 0x40a8, 4) | ? | — | 130 | 4962 | 4832 |
| uVar28 | (unique, 0x22f00, 4) | ? | — | 2427 | 4662 | 2235 |
| uVar28 | (unique, 0x23d00, 4) | ? | — | 1491 | 4808 | 3317 |
| uVar28 | (unique, 0x3b200, 4) | ? | — | 120 | 2897 | 2777 |
| uVar28 | (unique, 0x3b200, 4) | ? | — | 118 | 2897 | 2779 |
| uVar28 | (unique, 0x4fd00, 4) | ? | — | 130 | 1696 | 1566 |
| uVar28 | (unique, 0x10000a44, 4) | ? | — | 2897 | 6369 | 3472 |
| uVar28 | (register, 0x4040, 4) | ? | — | 1432 | 6391 | 4959 |
| uVar28 | (register, 0x4040, 4) | ? | — | 4807 | 4808 | 1 |
| uVar28 | (register, 0x40a0, 4) | ? | — | 2427 | 4662 | 2235 |
| uVar28 | (register, 0x40a0, 4) | ? | — | 4661 | 4662 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| format | typedef GLenum uint | 1 |
| width | uint | 1 |
| height | uint | 1 |
| data | void * | 7 |
| newFormat | GLenum * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __ptr | uint * | (register, 0x4000, 8) |
| puVar7 | uint * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x344e48, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MUL... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x344d84 | INDIRECT@0x344da0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x344e48 | INDIRECT@0x345094 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x344e48, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MUL... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x344d84 | INDIRECT@0x344da0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x344e48 | INDIRECT@0x345094 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x344e48, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MUL... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x344d84 | INDIRECT@0x344da0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x344e48 | INDIRECT@0x345094 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x344d84 | INDIRECT@0x344da0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x344d84 | INDIRECT@0x344da0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x344d84 | INDIRECT@0x344da0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x344e48, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MUL... |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x344d84 | INDIRECT@0x344da0 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x344e48 | INDIRECT@0x345094 |
| iStack_7c | (stack, 0xffffffffffffff84, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| __ptr | (register, 0x40b8, 8) | 0x34489c | PTRADD@0x345144, PTRADD@0x345174, CALL@0x3451a4 |
| uVar9 | (unique, 0x82b00, 4) | 0x3450a0 | INT_MULT@0x3450a8 |
| uVar9 | (unique, 0x82b00, 4) | 0x344d48 | INT_MULT@0x344d4c |
| uVar9 | (register, 0x4078, 4) | 0x344a88 | INT_LEFT@0x344aa4 |
| uVar8 | (register, 0x4070, 4) | 0x344a88 | INT_LEFT@0x344a94 |
| uVar6 | (unique, 0x82b00, 4) | 0x344da8 | INT_MULT@0x344db0 |
| uVar6 | (unique, 0x10000238, 4) | 0x345144 | INT_ZEXT@0x345140, INT_ADD@0x345150 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x344d84 | INDIRECT@0x344da0 |
| uStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x344e48, MULTIEQUAL@0x3450c4, MULTIEQUAL@0x3450c4, MUL... |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x344d84 | INDIRECT@0x344da0 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x344e48 | INDIRECT@0x345094 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x3450c4 | INDIRECT@0x3451a4 |
| uVar25 | (register, 0x4080, 8) | 0x345144 | INT_SUB@0x345154 |
| uVar24 | (register, 0x4080, 8) | 0x345170 | SUBPIECE@0x345170 |
| uVar24 | (register, 0x4080, 8) | 0x34516c | INT_SUB@0x34516c, MULTIEQUAL@0x345170 |
| uVar15 | (register, 0x4060, 4) | 0x344a88 | INT_LEFT@0x344a90 |
| uVar17 | (register, 0x4068, 4) | 0x344a88 | INT_LEFT@0x344a98 |
| uVar11 | (register, 0x4050, 4) | 0x344a88 | INT_LEFT@0x344aa0 |
| uVar10 | (register, 0x4048, 4) | 0x3450f8 | COPY@0x345130, INT_ADD@0x345178, INT_ADD@0x345190 |
| uVar13 | (register, 0x4058, 4) | 0x344a88 | INT_LEFT@0x344a9c |
| uVar12 | (register, 0x4050, 4) | 0x3450f8 | INT_MULT@0x34510c, INT_MULT@0x345110, INT_ADD@0x34518c |
| data | (register, 0x40c0, 8) | 0x344d84 | CALL@0x344da0, CAST@0x344dc4 |
| data | (register, 0x40c0, 8) | 0x344e48 | CAST@0x344e48, CAST@0x344e6c, CAST@0x344e84, CAST@0x344ea8, CAST@0x344ecc, CAST@0x344ef... |
| data | (register, 0x40c0, 8) | 0x344948 | CAST@0x344948, CAST@0x344950, CAST@0x344ab8, CAST@0x344ae8, CAST@0x344b1c, CAST@0x344b5... |
| uVar31 | (unique, 0x10000234, 4) | 0x345144 | INT_ZEXT@0x34513c, INT_ADD@0x345158 |
| uVar31 | (register, 0x40a0, 4) | 0x344e48 | INT_ADD@0x345098 |
| uVar31 | (register, 0x40d0, 4) | 0x344948 | INT_ADD@0x344d3c |
| puVar30 | (unique, 0x3b500, 8) | 0x344d54 | MULTIEQUAL@0x344948 |
| puVar30 | (unique, 0x3b500, 8) | 0x3450b4 | MULTIEQUAL@0x344e48 |
| puVar30 | (unique, 0x3b500, 8) | 0x344dbc | MULTIEQUAL@0x344d84 |
| puVar30 | (register, 0x40c8, 8) | 0x344d84 | CALL@0x344da0, PTRADD@0x344dac |
| puVar30 | (register, 0x40c8, 8) | 0x344e48 | STORE@0x344e68, PTRADD@0x344e68, PTRADD@0x344e80, PTRADD@0x344e80, PTRADD@0x344e90, PTR... |
| puVar30 | (register, 0x40c8, 8) | 0x344948 | STORE@0x344ae4, PTRADD@0x344ae4, PTRADD@0x344b10, PTRADD@0x344b10, PTRADD@0x344b18, PTR... |
| puVar30 | (register, 0x40c8, 8) | 0x34489c | MULTIEQUAL@0x344d84, MULTIEQUAL@0x344e48, MULTIEQUAL@0x344948 |
| lVar27 | (register, 0x4088, 8) | 0x345170 | INT_ADD@0x34517c |
| uVar29 | (unique, 0x3b200, 4) | 0x34486c | INT_MULT@0x344878, COPY@0x34488c |
| uVar29 | (register, 0x40a8, 4) | 0x34489c | INT_MULT@0x3448a0, INT_MULT@0x3448ac, INT_ADD@0x344d74, CALL@0x344da0, INT_ZEXT@0x344de... |
| uVar28 | (unique, 0x3b200, 4) | 0x344874 | INT_MULT@0x344878 |
| uVar28 | (register, 0x4040, 4) | 0x3450f8 | COPY@0x345130, INT_ADD@0x345170, INT_ADD@0x345198 |
| uVar28 | (register, 0x40a0, 4) | 0x344d84 | INT_ADD@0x344da4 |

### SSA Def-Use Graph

Nodes: 301 | Edges: 901

## Decompiler AST

Nodes: 2094 | Edges: 2093

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3447f4 | — |
| block_1 | BlockNode | B1 | 0x344890 | — |
| block_2 | BlockNode | B2 | 0x344864 | — |
| block_3 | BlockNode | B3 | 0x34486c | — |
| block_4 | BlockNode | B4 | 0x34486c | — |
| block_5 | BlockNode | B5 | 0x344874 | — |
| block_6 | BlockNode | B6 | 0x344874 | — |
| block_7 | BlockNode | B7 | 0x34489c | — |
| block_8 | BlockNode | B8 | 0x344d6c | — |
| block_9 | BlockNode | B9 | 0x344d74 | — |
| block_10 | BlockNode | B10 | 0x344d84 | — |
| block_11 | BlockNode | B11 | 0x344da8 | — |
| block_12 | BlockNode | B12 | 0x344da8 | — |
| block_13 | BlockNode | B13 | 0x344dbc | — |
| block_14 | BlockNode | B14 | 0x344dbc | — |
| block_15 | BlockNode | B15 | 0x3448b8 | — |
| block_16 | BlockNode | B16 | 0x344dd0 | — |
| block_17 | BlockNode | B17 | 0x344dd8 | — |
| block_18 | BlockNode | B18 | 0x344e48 | — |
| block_19 | BlockNode | B19 | 0x3450a0 | — |
| block_20 | BlockNode | B20 | 0x3450a0 | — |
| block_21 | BlockNode | B21 | 0x3450b4 | — |
| block_22 | BlockNode | B22 | 0x3450b4 | — |
| block_23 | BlockNode | B23 | 0x3448c4 | — |
| block_24 | BlockNode | B24 | 0x3451ac | — |
| block_25 | BlockNode | B25 | 0x3448d0 | — |
| block_26 | BlockNode | B26 | 0x3448d8 | — |
| block_27 | BlockNode | B27 | 0x344948 | — |
| block_28 | BlockNode | B28 | 0x344a2c | — |
| block_29 | BlockNode | B29 | 0x344960 | — |
| block_30 | BlockNode | B30 | 0x344a88 | — |
| block_31 | BlockNode | B31 | 0x344d48 | — |
| block_32 | BlockNode | B32 | 0x344d48 | — |
| block_33 | BlockNode | B33 | 0x344d54 | — |
| block_34 | BlockNode | B34 | 0x344d54 | — |
| block_35 | BlockNode | B35 | 0x3450c4 | — |
| block_36 | BlockNode | B36 | 0x3450cc | — |
| block_37 | BlockNode | B37 | 0x3450d8 | — |
| block_38 | BlockNode | B38 | 0x3450f8 | — |
| block_39 | BlockNode | B39 | 0x3450fc | — |
| block_40 | BlockNode | B40 | 0x345108 | — |
| block_41 | BlockNode | B41 | 0x34510c | — |
| block_42 | BlockNode | B42 | 0x34512c | — |
| block_43 | BlockNode | B43 | 0x345130 | — |
| block_44 | BlockNode | B44 | 0x345144 | — |
| block_45 | BlockNode | B45 | 0x345164 | — |
| block_46 | BlockNode | B46 | 0x34516c | — |
| block_47 | BlockNode | B47 | 0x345170 | — |
| block_48 | BlockNode | B48 | 0x34518c | — |
| block_49 | BlockNode | B49 | 0x3451a0 | — |
| block_50 | BlockNode | B50 | 0x3451b0 | — |
| stmt_0 | StmtNode | assignment | 0x34481c | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x344824 | 1 |
| expr_3 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x344824 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_6 | StmtNode | call | 0x344830 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x344830 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x344830 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x344830 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x344830 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x344830 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x344830 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x344830 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x344830 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x344830 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x344830 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x344830 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x344830 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x344838 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34483c | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x344840 | 18 |
| expr_37 | ExprNode | (unique, 0x5a100, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | store | 0x344844 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1401, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x344848 | 20 |
| expr_41 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34484c | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x344854 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x5a100, 4), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x344858 | 23 |
| expr_47 | ExprNode | (unique, 0x55e00, 4) (unique, 0x50c00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x344860 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x344860 | 25 |
| expr_51 | ExprNode | None (ram, 0x344890, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x344860 | 26 |
| expr_53 | ExprNode | (unique, 0x10000ae8, 4) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34486c | 27 |
| expr_55 | ExprNode | (unique, 0x3600, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x34486c | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x34486c | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000ae8, 4), (unique, 0x10000a4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34486c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34486c | 31 |
| expr_63 | ExprNode | (unique, 0x10000a4c, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x344874 | 32 |
| expr_65 | ExprNode | (unique, 0x3600, 1) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x344874 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x344874 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x344874 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000a44, 4), (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x344874 | 36 |
| expr_73 | ExprNode | (unique, 0x10000a44, 4) (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x344878 | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34487c | 38 |
| expr_77 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34487c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_80 | StmtNode | call | 0x344880 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x344880 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x344880 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x344880 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x344880 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x7d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x344880 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x344880 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x344880 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x344880 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x344880 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x344880 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x344880 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x344880 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x34488c | 53 |
| expr_107 | ExprNode | None (ram, 0x34489c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x34488c | 54 |
| expr_109 | ExprNode | (unique, 0x10000ac0, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34488c | 55 |
| expr_111 | ExprNode | (unique, 0x10000ad0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x344890 | 56 |
| expr_113 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x344898 | 57 |
| expr_115 | ExprNode | (unique, 0x10000ac8, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34489c | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34489c | 59 |
| expr_119 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000ac0, 8), (unique, 0x10000ac8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34489c | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000ad0, 4), (unique, 0x10000ae8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34489c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x34489c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x34489c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x34489c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x34489c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x34489c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x34489c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x34489c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x34489c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x34489c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x34489c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x34489c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x3448a0 | 73 |
| expr_147 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40a8, 4), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3448a4 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x83f0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3448a8 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3448ac | 76 |
| expr_153 | ExprNode | (unique, 0x1000043c, 4) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3448b4 | 77 |
| expr_155 | ExprNode | None (ram, 0x344d6c, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3448bc | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x83f2, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3448c0 | 79 |
| expr_159 | ExprNode | None (ram, 0x344dd0, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3448c8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x83f3, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3448cc | 81 |
| expr_163 | ExprNode | None (ram, 0x3451ac, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3448d4 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3448d4 | 83 |
| expr_167 | ExprNode | None (ram, 0x3450c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3448d8 | 84 |
| expr_169 | ExprNode | (register, 0x4060, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3448dc | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (register, 0x40a8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3448e4 | 86 |
| expr_173 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4fd00, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3448e4 | 87 |
| expr_175 | ExprNode | (register, 0x4060, 8) (unique, 0x59b00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3448ec | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3448ec | 89 |
| expr_179 | ExprNode | (register, 0x4058, 8) (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3448f4 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3448f4 | 91 |
| expr_183 | ExprNode | (register, 0x4060, 8) (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3448f8 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3448f8 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x344900 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x344900 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x344908 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000043c, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x344908 | 97 |
| expr_195 | ExprNode | (register, 0x4060, 8) (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x344910 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x344910 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x344914 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (unique, 0x1000043c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x344914 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x1000043c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34491c | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000043c, 4), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34491c | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x344920 | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000043c, 4), (const, 0x3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x344920 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x344928 | 106 |
| expr_213 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x344938 | 107 |
| expr_215 | ExprNode | (unique, 0x10000258, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | load | 0x344948 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000bc4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x344948 | 109 |
| expr_219 | ExprNode | (register, 0x40c0, 8) (register, 0x4018, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x344948 | 110 |
| expr_221 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x344948 | 111 |
| expr_223 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x344948 | 112 |
| expr_225 | ExprNode | (unique, 0x10000bc4, 8) (register, 0x40c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x34494c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x344950 | 114 |
| expr_229 | ExprNode | (unique, 0x10000bd4, 8) (unique, 0x10000bcc, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | load | 0x344950 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x344950 | 116 |
| expr_233 | ExprNode | (unique, 0x10000bcc, 8) (register, 0x40c0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x344950 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000bd4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x344954 | 118 |
| expr_237 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x344954 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x344954 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x344954 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x344958 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x34495c | 123 |
| expr_247 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x34495c | 124 |
| expr_249 | ExprNode | None (ram, 0x344a2c, 1), (unique, 0x2000, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x34495c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x34495c | 126 |
| expr_253 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x344960 | 127 |
| expr_255 | ExprNode | (register, 0x4058, 4) (unique, 0x10000092, 4), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x344964 | 128 |
| expr_257 | ExprNode | (register, 0x4060, 4) (unique, 0x1000009e, 4), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x344968 | 129 |
| expr_259 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x344968 | 130 |
| expr_261 | ExprNode | (unique, 0x10000092, 4) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x34496c | 131 |
| expr_263 | ExprNode | (register, 0x4068, 4) (unique, 0x100000aa, 4), (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x344970 | 132 |
| expr_265 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x344970 | 133 |
| expr_267 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x4a100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x344974 | 134 |
| expr_269 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4048, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34497c | 135 |
| expr_271 | ExprNode | (register, 0x4070, 4) (unique, 0x100000ae, 4), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x344980 | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x344984 | 137 |
| expr_275 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x344984 | 138 |
| expr_277 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x4a100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x34498c | 139 |
| expr_279 | ExprNode | (unique, 0x51200, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34498c | 140 |
| expr_281 | ExprNode | (unique, 0x51400, 4) (register, 0x4048, 4), (unique, 0x51200, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x344990 | 141 |
| expr_283 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x23d00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x344990 | 142 |
| expr_285 | ExprNode | (unique, 0x100000ae, 4) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x344994 | 143 |
| expr_287 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (register, 0x4048, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x34499c | 144 |
| expr_289 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3449a8 | 145 |
| expr_291 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3449a8 | 146 |
| expr_293 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3449ac | 147 |
| expr_295 | ExprNode | (unique, 0x79a00, 4) (unique, 0x51400, 4), (register, 0x4070, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3449ac | 148 |
| expr_297 | ExprNode | (register, 0x4070, 4) (unique, 0x51400, 4), (const, 0x7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3449b0 | 149 |
| expr_299 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3449b0 | 150 |
| expr_301 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x7f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3449bc | 151 |
| expr_303 | ExprNode | (unique, 0x79a00, 4) (unique, 0x51400, 4), (register, 0x4070, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3449bc | 152 |
| expr_305 | ExprNode | (register, 0x4070, 4) (unique, 0x51400, 4), (const, 0x7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3449c0 | 153 |
| expr_307 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3449c0 | 154 |
| expr_309 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x7f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3449cc | 155 |
| expr_311 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4070, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3449cc | 156 |
| expr_313 | ExprNode | (register, 0x4070, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3449d0 | 157 |
| expr_315 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3449d0 | 158 |
| expr_317 | ExprNode | (unique, 0x23d00, 4) (register, 0x4070, 4), (unique, 0x7f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3449dc | 159 |
| expr_319 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4080, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3449dc | 160 |
| expr_321 | ExprNode | (register, 0x4080, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3449e0 | 161 |
| expr_323 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3449e0 | 162 |
| expr_325 | ExprNode | (unique, 0x23d00, 4) (register, 0x4080, 4), (unique, 0x7f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3449ec | 163 |
| expr_327 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4080, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3449ec | 164 |
| expr_329 | ExprNode | (register, 0x4080, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3449f0 | 165 |
| expr_331 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3449f0 | 166 |
| expr_333 | ExprNode | (unique, 0x23d00, 4) (register, 0x4080, 4), (unique, 0x7f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3449fc | 167 |
| expr_335 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x344a00 | 168 |
| expr_337 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (register, 0x4088, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x344a00 | 169 |
| expr_339 | ExprNode | (register, 0x4088, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x344a04 | 170 |
| expr_341 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x344a04 | 171 |
| expr_343 | ExprNode | (unique, 0x23d00, 4) (register, 0x4088, 4), (unique, 0x7f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x344a08 | 172 |
| expr_345 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x344a0c | 173 |
| expr_347 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x344a10 | 174 |
| expr_349 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x344a14 | 175 |
| expr_351 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x344a24 | 176 |
| expr_353 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x344a28 | 177 |
| expr_355 | ExprNode | None (ram, 0x344a88, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x344a2c | 178 |
| expr_357 | ExprNode | (register, 0x4068, 4) (unique, 0x100000da, 4), (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x344a30 | 179 |
| expr_359 | ExprNode | (register, 0x4060, 4) (unique, 0x100000de, 4), (const, 0x2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x344a38 | 180 |
| expr_361 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x344a38 | 181 |
| expr_363 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x7d00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x344a3c | 182 |
| expr_365 | ExprNode | (unique, 0x7d00, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x344a3c | 183 |
| expr_367 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7d00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x344a44 | 184 |
| expr_369 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x344a44 | 185 |
| expr_371 | ExprNode | (unique, 0x100000da, 4) (unique, 0x4a100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x344a48 | 186 |
| expr_373 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4048, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x344a48 | 187 |
| expr_375 | ExprNode | (unique, 0x100000de, 4) (unique, 0x4a100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x344a50 | 188 |
| expr_377 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x344a58 | 189 |
| expr_379 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x344a5c | 190 |
| expr_381 | ExprNode | (register, 0x4060, 4) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x344a60 | 191 |
| expr_383 | ExprNode | (register, 0x4058, 4) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x344a6c | 192 |
| expr_385 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x344a70 | 193 |
| expr_387 | ExprNode | (register, 0x4070, 4) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x344a74 | 194 |
| expr_389 | ExprNode | (register, 0x4068, 4) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x344a78 | 195 |
| expr_391 | ExprNode | (register, 0x4078, 4) (const, 0xff, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x344a88 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 4) (unique, 0x10000102, 4), (const, 0x18, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x344a88 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 4) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x344a88 | 198 |
| expr_397 | ExprNode | (register, 0x4078, 4) (unique, 0x50c00, 4), (register, 0x4078, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x344a88 | 199 |
| expr_399 | ExprNode | (register, 0x4060, 4) (unique, 0x50c00, 4), (register, 0x4060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x344a88 | 200 |
| expr_401 | ExprNode | (register, 0x4070, 4) (unique, 0x50c00, 4), (register, 0x4070, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x344a88 | 201 |
| expr_403 | ExprNode | (register, 0x4068, 4) (unique, 0x50c00, 4), (register, 0x4068, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x344a88 | 202 |
| expr_405 | ExprNode | (register, 0x4058, 4) (unique, 0x50c00, 4), (register, 0x4058, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x344a8c | 203 |
| expr_407 | ExprNode | (register, 0x4048, 4) (unique, 0x10000106, 4), (const, 0x18, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x344a90 | 204 |
| expr_409 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4060, 4), (const, 0x18, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x344a94 | 205 |
| expr_411 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4070, 4), (const, 0x18, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x344a98 | 206 |
| expr_413 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4068, 4), (const, 0x18, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x344a9c | 207 |
| expr_415 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4058, 4), (const, 0x18, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x344aa0 | 208 |
| expr_417 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x18, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x344aa4 | 209 |
| expr_419 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4078, 4), (const, 0x18, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x344aa8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x4040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x344aa8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x4048, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x344aa8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000102, 4) (unique, 0x4a100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x344aa8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000106, 4) (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x344aac | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x344aac | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x344ab0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x344ab0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x344ab4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x344ab4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x344ab8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000be4, 8) (unique, 0x10000bdc, 8), (const, 0x2, 8) | — | — |
| stmt_442 | StmtNode | load | 0x344ab8 | 221 |
| expr_443 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x344ab8 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x344ab8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000bdc, 8) (register, 0x40c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34481c | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (register, 0x4010, 4) | inferred |
| 1 | 0x344824 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 2 | 0x344824 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 3 | 0x344830 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x344830 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x36, 4) | inferred |
| 5 | 0x344830 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x36, 4) | inferred |
| 6 | 0x344830 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x36, 4) | inferred |
| 7 | 0x344830 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x36, 4) | inferred |
| 8 | 0x344830 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x36, 4) | inferred |
| 9 | 0x344830 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x36, 4) | inferred |
| 10 | 0x344830 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x36, 4) | inferred |
| 11 | 0x344830 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x36, 4) | inferred |
| 12 | 0x344830 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x36, 4) | inferred |
| 13 | 0x344830 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x36, 4) | inferred |
| 14 | 0x344830 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x36, 4) | inferred |
| 15 | 0x344830 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | inferred |
| 16 | 0x344838 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 17 | 0x34483c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 18 | 0x344840 | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x344844 | *((register, 0x4020, 8)) = (const, 0x1401, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1401, 4) | exact |
| 20 | 0x344848 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x34484c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 22 | 0x344854 | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0x3, 4) | inferred |
| 23 | 0x344858 | (unique, 0x55e00, 4) = int_mult((unique, 0x50c00, 4), (unique, 0x50c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x50c00, 4), (unique, 0x50c00, 4) | inferred |
| 24 | 0x344860 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 25 | 0x344860 | if ((unique, 0x31500, 1)) goto (ram, 0x344890, 1) |  | (ram, 0x344890, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x344860 | (unique, 0x10000ae8, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000ae8, 4) | (register, 0x4008, 4) | inferred |
| 27 | 0x34486c | (unique, 0x3600, 1) = int_less((register, 0x4008, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 28 | 0x34486c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 29 | 0x34486c | (unique, 0x3b200, 4) = phi((unique, 0x10000ae8, 4), (unique, 0x10000a4c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000ae8, 4), (unique, 0x10000a4c, 4) | inferred |
| 30 | 0x34486c | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 31 | 0x34486c | (unique, 0x10000a4c, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000a4c, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x344874 | (unique, 0x3600, 1) = int_less((register, 0x4010, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 33 | 0x344874 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 34 | 0x344874 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 35 | 0x344874 | (unique, 0x3b200, 4) = phi((unique, 0x10000a44, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000a44, 4), (unique, 0x3b200, 4) | inferred |
| 36 | 0x344874 | (unique, 0x10000a44, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000a44, 4) | (register, 0x4010, 4) | inferred |
| 37 | 0x344878 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 38 | 0x34487c | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 39 | 0x34487c | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 40 | 0x344880 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x344880 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7d, 4) | inferred |
| 42 | 0x344880 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7d, 4) | inferred |
| 43 | 0x344880 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7d, 4) | inferred |
| 44 | 0x344880 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x7d, 4) | inferred |
| 45 | 0x344880 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7d, 4) | inferred |
| 46 | 0x344880 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7d, 4) | inferred |
| 47 | 0x344880 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7d, 4) | inferred |
| 48 | 0x344880 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4) | inferred |
| 49 | 0x344880 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | inferred |
| 50 | 0x344880 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7d, 4) | inferred |
| 51 | 0x344880 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7d, 4) | inferred |
| 52 | 0x344880 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4) | inferred |
| 53 | 0x34488c | branch((ram, 0x34489c, 1)) |  | (ram, 0x34489c, 1) | inferred |
| 54 | 0x34488c | (unique, 0x10000ac0, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x34488c | (unique, 0x10000ad0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000ad0, 4) | (unique, 0x3b200, 4) | inferred |
| 56 | 0x344890 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x344898 | (unique, 0x10000ac8, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000ac8, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x34489c | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 59 | 0x34489c | (register, 0x40c8, 8) = phi((unique, 0x10000ac0, 8), (unique, 0x10000ac8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000ac0, 8), (unique, 0x10000ac8, 8) | inferred |
| 60 | 0x34489c | (register, 0x40a8, 4) = phi((unique, 0x10000ad0, 4), (unique, 0x10000ae8, 4)) | (register, 0x40a8, 4) | (unique, 0x10000ad0, 4), (unique, 0x10000ae8, 4) | inferred |
| 61 | 0x34489c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 62 | 0x34489c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 63 | 0x34489c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 64 | 0x34489c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 65 | 0x34489c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 66 | 0x34489c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 67 | 0x34489c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 68 | 0x34489c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 69 | 0x34489c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 70 | 0x34489c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 71 | 0x34489c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 72 | 0x34489c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 73 | 0x3448a0 | (unique, 0x4fd00, 4) = int_mult((register, 0x40a8, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x40a8, 4), (const, 0x2, 4) | inferred |
| 74 | 0x3448a4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x83f0, 4) | exact |
| 75 | 0x3448a8 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 76 | 0x3448ac | (unique, 0x1000043c, 4) = int_mult((register, 0x40a8, 4), (const, 0x3, 4)) | (unique, 0x1000043c, 4) | (register, 0x40a8, 4), (const, 0x3, 4) | inferred |
| 77 | 0x3448b4 | if ((register, 0x105, 1)) goto (ram, 0x344d6c, 1) |  | (ram, 0x344d6c, 1), (register, 0x105, 1) | inferred |
| 78 | 0x3448bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x83f2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x83f2, 4) | inferred |
| 79 | 0x3448c0 | if ((register, 0x108, 1)) goto (ram, 0x344dd0, 1) |  | (ram, 0x344dd0, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3448c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x83f3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x83f3, 4) | inferred |
| 81 | 0x3448cc | if ((register, 0x108, 1)) goto (ram, 0x3451ac, 1) |  | (ram, 0x3451ac, 1), (register, 0x108, 1) | inferred |
| 82 | 0x3448d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3448d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3450c4, 1) |  | (ram, 0x3450c4, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x3448d8 | (register, 0x4060, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4060, 8) | (unique, 0x4fd00, 4) | inferred |
| 85 | 0x3448dc | (register, 0x4058, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4058, 8) | (register, 0x40a8, 4) | inferred |
| 86 | 0x3448e4 | (unique, 0x59b00, 4) = int_or((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 87 | 0x3448e4 | (register, 0x4060, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4060, 8) | (unique, 0x59b00, 4) | inferred |
| 88 | 0x3448ec | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 89 | 0x3448ec | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 90 | 0x3448f4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 91 | 0x3448f4 | (register, 0x4060, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4060, 8) | (unique, 0x22f00, 4) | inferred |
| 92 | 0x3448f8 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 93 | 0x3448f8 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 94 | 0x344900 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x2, 4) | exact |
| 95 | 0x344900 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 96 | 0x344908 | (unique, 0x22f00, 4) = (unique, 0x1000043c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000043c, 4), (const, 0x1, 4) | exact |
| 97 | 0x344908 | (register, 0x4060, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4060, 8) | (unique, 0x22f00, 4) | inferred |
| 98 | 0x344910 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x3, 4) | exact |
| 99 | 0x344910 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x344914 | (register, 0x4048, 8) = int_zext((unique, 0x1000043c, 4)) | (register, 0x4048, 8) | (unique, 0x1000043c, 4) | inferred |
| 101 | 0x344914 | (register, 0x4048, 8) = int_zext((unique, 0x1000043c, 4)) | (register, 0x4048, 8) | (unique, 0x1000043c, 4) | inferred |
| 102 | 0x34491c | (unique, 0x22f00, 4) = (unique, 0x1000043c, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x1000043c, 4), (const, 0x2, 4) | exact |
| 103 | 0x34491c | (register, 0x4060, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4060, 8) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x344920 | (unique, 0x22f00, 4) = (unique, 0x1000043c, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x1000043c, 4), (const, 0x3, 4) | exact |
| 105 | 0x344920 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 106 | 0x344928 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x344938 | (unique, 0x10000258, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x10000258, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 108 | 0x344948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000bc4, 8) | exact |
| 109 | 0x344948 | (register, 0x40c0, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x344948 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x3b500, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x3b500, 8) | inferred |
| 111 | 0x344948 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 112 | 0x344948 | (unique, 0x10000bc4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000bc4, 8) | (register, 0x40c0, 8) | inferred |
| 113 | 0x34494c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x344950 | (unique, 0x10000bd4, 8) = (unique, 0x10000bcc, 8) + (const, 0x1, 8) | (unique, 0x10000bd4, 8) | (unique, 0x10000bcc, 8), (const, 0x1, 8) | exact |
| 115 | 0x344950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x344950 | (unique, 0x10000bcc, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000bcc, 8) | (register, 0x40c0, 8) | inferred |
| 117 | 0x344950 | (unique, 0xbc00, 8) = cast((unique, 0x10000bd4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bd4, 8) | inferred |
| 118 | 0x344954 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 119 | 0x344954 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 120 | 0x344954 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 121 | 0x344954 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x344958 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 123 | 0x34495c | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 124 | 0x34495c | if ((unique, 0x2000, 1)) goto (ram, 0x344a2c, 1) |  | (ram, 0x344a2c, 1), (unique, 0x2000, 1) | inferred |
| 125 | 0x34495c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 126 | 0x34495c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 127 | 0x344960 | (register, 0x4058, 4) = int_mult((unique, 0x10000092, 4), (const, 0x4, 4)) | (register, 0x4058, 4) | (unique, 0x10000092, 4), (const, 0x4, 4) | inferred |
| 128 | 0x344964 | (register, 0x4060, 4) = int_mult((unique, 0x1000009e, 4), (const, 0x2, 4)) | (register, 0x4060, 4) | (unique, 0x1000009e, 4), (const, 0x2, 4) | inferred |
| 129 | 0x344968 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4040, 4) | exact |
| 130 | 0x344968 | (unique, 0x10000092, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000092, 4) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x34496c | (register, 0x4068, 4) = int_mult((unique, 0x100000aa, 4), (const, 0x2, 4)) | (register, 0x4068, 4) | (unique, 0x100000aa, 4), (const, 0x2, 4) | inferred |
| 132 | 0x344970 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | exact |
| 133 | 0x344970 | (unique, 0x1000009e, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000009e, 4) | (unique, 0x4a100, 1) | inferred |
| 134 | 0x344974 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4048, 4) | exact |
| 135 | 0x34497c | (register, 0x4070, 4) = int_mult((unique, 0x100000ae, 4), (const, 0x4, 4)) | (register, 0x4070, 4) | (unique, 0x100000ae, 4), (const, 0x4, 4) | inferred |
| 136 | 0x344980 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 137 | 0x344984 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4040, 4) | exact |
| 138 | 0x344984 | (unique, 0x100000aa, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000aa, 4) | (unique, 0x4a100, 1) | inferred |
| 139 | 0x34498c | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 140 | 0x34498c | (unique, 0x51400, 4) = (register, 0x4048, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4048, 4), (unique, 0x51200, 4) | exact |
| 141 | 0x344990 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x23d00, 4) | exact |
| 142 | 0x344990 | (unique, 0x100000ae, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000ae, 4) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x344994 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (register, 0x4048, 4) | exact |
| 144 | 0x34499c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 145 | 0x3449a8 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 146 | 0x3449a8 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 147 | 0x3449ac | (unique, 0x79a00, 4) = (unique, 0x51400, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (unique, 0x51400, 4), (register, 0x4070, 4) | exact |
| 148 | 0x3449ac | (register, 0x4070, 4) = int_div((unique, 0x51400, 4), (const, 0x7, 4)) | (register, 0x4070, 4) | (unique, 0x51400, 4), (const, 0x7, 4) | inferred |
| 149 | 0x3449b0 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 150 | 0x3449b0 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x7f00, 4) | exact |
| 151 | 0x3449bc | (unique, 0x79a00, 4) = (unique, 0x51400, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (unique, 0x51400, 4), (register, 0x4070, 4) | exact |
| 152 | 0x3449bc | (register, 0x4070, 4) = int_div((unique, 0x51400, 4), (const, 0x7, 4)) | (register, 0x4070, 4) | (unique, 0x51400, 4), (const, 0x7, 4) | inferred |
| 153 | 0x3449c0 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 154 | 0x3449c0 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x7f00, 4) | exact |
| 155 | 0x3449cc | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4070, 4) | exact |
| 156 | 0x3449cc | (register, 0x4070, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4070, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 157 | 0x3449d0 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 158 | 0x3449d0 | (unique, 0x23d00, 4) = (register, 0x4070, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4070, 4), (unique, 0x7f00, 4) | exact |
| 159 | 0x3449dc | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4080, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4080, 4) | exact |
| 160 | 0x3449dc | (register, 0x4080, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4080, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 161 | 0x3449e0 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 162 | 0x3449e0 | (unique, 0x23d00, 4) = (register, 0x4080, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4080, 4), (unique, 0x7f00, 4) | exact |
| 163 | 0x3449ec | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4080, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4080, 4) | exact |
| 164 | 0x3449ec | (register, 0x4080, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4080, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 165 | 0x3449f0 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 166 | 0x3449f0 | (unique, 0x23d00, 4) = (register, 0x4080, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4080, 4), (unique, 0x7f00, 4) | exact |
| 167 | 0x3449fc | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 168 | 0x344a00 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (register, 0x4088, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (register, 0x4088, 4) | exact |
| 169 | 0x344a00 | (register, 0x4088, 4) = int_div((unique, 0x23d00, 4), (const, 0x7, 4)) | (register, 0x4088, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 170 | 0x344a04 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 171 | 0x344a04 | (unique, 0x23d00, 4) = (register, 0x4088, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4088, 4), (unique, 0x7f00, 4) | exact |
| 172 | 0x344a08 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 173 | 0x344a0c | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 174 | 0x344a10 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 175 | 0x344a14 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 176 | 0x344a24 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 177 | 0x344a28 | branch((ram, 0x344a88, 1)) |  | (ram, 0x344a88, 1) | inferred |
| 178 | 0x344a2c | (register, 0x4068, 4) = int_mult((unique, 0x100000da, 4), (const, 0x2, 4)) | (register, 0x4068, 4) | (unique, 0x100000da, 4), (const, 0x2, 4) | inferred |
| 179 | 0x344a30 | (register, 0x4060, 4) = int_mult((unique, 0x100000de, 4), (const, 0x2, 4)) | (register, 0x4060, 4) | (unique, 0x100000de, 4), (const, 0x2, 4) | inferred |
| 180 | 0x344a38 | (unique, 0x7d00, 4) = int_mult((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 181 | 0x344a38 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7d00, 4) | exact |
| 182 | 0x344a3c | (unique, 0x7d00, 4) = int_mult((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 183 | 0x344a3c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | exact |
| 184 | 0x344a44 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4040, 4) | exact |
| 185 | 0x344a44 | (unique, 0x100000da, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000da, 4) | (unique, 0x4a100, 1) | inferred |
| 186 | 0x344a48 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4048, 4) | exact |
| 187 | 0x344a48 | (unique, 0x100000de, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000de, 4) | (unique, 0x4a100, 1) | inferred |
| 188 | 0x344a50 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | exact |
| 189 | 0x344a58 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 190 | 0x344a5c | (register, 0x4060, 4) = int_div((unique, 0x23d00, 4), (const, 0x5, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (const, 0x5, 4) | inferred |
| 191 | 0x344a60 | (register, 0x4058, 4) = int_div((unique, 0x23d00, 4), (const, 0x5, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (const, 0x5, 4) | inferred |
| 192 | 0x344a6c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 193 | 0x344a70 | (register, 0x4070, 4) = int_div((unique, 0x23d00, 4), (const, 0x5, 4)) | (register, 0x4070, 4) | (unique, 0x23d00, 4), (const, 0x5, 4) | inferred |
| 194 | 0x344a74 | (register, 0x4068, 4) = int_div((unique, 0x23d00, 4), (const, 0x5, 4)) | (register, 0x4068, 4) | (unique, 0x23d00, 4), (const, 0x5, 4) | inferred |
| 195 | 0x344a78 | (register, 0x4078, 4) = copy((const, 0xff, 4)) | (register, 0x4078, 4) | (const, 0xff, 4) | inferred |
| 196 | 0x344a88 | (register, 0x4040, 4) = int_left((unique, 0x10000102, 4), (const, 0x18, 4)) | (register, 0x4040, 4) | (unique, 0x10000102, 4), (const, 0x18, 4) | inferred |
| 197 | 0x344a88 | (register, 0x4050, 4) = phi((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 198 | 0x344a88 | (register, 0x4078, 4) = phi((unique, 0x50c00, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (unique, 0x50c00, 4), (register, 0x4078, 4) | inferred |
| 199 | 0x344a88 | (register, 0x4060, 4) = phi((unique, 0x50c00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x50c00, 4), (register, 0x4060, 4) | inferred |
| 200 | 0x344a88 | (register, 0x4070, 4) = phi((unique, 0x50c00, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x50c00, 4), (register, 0x4070, 4) | inferred |
| 201 | 0x344a88 | (register, 0x4068, 4) = phi((unique, 0x50c00, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x50c00, 4), (register, 0x4068, 4) | inferred |
| 202 | 0x344a88 | (register, 0x4058, 4) = phi((unique, 0x50c00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x50c00, 4), (register, 0x4058, 4) | inferred |
| 203 | 0x344a8c | (register, 0x4048, 4) = int_left((unique, 0x10000106, 4), (const, 0x18, 4)) | (register, 0x4048, 4) | (unique, 0x10000106, 4), (const, 0x18, 4) | inferred |
| 204 | 0x344a90 | (unique, 0x4fd00, 4) = int_left((register, 0x4060, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4060, 4), (const, 0x18, 4) | inferred |
| 205 | 0x344a94 | (unique, 0x4fd00, 4) = int_left((register, 0x4070, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4070, 4), (const, 0x18, 4) | inferred |
| 206 | 0x344a98 | (unique, 0x4fd00, 4) = int_left((register, 0x4068, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4068, 4), (const, 0x18, 4) | inferred |
| 207 | 0x344a9c | (unique, 0x4fd00, 4) = int_left((register, 0x4058, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4058, 4), (const, 0x18, 4) | inferred |
| 208 | 0x344aa0 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 209 | 0x344aa4 | (unique, 0x4fd00, 4) = int_left((register, 0x4078, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4078, 4), (const, 0x18, 4) | inferred |
| 210 | 0x344aa8 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x4040, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x4040, 4) | inferred |
| 211 | 0x344aa8 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x4048, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x4048, 4) | inferred |
| 212 | 0x344aa8 | (unique, 0x10000102, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000102, 4) | (unique, 0x4a100, 1) | inferred |
| 213 | 0x344aa8 | (unique, 0x10000106, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000106, 4) | (unique, 0x4a100, 1) | inferred |
| 214 | 0x344aac | (stack, 0xffffffffffffff78, 4) = copy((unique, 0x4fd00, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x4fd00, 4) | inferred |
| 215 | 0x344aac | (stack, 0xffffffffffffff7c, 4) = copy((unique, 0x4fd00, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x4fd00, 4) | inferred |
| 216 | 0x344ab0 | (stack, 0xffffffffffffff80, 4) = copy((unique, 0x4fd00, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x4fd00, 4) | inferred |
| 217 | 0x344ab0 | (stack, 0xffffffffffffff84, 4) = copy((unique, 0x4fd00, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x4fd00, 4) | inferred |
| 218 | 0x344ab4 | (stack, 0xffffffffffffff88, 4) = copy((unique, 0x4fd00, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x4fd00, 4) | inferred |
| 219 | 0x344ab4 | (stack, 0xffffffffffffff8c, 4) = copy((unique, 0x4fd00, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x4fd00, 4) | inferred |
| 220 | 0x344ab8 | (unique, 0x10000be4, 8) = (unique, 0x10000bdc, 8) + (const, 0x2, 8) | (unique, 0x10000be4, 8) | (unique, 0x10000bdc, 8), (const, 0x2, 8) | exact |
| 221 | 0x344ab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 222 | 0x344ab8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 223 | 0x344ab8 | (unique, 0x10000bdc, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000bdc, 8) | (register, 0x40c0, 8) | inferred |
| 224 | 0x344ab8 | (unique, 0xbc00, 8) = cast((unique, 0x10000be4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000be4, 8) | inferred |
| 225 | 0x344ac8 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0x38, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 226 | 0x344acc | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 227 | 0x344ad0 | (register, 0x4050, 8) = int_right((register, 0x4050, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 228 | 0x344ad4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 229 | 0x344ad4 | (unique, 0x100006dc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100006dc, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 230 | 0x344ad4 | (unique, 0xe300, 8) = ptradd((unique, 0x100006dc, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100006dc, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 231 | 0x344ad8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 232 | 0x344ad8 | (unique, 0x100006f4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100006f4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 233 | 0x344ad8 | (unique, 0x10000bf4, 8) = (unique, 0x10000bec, 8) + (register, 0x4050, 8) | (unique, 0x10000bf4, 8) | (unique, 0x10000bec, 8), (register, 0x4050, 8) | exact |
| 234 | 0x344ad8 | (unique, 0x10000bec, 8) = cast((unique, 0x100006f4, 8)) | (unique, 0x10000bec, 8) | (unique, 0x100006f4, 8) | inferred |
| 235 | 0x344ad8 | (unique, 0xe300, 8) = cast((unique, 0x10000bf4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bf4, 8) | inferred |
| 236 | 0x344adc | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 237 | 0x344ae4 | *((register, 0x40c8, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x49a00, 4) | exact |
| 238 | 0x344ae4 | *((unique, 0x73e00, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49a00, 4) | exact |
| 239 | 0x344ae4 | (unique, 0x73e00, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 240 | 0x344ae8 | (unique, 0x10000c04, 8) = (unique, 0x10000bfc, 8) + (const, 0x3, 8) | (unique, 0x10000c04, 8) | (unique, 0x10000bfc, 8), (const, 0x3, 8) | exact |
| 241 | 0x344ae8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x344ae8 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 243 | 0x344ae8 | (unique, 0x10000bfc, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000bfc, 8) | (register, 0x40c0, 8) | inferred |
| 244 | 0x344ae8 | (unique, 0xbc00, 8) = cast((unique, 0x10000c04, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c04, 8) | inferred |
| 245 | 0x344aec | (unique, 0x7f400, 4) = int_left((unique, 0x100002a0, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x100002a0, 4), (const, 0x2, 4) | inferred |
| 246 | 0x344aec | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 247 | 0x344aec | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 248 | 0x344aec | (unique, 0x100002a0, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x100002a0, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 249 | 0x344af0 | (register, 0x4058, 8) = int_and((register, 0x4048, 8), (const, 0xe, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 250 | 0x344af4 | (unique, 0x8a00, 8) = int_zext((unique, 0x10000116, 1)) | (unique, 0x8a00, 8) | (unique, 0x10000116, 1) | inferred |
| 251 | 0x344af4 | (register, 0x4040, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 252 | 0x344af4 | (unique, 0x10000116, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000116, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 253 | 0x344af8 | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 254 | 0x344afc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 255 | 0x344afc | (unique, 0x1000071c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000071c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 256 | 0x344afc | (unique, 0xe300, 8) = ptradd((unique, 0x1000071c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000071c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 257 | 0x344b00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 258 | 0x344b00 | (unique, 0x10000734, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000734, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 259 | 0x344b00 | (unique, 0x10000c14, 8) = (unique, 0x10000c0c, 8) + (register, 0x4050, 8) | (unique, 0x10000c14, 8) | (unique, 0x10000c0c, 8), (register, 0x4050, 8) | exact |
| 260 | 0x344b00 | (unique, 0x10000c0c, 8) = cast((unique, 0x10000734, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x10000734, 8) | inferred |
| 261 | 0x344b00 | (unique, 0xe300, 8) = cast((unique, 0x10000c14, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c14, 8) | inferred |
| 262 | 0x344b04 | (register, 0x4060, 8) = int_and((register, 0x4048, 8), (const, 0x70, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0x70, 8) | inferred |
| 263 | 0x344b08 | (register, 0x4058, 8) = int_right((register, 0x4060, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 264 | 0x344b0c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 265 | 0x344b0c | (unique, 0x1000074c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000074c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 266 | 0x344b0c | (unique, 0x10000c24, 8) = (unique, 0x10000c1c, 8) + (register, 0x4058, 8) | (unique, 0x10000c24, 8) | (unique, 0x10000c1c, 8), (register, 0x4058, 8) | exact |
| 267 | 0x344b0c | (unique, 0x10000c1c, 8) = cast((unique, 0x1000074c, 8)) | (unique, 0x10000c1c, 8) | (unique, 0x1000074c, 8) | inferred |
| 268 | 0x344b0c | (unique, 0xe300, 8) = cast((unique, 0x10000c24, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c24, 8) | inferred |
| 269 | 0x344b10 | *((unique, 0xef00, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x49a00, 4) | exact |
| 270 | 0x344b10 | *((unique, 0x73e00, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49a00, 4) | exact |
| 271 | 0x344b10 | (unique, 0xef00, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 272 | 0x344b10 | (unique, 0x73e00, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 273 | 0x344b18 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 274 | 0x344b18 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 275 | 0x344b1c | (unique, 0x10000c34, 8) = (unique, 0x10000c2c, 8) + (const, 0x4, 8) | (unique, 0x10000c34, 8) | (unique, 0x10000c2c, 8), (const, 0x4, 8) | exact |
| 276 | 0x344b1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 277 | 0x344b1c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 278 | 0x344b1c | (unique, 0x10000c2c, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000c2c, 8) | (register, 0x40c0, 8) | inferred |
| 279 | 0x344b1c | (unique, 0xbc00, 8) = cast((unique, 0x10000c34, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c34, 8) | inferred |
| 280 | 0x344b20 | (unique, 0x7f400, 4) = int_left((unique, 0x100002a8, 4), (const, 0x1, 4)) | (unique, 0x7f400, 4) | (unique, 0x100002a8, 4), (const, 0x1, 4) | inferred |
| 281 | 0x344b20 | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 282 | 0x344b20 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 283 | 0x344b20 | (unique, 0x100002a8, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x100002a8, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 284 | 0x344b24 | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0x1c, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 285 | 0x344b28 | (unique, 0x8a00, 8) = int_zext((unique, 0x1000011b, 1)) | (unique, 0x8a00, 8) | (unique, 0x1000011b, 1) | inferred |
| 286 | 0x344b28 | (register, 0x4048, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 287 | 0x344b28 | (unique, 0x1000011b, 1) = int_right((unique, 0x4a100, 1), (const, 0x7, 4)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1), (const, 0x7, 4) | inferred |
| 288 | 0x344b2c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 289 | 0x344b2c | (unique, 0x1000077c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000077c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 290 | 0x344b2c | (unique, 0x10000c44, 8) = (unique, 0x10000c3c, 8) + (register, 0x4058, 8) | (unique, 0x10000c44, 8) | (unique, 0x10000c3c, 8), (register, 0x4058, 8) | exact |
| 291 | 0x344b2c | (unique, 0x10000c3c, 8) = cast((unique, 0x1000077c, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x1000077c, 8) | inferred |
| 292 | 0x344b2c | (unique, 0xe300, 8) = cast((unique, 0x10000c44, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c44, 8) | inferred |
| 293 | 0x344b30 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 294 | 0x344b30 | (unique, 0x10000794, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000794, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 295 | 0x344b30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000794, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000794, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 296 | 0x344b38 | (register, 0x4040, 8) = int_zext((unique, 0x1000011c, 1)) | (register, 0x4040, 8) | (unique, 0x1000011c, 1) | inferred |
| 297 | 0x344b38 | (unique, 0x1000011c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x1000011c, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 298 | 0x344b3c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x1c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 299 | 0x344b40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 300 | 0x344b40 | (unique, 0x100007ac, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100007ac, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 301 | 0x344b40 | (unique, 0x10000c54, 8) = (unique, 0x10000c4c, 8) + (register, 0x4040, 8) | (unique, 0x10000c54, 8) | (unique, 0x10000c4c, 8), (register, 0x4040, 8) | exact |
| 302 | 0x344b40 | (unique, 0x10000c4c, 8) = cast((unique, 0x100007ac, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x100007ac, 8) | inferred |
| 303 | 0x344b40 | (unique, 0xe300, 8) = cast((unique, 0x10000c54, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c54, 8) | inferred |
| 304 | 0x344b44 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 305 | 0x344b44 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 306 | 0x344b50 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 307 | 0x344b50 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 308 | 0x344b58 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 309 | 0x344b58 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 310 | 0x344b5c | (unique, 0x10000c64, 8) = (unique, 0x10000c5c, 8) + (const, 0x5, 8) | (unique, 0x10000c64, 8) | (unique, 0x10000c5c, 8), (const, 0x5, 8) | exact |
| 311 | 0x344b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 312 | 0x344b5c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 313 | 0x344b5c | (unique, 0x10000c5c, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000c5c, 8) | (register, 0x40c0, 8) | inferred |
| 314 | 0x344b5c | (unique, 0xbc00, 8) = cast((unique, 0x10000c64, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c64, 8) | inferred |
| 315 | 0x344b60 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 316 | 0x344b64 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 317 | 0x344b64 | (unique, 0x100007dc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100007dc, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 318 | 0x344b64 | (unique, 0xe300, 8) = ptradd((unique, 0x100007dc, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100007dc, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 319 | 0x344b68 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0x38, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 320 | 0x344b6c | (register, 0x4050, 8) = int_right((register, 0x4050, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 321 | 0x344b70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 322 | 0x344b70 | (unique, 0x100007f4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100007f4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 323 | 0x344b70 | (unique, 0x10000c74, 8) = (unique, 0x10000c6c, 8) + (register, 0x4050, 8) | (unique, 0x10000c74, 8) | (unique, 0x10000c6c, 8), (register, 0x4050, 8) | exact |
| 324 | 0x344b70 | (unique, 0x10000c6c, 8) = cast((unique, 0x100007f4, 8)) | (unique, 0x10000c6c, 8) | (unique, 0x100007f4, 8) | inferred |
| 325 | 0x344b70 | (unique, 0xe300, 8) = cast((unique, 0x10000c74, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c74, 8) | inferred |
| 326 | 0x344b74 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 327 | 0x344b74 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 328 | 0x344b7c | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 329 | 0x344b7c | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 330 | 0x344b80 | (unique, 0x10000c84, 8) = (unique, 0x10000c7c, 8) + (const, 0x6, 8) | (unique, 0x10000c84, 8) | (unique, 0x10000c7c, 8), (const, 0x6, 8) | exact |
| 331 | 0x344b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 332 | 0x344b80 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 333 | 0x344b80 | (unique, 0x10000c7c, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000c7c, 8) | (register, 0x40c0, 8) | inferred |
| 334 | 0x344b80 | (unique, 0xbc00, 8) = cast((unique, 0x10000c84, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c84, 8) | inferred |
| 335 | 0x344b84 | (unique, 0x7f400, 4) = int_left((unique, 0x100002b0, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x100002b0, 4), (const, 0x2, 4) | inferred |
| 336 | 0x344b84 | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 337 | 0x344b84 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 338 | 0x344b84 | (unique, 0x100002b0, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x100002b0, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 339 | 0x344b88 | (register, 0x4058, 8) = int_and((register, 0x4048, 8), (const, 0xe, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 340 | 0x344b8c | (register, 0x4060, 8) = int_and((register, 0x4048, 8), (const, 0x70, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0x70, 8) | inferred |
| 341 | 0x344b90 | (unique, 0x8a00, 8) = int_zext((unique, 0x10000121, 1)) | (unique, 0x8a00, 8) | (unique, 0x10000121, 1) | inferred |
| 342 | 0x344b90 | (register, 0x4040, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 343 | 0x344b90 | (unique, 0x10000121, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000121, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 344 | 0x344b94 | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 345 | 0x344b98 | (register, 0x4058, 8) = int_right((register, 0x4060, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 346 | 0x344b9c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 347 | 0x344b9c | (unique, 0x1000081c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000081c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 348 | 0x344b9c | (unique, 0xe300, 8) = ptradd((unique, 0x1000081c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000081c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 349 | 0x344ba4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 350 | 0x344ba4 | (unique, 0x10000834, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000834, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 351 | 0x344ba4 | (unique, 0x10000c94, 8) = (unique, 0x10000c8c, 8) + (register, 0x4050, 8) | (unique, 0x10000c94, 8) | (unique, 0x10000c8c, 8), (register, 0x4050, 8) | exact |
| 352 | 0x344ba4 | (unique, 0x10000c8c, 8) = cast((unique, 0x10000834, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x10000834, 8) | inferred |
| 353 | 0x344ba4 | (unique, 0xe300, 8) = cast((unique, 0x10000c94, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c94, 8) | inferred |
| 354 | 0x344ba8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 355 | 0x344ba8 | (unique, 0x1000084c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000084c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 356 | 0x344ba8 | (unique, 0x10000ca4, 8) = (unique, 0x10000c9c, 8) + (register, 0x4058, 8) | (unique, 0x10000ca4, 8) | (unique, 0x10000c9c, 8), (register, 0x4058, 8) | exact |
| 357 | 0x344ba8 | (unique, 0x10000c9c, 8) = cast((unique, 0x1000084c, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x1000084c, 8) | inferred |
| 358 | 0x344ba8 | (unique, 0xe300, 8) = cast((unique, 0x10000ca4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ca4, 8) | inferred |
| 359 | 0x344bac | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 360 | 0x344bac | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 361 | 0x344bb4 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 362 | 0x344bb4 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 363 | 0x344bb8 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 364 | 0x344bb8 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 365 | 0x344bbc | (unique, 0x10000cb4, 8) = (unique, 0x10000cac, 8) + (const, 0x7, 8) | (unique, 0x10000cb4, 8) | (unique, 0x10000cac, 8), (const, 0x7, 8) | exact |
| 366 | 0x344bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x344bbc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 368 | 0x344bbc | (unique, 0x10000cac, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000cac, 8) | (register, 0x40c0, 8) | inferred |
| 369 | 0x344bbc | (unique, 0xbc00, 8) = cast((unique, 0x10000cb4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000cb4, 8) | inferred |
| 370 | 0x344bc0 | (unique, 0x7f400, 4) = int_left((unique, 0x100002b8, 4), (const, 0x1, 4)) | (unique, 0x7f400, 4) | (unique, 0x100002b8, 4), (const, 0x1, 4) | inferred |
| 371 | 0x344bc0 | (register, 0x4050, 8) = int_zext((unique, 0x7f400, 4)) | (register, 0x4050, 8) | (unique, 0x7f400, 4) | inferred |
| 372 | 0x344bc0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 373 | 0x344bc0 | (unique, 0x100002b8, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x100002b8, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 374 | 0x344bc4 | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0x1c, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 375 | 0x344bc8 | (unique, 0x8a00, 8) = int_zext((unique, 0x10000126, 1)) | (unique, 0x8a00, 8) | (unique, 0x10000126, 1) | inferred |
| 376 | 0x344bc8 | (register, 0x4048, 8) = int_or((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 377 | 0x344bc8 | (unique, 0x10000126, 1) = int_right((unique, 0x4a100, 1), (const, 0x7, 4)) | (unique, 0x10000126, 1) | (unique, 0x4a100, 1), (const, 0x7, 4) | inferred |
| 378 | 0x344bcc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 379 | 0x344bcc | (unique, 0x1000087c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000087c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 380 | 0x344bcc | (unique, 0x10000cc4, 8) = (unique, 0x10000cbc, 8) + (register, 0x4058, 8) | (unique, 0x10000cc4, 8) | (unique, 0x10000cbc, 8), (register, 0x4058, 8) | exact |
| 381 | 0x344bcc | (unique, 0x10000cbc, 8) = cast((unique, 0x1000087c, 8)) | (unique, 0x10000cbc, 8) | (unique, 0x1000087c, 8) | inferred |
| 382 | 0x344bcc | (unique, 0xe300, 8) = cast((unique, 0x10000cc4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cc4, 8) | inferred |
| 383 | 0x344bd0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 384 | 0x344bd0 | (unique, 0x10000894, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000894, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 385 | 0x344bd0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000894, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000894, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 386 | 0x344bd8 | (register, 0x4040, 8) = int_zext((unique, 0x10000127, 1)) | (register, 0x4040, 8) | (unique, 0x10000127, 1) | inferred |
| 387 | 0x344bd8 | (unique, 0x10000127, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 8)) | (unique, 0x10000127, 1) | (unique, 0x4a100, 1), (const, 0x3, 8) | inferred |
| 388 | 0x344bdc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x1c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 389 | 0x344be0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 390 | 0x344be0 | (unique, 0x100008ac, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100008ac, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 391 | 0x344be0 | (unique, 0x10000cd4, 8) = (unique, 0x10000ccc, 8) + (register, 0x4040, 8) | (unique, 0x10000cd4, 8) | (unique, 0x10000ccc, 8), (register, 0x4040, 8) | exact |
| 392 | 0x344be0 | (unique, 0x10000ccc, 8) = cast((unique, 0x100008ac, 8)) | (unique, 0x10000ccc, 8) | (unique, 0x100008ac, 8) | inferred |
| 393 | 0x344be0 | (unique, 0xe300, 8) = cast((unique, 0x10000cd4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cd4, 8) | inferred |
| 394 | 0x344be4 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 395 | 0x344be4 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 396 | 0x344bec | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 397 | 0x344bec | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 398 | 0x344bf4 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 399 | 0x344bf4 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 400 | 0x344bf8 | (unique, 0x10000ce4, 8) = (unique, 0x10000cdc, 8) + (const, 0x8, 8) | (unique, 0x10000ce4, 8) | (unique, 0x10000cdc, 8), (const, 0x8, 8) | exact |
| 401 | 0x344bf8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 402 | 0x344bf8 | (unique, 0x10000cdc, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000cdc, 8) | (register, 0x40c0, 8) | inferred |
| 403 | 0x344bf8 | (register, 0x40c0, 8) = cast((unique, 0x10000ce4, 8)) | (register, 0x40c0, 8) | (unique, 0x10000ce4, 8) | inferred |
| 404 | 0x344bfc | (unique, 0x10000cf4, 8) = (unique, 0x10000cec, 8) + (const, 0x9, 8) | (unique, 0x10000cf4, 8) | (unique, 0x10000cec, 8), (const, 0x9, 8) | exact |
| 405 | 0x344bfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 406 | 0x344bfc | (unique, 0x10000cec, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000cec, 8) | (register, 0x40c0, 8) | inferred |
| 407 | 0x344bfc | (unique, 0xbc00, 8) = cast((unique, 0x10000cf4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000cf4, 8) | inferred |
| 408 | 0x344c00 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 409 | 0x344c00 | (register, 0x4048, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4048, 4) | (unique, 0x49f00, 1) | inferred |
| 410 | 0x344c04 | (unique, 0x81900, 4) = int_zext((unique, 0x10000128, 1)) | (unique, 0x81900, 4) | (unique, 0x10000128, 1) | inferred |
| 411 | 0x344c04 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 412 | 0x344c04 | (unique, 0x10000128, 1) = int_right((unique, 0x49f00, 1), (const, 0x2, 4)) | (unique, 0x10000128, 1) | (unique, 0x49f00, 1), (const, 0x2, 4) | inferred |
| 413 | 0x344c08 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 414 | 0x344c08 | (unique, 0x28400, 4) = int_or((unique, 0x81f00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x81f00, 4), (unique, 0x28200, 4) | inferred |
| 415 | 0x344c0c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 416 | 0x344c0c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 417 | 0x344c10 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xf800, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xf800, 4) | inferred |
| 418 | 0x344c14 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x700, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x700, 4) | inferred |
| 419 | 0x344c18 | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 420 | 0x344c18 | (unique, 0x28800, 4) = int_or((unique, 0x24300, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x24300, 4), (unique, 0x28200, 4) | inferred |
| 421 | 0x344c1c | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 422 | 0x344c20 | (unique, 0x50c00, 4) = int_right((unique, 0x28800, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x28800, 4), (const, 0x8, 4) | inferred |
| 423 | 0x344c24 | (unique, 0x2a200, 4) = int_zext((unique, 0x1000026c, 1)) | (unique, 0x2a200, 4) | (unique, 0x1000026c, 1) | inferred |
| 424 | 0x344c24 | (unique, 0x1000026c, 1) = int_right((unique, 0x49f00, 1), (const, 0x3, 4)) | (unique, 0x1000026c, 1) | (unique, 0x49f00, 1), (const, 0x3, 4) | inferred |
| 425 | 0x344c2c | (unique, 0x2a200, 4) = int_right((unique, 0x4fd00, 4), (const, 0x9, 4)) | (unique, 0x2a200, 4) | (unique, 0x4fd00, 4), (const, 0x9, 4) | inferred |
| 426 | 0x344c2c | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x3, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x3, 4) | inferred |
| 427 | 0x344c2c | (unique, 0x2a600, 4) = int_or((unique, 0x50c00, 4), (unique, 0x100005e4, 4)) | (unique, 0x2a600, 4) | (unique, 0x50c00, 4), (unique, 0x100005e4, 4) | inferred |
| 428 | 0x344c2c | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 429 | 0x344c2c | (unique, 0x100005e4, 4) = int_and((unique, 0x2a200, 4), (const, 0xfffffffc, 4)) | (unique, 0x100005e4, 4) | (unique, 0x2a200, 4), (const, 0xfffffffc, 4) | inferred |
| 430 | 0x344c30 | (unique, 0x28200, 4) = int_left((unique, 0x28400, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x28400, 4), (const, 0x10, 4) | inferred |
| 431 | 0x344c34 | (unique, 0x28200, 4) = int_left((unique, 0x2a700, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x2a700, 4), (const, 0x8, 4) | inferred |
| 432 | 0x344c34 | (unique, 0x28700, 4) = int_or((unique, 0x50c00, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x50c00, 4), (unique, 0x28200, 4) | inferred |
| 433 | 0x344c34 | (unique, 0x28800, 4) = int_or((unique, 0x28200, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28200, 4), (unique, 0x28700, 4) | inferred |
| 434 | 0x344c3c | (unique, 0x10000d04, 8) = (unique, 0x10000cfc, 8) + (const, 0xb, 8) | (unique, 0x10000d04, 8) | (unique, 0x10000cfc, 8), (const, 0xb, 8) | exact |
| 435 | 0x344c3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 436 | 0x344c3c | (unique, 0x10000cfc, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000cfc, 8) | (register, 0x40c0, 8) | inferred |
| 437 | 0x344c3c | (unique, 0xbc00, 8) = cast((unique, 0x10000d04, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d04, 8) | inferred |
| 438 | 0x344c40 | (unique, 0x10000d14, 8) = (unique, 0x10000d0c, 8) + (const, 0xa, 8) | (unique, 0x10000d14, 8) | (unique, 0x10000d0c, 8), (const, 0xa, 8) | exact |
| 439 | 0x344c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 440 | 0x344c40 | (unique, 0x10000d0c, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000d0c, 8) | (register, 0x40c0, 8) | inferred |
| 441 | 0x344c40 | (unique, 0xbc00, 8) = cast((unique, 0x10000d14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d14, 8) | inferred |
| 442 | 0x344c44 | (unique, 0x7f400, 4) = int_mult((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 443 | 0x344c4c | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 444 | 0x344c4c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 445 | 0x344c50 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x1f, 4) | inferred |
| 446 | 0x344c50 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 447 | 0x344c54 | (unique, 0x81900, 4) = int_zext((unique, 0x10000152, 1)) | (unique, 0x81900, 4) | (unique, 0x10000152, 1) | inferred |
| 448 | 0x344c54 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 449 | 0x344c54 | (unique, 0x10000152, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000152, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 450 | 0x344c58 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 451 | 0x344c58 | (unique, 0x28400, 4) = int_or((unique, 0x81f00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x81f00, 4), (unique, 0x28200, 4) | inferred |
| 452 | 0x344c5c | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xf800, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xf800, 4) | inferred |
| 453 | 0x344c60 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x3, 4) | inferred |
| 454 | 0x344c60 | (unique, 0x28800, 4) = int_or((unique, 0x24300, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x24300, 4), (unique, 0x28200, 4) | inferred |
| 455 | 0x344c64 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x700, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x700, 4) | inferred |
| 456 | 0x344c68 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 457 | 0x344c6c | (unique, 0x2a200, 4) = int_zext((unique, 0x10000275, 1)) | (unique, 0x2a200, 4) | (unique, 0x10000275, 1) | inferred |
| 458 | 0x344c6c | (unique, 0x10000275, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000275, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 459 | 0x344c70 | (unique, 0x50c00, 4) = int_right((unique, 0x28800, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x28800, 4), (const, 0x8, 4) | inferred |
| 460 | 0x344c74 | (unique, 0x2a200, 4) = int_right((unique, 0x4fd00, 4), (const, 0x9, 4)) | (unique, 0x2a200, 4) | (unique, 0x4fd00, 4), (const, 0x9, 4) | inferred |
| 461 | 0x344c74 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x3, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x3, 4) | inferred |
| 462 | 0x344c74 | (unique, 0x2a600, 4) = int_or((unique, 0x50c00, 4), (unique, 0x100005ec, 4)) | (unique, 0x2a600, 4) | (unique, 0x50c00, 4), (unique, 0x100005ec, 4) | inferred |
| 463 | 0x344c74 | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 464 | 0x344c74 | (unique, 0x100005ec, 4) = int_and((unique, 0x2a200, 4), (const, 0xfffffffc, 4)) | (unique, 0x100005ec, 4) | (unique, 0x2a200, 4), (const, 0xfffffffc, 4) | inferred |
| 465 | 0x344c78 | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x50c00, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x50c00, 4) | exact |
| 466 | 0x344c7c | (unique, 0x28200, 4) = int_left((unique, 0x28400, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x28400, 4), (const, 0x10, 4) | inferred |
| 467 | 0x344c88 | (unique, 0x28200, 4) = int_left((unique, 0x2a700, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x2a700, 4), (const, 0x8, 4) | inferred |
| 468 | 0x344c88 | (unique, 0x28700, 4) = int_or((unique, 0x50c00, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x50c00, 4), (unique, 0x28200, 4) | inferred |
| 469 | 0x344c88 | (unique, 0x28800, 4) = int_or((unique, 0x28200, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28200, 4), (unique, 0x28700, 4) | inferred |
| 470 | 0x344c90 | (unique, 0x24300, 4) = int_right((unique, 0x28200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x28200, 4), (const, 0x7, 4) | inferred |
| 471 | 0x344c9c | (unique, 0x24300, 4) = int_right((unique, 0x28200, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x28200, 4), (const, 0xf, 4) | inferred |
| 472 | 0x344ca0 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x2a700, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x2a700, 4) | exact |
| 473 | 0x344ca8 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x28400, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x28400, 4) | exact |
| 474 | 0x344cac | (unique, 0x7f400, 4) = int_mult((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 475 | 0x344cb0 | (unique, 0x23d00, 4) = (unique, 0x7f400, 4) + (unique, 0x50c00, 4) | (unique, 0x23d00, 4) | (unique, 0x7f400, 4), (unique, 0x50c00, 4) | exact |
| 476 | 0x344cc4 | (unique, 0x24300, 4) = int_right((unique, 0x28200, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x28200, 4), (const, 0x7, 4) | inferred |
| 477 | 0x344ccc | (unique, 0x24300, 4) = int_right((unique, 0x28200, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x28200, 4), (const, 0xf, 4) | inferred |
| 478 | 0x344cd0 | (unique, 0x85000, 8) = int_zext((unique, 0x22400, 4)) | (unique, 0x85000, 8) | (unique, 0x22400, 4) | inferred |
| 479 | 0x344cd0 | (register, 0x4058, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 480 | 0x344cd4 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x2a700, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x2a700, 4) | exact |
| 481 | 0x344cd8 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x28400, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x28400, 4) | exact |
| 482 | 0x344ce0 | (unique, 0x85000, 8) = int_zext((unique, 0x22400, 4)) | (unique, 0x85000, 8) | (unique, 0x22400, 4) | inferred |
| 483 | 0x344ce0 | (register, 0x4068, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4068, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 484 | 0x344ce4 | (unique, 0x85000, 8) = int_zext((unique, 0x22400, 4)) | (unique, 0x85000, 8) | (unique, 0x22400, 4) | inferred |
| 485 | 0x344ce4 | (register, 0x4060, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4060, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 486 | 0x344ce8 | (unique, 0x85000, 8) = int_zext((unique, 0x22400, 4)) | (unique, 0x85000, 8) | (unique, 0x22400, 4) | inferred |
| 487 | 0x344ce8 | (register, 0x4048, 8) = int_mult((unique, 0x85000, 8), (const, 0xaaaaaaab, 8)) | (register, 0x4048, 8) | (unique, 0x85000, 8), (const, 0xaaaaaaab, 8) | inferred |
| 488 | 0x344cec | (register, 0x4058, 4) = subpiece((unique, 0x10000a04, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x10000a04, 8), (const, 0x0, 4) | inferred |
| 489 | 0x344cec | (unique, 0x10000a04, 8) = int_right((register, 0x4058, 8), (const, 0x20, 4)) | (unique, 0x10000a04, 8) | (register, 0x4058, 8), (const, 0x20, 4) | inferred |
| 490 | 0x344d00 | (unique, 0x24300, 4) = int_left((unique, 0x10000360, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x10000360, 4), (const, 0x7, 4) | inferred |
| 491 | 0x344d00 | (unique, 0x10000360, 4) = int_and((register, 0x4058, 4), (const, 0x1fffffe, 4)) | (unique, 0x10000360, 4) | (register, 0x4058, 4), (const, 0x1fffffe, 4) | inferred |
| 492 | 0x344d04 | (register, 0x4068, 4) = subpiece((unique, 0x10000a0c, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (unique, 0x10000a0c, 8), (const, 0x0, 4) | inferred |
| 493 | 0x344d04 | (unique, 0x10000a0c, 8) = int_right((register, 0x4068, 8), (const, 0x20, 4)) | (unique, 0x10000a0c, 8) | (register, 0x4068, 8), (const, 0x20, 4) | inferred |
| 494 | 0x344d0c | (register, 0x4060, 4) = subpiece((unique, 0x10000a14, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x10000a14, 8), (const, 0x0, 4) | inferred |
| 495 | 0x344d0c | (unique, 0x10000a14, 8) = int_right((register, 0x4060, 8), (const, 0x20, 4)) | (unique, 0x10000a14, 8) | (register, 0x4060, 8), (const, 0x20, 4) | inferred |
| 496 | 0x344d10 | (register, 0x4048, 4) = subpiece((unique, 0x10000a1c, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000a1c, 8), (const, 0x0, 4) | inferred |
| 497 | 0x344d10 | (unique, 0x10000a1c, 8) = int_right((register, 0x4048, 8), (const, 0x20, 4)) | (unique, 0x10000a1c, 8) | (register, 0x4048, 8), (const, 0x20, 4) | inferred |
| 498 | 0x344d14 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (register, 0x4050, 4) | inferred |
| 499 | 0x344d14 | (register, 0x4050, 4) = int_div((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x3447f4\n0x344860"]
    BB1["Block 1\n0x344890\n0x344898"]
    BB2["Block 2\n0x344864\n0x34486c"]
    BB3["Block 3\n0x34486c\n0x34486c"]
    BB4["Block 4\n0x34486c\n0x344874"]
    BB5["Block 5\n0x344874\n0x344874"]
    BB6["Block 6\n0x344874\n0x34488c"]
    BB7["Block 7\n0x34489c\n0x3448b4"]
    BB8["Block 8\n0x344d6c\n0x344d70"]
    BB9["Block 9\n0x344d74\n0x344d80"]
    BB10["Block 10\n0x344d84\n0x344da8"]
    BB11["Block 11\n0x344da8\n0x344da8"]
    BB12["Block 12\n0x344da8\n0x344dbc"]
    BB13["Block 13\n0x344dbc\n0x344dbc"]
    BB14["Block 14\n0x344dbc\n0x344dc8"]
    BB15["Block 15\n0x3448b8\n0x3448c0"]
    BB16["Block 16\n0x344dd0\n0x344dd4"]
    BB17["Block 17\n0x344dd8\n0x344e44"]
    BB18["Block 18\n0x344e48\n0x3450a0"]
    BB19["Block 19\n0x3450a0\n0x3450a0"]
    BB20["Block 20\n0x3450a0\n0x3450b4"]
    BB21["Block 21\n0x3450b4\n0x3450b4"]
    BB22["Block 22\n0x3450b4\n0x3450c0"]
    BB23["Block 23\n0x3448c4\n0x3448cc"]
    BB24["Block 24\n0x3451ac\n0x3451d0"]
    BB25["Block 25\n0x3448d0\n0x3448d4"]
    BB26["Block 26\n0x3448d8\n0x344944"]
    BB27["Block 27\n0x344948\n0x34495c"]
    BB28["Block 28\n0x344a2c\n0x344a84"]
    BB29["Block 29\n0x344960\n0x344a28"]
    BB30["Block 30\n0x344a88\n0x344d48"]
    BB31["Block 31\n0x344d48\n0x344d48"]
    BB32["Block 32\n0x344d48\n0x344d54"]
    BB33["Block 33\n0x344d54\n0x344d54"]
    BB34["Block 34\n0x344d54\n0x344d64"]
    BB35["Block 35\n0x3450c4\n0x3450c8"]
    BB36["Block 36\n0x3450cc\n0x3450d4"]
    BB37["Block 37\n0x3450d8\n0x3450f4"]
    BB38["Block 38\n0x3450f8\n0x3450f8"]
    BB39["Block 39\n0x3450fc\n0x345104"]
    BB40["Block 40\n0x345108\n0x345108"]
    BB41["Block 41\n0x34510c\n0x345128"]
    BB42["Block 42\n0x34512c\n0x34512c"]
    BB43["Block 43\n0x345130\n0x345130"]
    BB44["Block 44\n0x345144\n0x345160"]
    BB45["Block 45\n0x345164\n0x345168"]
    BB46["Block 46\n0x34516c\n0x34516c"]
    BB47["Block 47\n0x345170\n0x345188"]
    BB48["Block 48\n0x34518c\n0x34519c"]
    BB49["Block 49\n0x3451a0\n0x3451a8"]
    BB50["Block 50\n0x3451b0\n0x3451d0"]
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
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB35
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB18
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB27
    BB35 -->|"branch false"| BB50
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB38
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3447f4 | 0x344860 | 0 | 2 |
| 1 | 0x344890 | 0x344898 | 1 | 1 |
| 2 | 0x344864 | 0x34486c | 1 | 2 |
| 3 | 0x34486c | 0x34486c | 1 | 1 |
| 4 | 0x34486c | 0x344874 | 2 | 2 |
| 5 | 0x344874 | 0x344874 | 1 | 1 |
| 6 | 0x344874 | 0x34488c | 2 | 1 |
| 7 | 0x34489c | 0x3448b4 | 2 | 2 |
| 8 | 0x344d6c | 0x344d70 | 1 | 2 |
| 9 | 0x344d74 | 0x344d80 | 1 | 1 |
| 10 | 0x344d84 | 0x344da8 | 2 | 2 |
| 11 | 0x344da8 | 0x344da8 | 1 | 1 |
| 12 | 0x344da8 | 0x344dbc | 2 | 2 |
| 13 | 0x344dbc | 0x344dbc | 1 | 1 |
| 14 | 0x344dbc | 0x344dc8 | 2 | 2 |
| 15 | 0x3448b8 | 0x3448c0 | 1 | 2 |
| 16 | 0x344dd0 | 0x344dd4 | 1 | 2 |
| 17 | 0x344dd8 | 0x344e44 | 1 | 1 |
| 18 | 0x344e48 | 0x3450a0 | 2 | 2 |
| 19 | 0x3450a0 | 0x3450a0 | 1 | 1 |
| 20 | 0x3450a0 | 0x3450b4 | 2 | 2 |
| 21 | 0x3450b4 | 0x3450b4 | 1 | 1 |
| 22 | 0x3450b4 | 0x3450c0 | 2 | 2 |
| 23 | 0x3448c4 | 0x3448cc | 1 | 2 |
| 24 | 0x3451ac | 0x3451d0 | 1 | 0 |
| 25 | 0x3448d0 | 0x3448d4 | 1 | 2 |
| 26 | 0x3448d8 | 0x344944 | 1 | 1 |
| 27 | 0x344948 | 0x34495c | 2 | 2 |
| 28 | 0x344a2c | 0x344a84 | 1 | 1 |
| 29 | 0x344960 | 0x344a28 | 1 | 1 |
| 30 | 0x344a88 | 0x344d48 | 2 | 2 |
| 31 | 0x344d48 | 0x344d48 | 1 | 1 |
| 32 | 0x344d48 | 0x344d54 | 2 | 2 |
| 33 | 0x344d54 | 0x344d54 | 1 | 1 |
| 34 | 0x344d54 | 0x344d64 | 2 | 2 |
| 35 | 0x3450c4 | 0x3450c8 | 6 | 2 |
| 36 | 0x3450cc | 0x3450d4 | 1 | 2 |
| 37 | 0x3450d8 | 0x3450f4 | 1 | 1 |
| 38 | 0x3450f8 | 0x3450f8 | 2 | 2 |
| 39 | 0x3450fc | 0x345104 | 1 | 2 |
| 40 | 0x345108 | 0x345108 | 1 | 2 |
| 41 | 0x34510c | 0x345128 | 1 | 2 |
| 42 | 0x34512c | 0x34512c | 1 | 2 |
| 43 | 0x345130 | 0x345130 | 1 | 2 |
| 44 | 0x345144 | 0x345160 | 2 | 2 |
| 45 | 0x345164 | 0x345168 | 1 | 2 |
| 46 | 0x34516c | 0x34516c | 6 | 1 |
| 47 | 0x345170 | 0x345188 | 2 | 2 |
| 48 | 0x34518c | 0x34519c | 3 | 2 |
| 49 | 0x3451a0 | 0x3451a8 | 2 | 1 |
| 50 | 0x3451b0 | 0x3451d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x3447f4\n0x344863"]
    BB1["Block 1\n0x344864\n0x34488f"]
    BB2["Block 2\n0x344890\n0x34489b"]
    BB3["Block 3\n0x34489c\n0x3448b7"]
    BB4["Block 4\n0x3448b8\n0x3448c3"]
    BB5["Block 5\n0x3448c4\n0x3448cf"]
    BB6["Block 6\n0x3448d0\n0x3448d7"]
    BB7["Block 7\n0x3448d8\n0x344947"]
    BB8["Block 8\n0x344948\n0x34495f"]
    BB9["Block 9\n0x344960\n0x344a2b"]
    BB10["Block 10\n0x344a2c\n0x344a87"]
    BB11["Block 11\n0x344a88\n0x344d67"]
    BB12["Block 12\n0x344d68\n0x344d6b"]
    BB13["Block 13\n0x344d6c\n0x344d73"]
    BB14["Block 14\n0x344d74\n0x344d83"]
    BB15["Block 15\n0x344d84\n0x344dcb"]
    BB16["Block 16\n0x344dcc\n0x344dcf"]
    BB17["Block 17\n0x344dd0\n0x344dd7"]
    BB18["Block 18\n0x344dd8\n0x344e47"]
    BB19["Block 19\n0x344e48\n0x3450c3"]
    BB20["Block 20\n0x3450c4\n0x3450cb"]
    BB21["Block 21\n0x3450cc\n0x3450d7"]
    BB22["Block 22\n0x3450d8\n0x3450f7"]
    BB23["Block 23\n0x3450f8\n0x3450fb"]
    BB24["Block 24\n0x3450fc\n0x345107"]
    BB25["Block 25\n0x345108\n0x34510b"]
    BB26["Block 26\n0x34510c\n0x34512b"]
    BB27["Block 27\n0x34512c\n0x34512f"]
    BB28["Block 28\n0x345130\n0x345133"]
    BB29["Block 29\n0x345134\n0x345137"]
    BB30["Block 30\n0x345138\n0x345143"]
    BB31["Block 31\n0x345144\n0x345163"]
    BB32["Block 32\n0x345164\n0x34516b"]
    BB33["Block 33\n0x34516c\n0x34516f"]
    BB34["Block 34\n0x345170\n0x34518b"]
    BB35["Block 35\n0x34518c\n0x34519f"]
    BB36["Block 36\n0x3451a0\n0x3451ab"]
    BB37["Block 37\n0x3451ac\n0x3451af"]
    BB38["Block 38\n0x3451b0\n0x3451d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB37
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB35
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB23
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3447f4 | 0x344863 | 28 |
| 1 | 0x344864 | 0x34488f | 11 |
| 2 | 0x344890 | 0x34489b | 3 |
| 3 | 0x34489c | 0x3448b7 | 7 |
| 4 | 0x3448b8 | 0x3448c3 | 3 |
| 5 | 0x3448c4 | 0x3448cf | 3 |
| 6 | 0x3448d0 | 0x3448d7 | 2 |
| 7 | 0x3448d8 | 0x344947 | 28 |
| 8 | 0x344948 | 0x34495f | 6 |
| 9 | 0x344960 | 0x344a2b | 51 |
| 10 | 0x344a2c | 0x344a87 | 23 |
| 11 | 0x344a88 | 0x344d67 | 184 |
| 12 | 0x344d68 | 0x344d6b | 1 |
| 13 | 0x344d6c | 0x344d73 | 2 |
| 14 | 0x344d74 | 0x344d83 | 4 |
| 15 | 0x344d84 | 0x344dcb | 18 |
| 16 | 0x344dcc | 0x344dcf | 1 |
| 17 | 0x344dd0 | 0x344dd7 | 2 |
| 18 | 0x344dd8 | 0x344e47 | 28 |
| 19 | 0x344e48 | 0x3450c3 | 159 |
| 20 | 0x3450c4 | 0x3450cb | 2 |
| 21 | 0x3450cc | 0x3450d7 | 3 |
| 22 | 0x3450d8 | 0x3450f7 | 8 |
| 23 | 0x3450f8 | 0x3450fb | 1 |
| 24 | 0x3450fc | 0x345107 | 3 |
| 25 | 0x345108 | 0x34510b | 1 |
| 26 | 0x34510c | 0x34512b | 8 |
| 27 | 0x34512c | 0x34512f | 1 |
| 28 | 0x345130 | 0x345133 | 1 |
| 29 | 0x345134 | 0x345137 | 1 |
| 30 | 0x345138 | 0x345143 | 3 |
| 31 | 0x345144 | 0x345163 | 8 |
| 32 | 0x345164 | 0x34516b | 2 |
| 33 | 0x34516c | 0x34516f | 1 |
| 34 | 0x345170 | 0x34518b | 7 |
| 35 | 0x34518c | 0x34519f | 5 |
| 36 | 0x3451a0 | 0x3451ab | 3 |
| 37 | 0x3451ac | 0x3451af | 1 |
| 38 | 0x3451b0 | 0x3451d3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 7 | 8 |
| 8 | 9 |
| 7 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 39 | 46 |
| 46 | 47 |
| 38 | 48 |
| 36 | 49 |
| 35 | 50 |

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
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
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
| call_arg | callee: (ram, 0x322870, 8) |
| call_arg | callee: (ram, 0x32a430, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    dxtSwizzler_CreateUncompressedTexture32["dxtSwizzler_CreateUncompressedTexture32"]
    ConvertDXTToRaw8888_caller["ConvertDXTToRaw8888"]
    ConvertDXTToRaw8888_caller --> dxtSwizzler_CreateUncompressedTexture32
    malloc_callee["malloc"]
    dxtSwizzler_CreateUncompressedTexture32 -->|"call"| malloc_callee
    malloc_callee["malloc"]
    dxtSwizzler_CreateUncompressedTexture32 -->|"call"| malloc_callee
    OrBlockToPixels_unsigned_int__callee["OrBlockToPixels<unsigned_int>"]
    dxtSwizzler_CreateUncompressedTexture32 -->|"call"| OrBlockToPixels_unsigned_int__callee
    dxtSwizzler_DecodeDXTColorBlock8888_callee["dxtSwizzler_DecodeDXTColorBlock8888"]
    dxtSwizzler_CreateUncompressedTexture32 -->|"call"| dxtSwizzler_DecodeDXTColorBlock8888_callee
    OrBlockToPixels_unsigned_int__callee["OrBlockToPixels<unsigned_int>"]
    dxtSwizzler_CreateUncompressedTexture32 -->|"call"| OrBlockToPixels_unsigned_int__callee
    free_callee["free"]
    dxtSwizzler_CreateUncompressedTexture32 -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertDXTToRaw8888` | `—` | `0x3455e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x344830` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x344880` | No | Yes | malloc |
| `OrBlockToPixels<unsigned_int>` | `—` | `0x322870` | `0x344d34` | No | Yes | OrBlockToPixels<unsigned_int> |
| `dxtSwizzler_DecodeDXTColorBlock8888` | `—` | `0x32a430` | `0x344da0` | No | Yes | dxtSwizzler_DecodeDXTColorBlock8888 |
| `OrBlockToPixels<unsigned_int>` | `—` | `0x322870` | `0x345094` | No | Yes | OrBlockToPixels<unsigned_int> |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3451a4` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867110` | — | — | INDIRECTION | No | Yes |
| `0x888dd8` | — | — | DATA | No | Yes |
| `0x34561c` | ConvertDXTToRaw8888 | — | UNCONDITIONAL_CALL | Yes | Yes |
