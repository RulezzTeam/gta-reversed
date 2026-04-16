# Function: `_rwPalQuantMatchImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33c920` |
| **Signature** | `void _rwPalQuantMatchImage(RwUInt8 * dstpixels, RwInt32 dststride, RwInt32 dstdepth, RwBool dstPacked, rwPalQuant * pq, RwImage * img)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 225 |
| **Body Range** | `0x33c920` .. `0x33cca3` |

## Function Metadata

**Comment:**

palquant.cpp:931
DWARF DIE: d4f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33c920
 * Signature: void _rwPalQuantMatchImage(RwUInt8 * dstpixels, RwInt32 dststride, RwInt32 dstdepth, RwBool dstPacked, rwPalQuant * pq, RwImage * img)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: byte | byte
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 * TYPE: rwPalQuant * | rwPalQuant
 * TYPE: RwImage * | RwImage
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* palquant.cpp:931
   DWARF DIE: d4f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwPalQuantMatchImage
               (RwUInt8 *dstpixels,RwInt32 dststride,RwInt32 dstdepth,RwBool dstPacked,
               rwPalQuant *pq,RwImage *img)

{
  RwRGBA *pRVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  RwUInt8 *pRVar6;
  int iVar7;
  RwRGBA *pRVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong uVar15;
  
                    /* Unresolved local var: RwUInt8 * pixels@[???]
                       Unresolved local var: RwUInt32 height@[???]
                       Unresolved local var: RwUInt32 width@[???]
                       Unresolved local var: RwUInt32 x@[???]
                       Unresolved local var: OctantMap Octs@[???]
                       Unresolved local var: RwUInt8 * dstLinePixels@[???]
                       Unresolved local var: RwUInt32 stride@[???]
                       Unresolved local var: RwUInt32 maxcol@[???]
                       Unresolved local var: RwUInt8 nodeIndex@[???] */
  iVar7 = img->depth;
  uVar2 = img->stride;
  pRVar6 = img->cpPixels;
  if ((dstdepth != 4) || (dstPacked == 0)) {
    if (iVar7 != 4) {
      if (iVar7 == 0x20) {
        iVar7 = img->height;
        if (iVar7 == 0) {
          return;
        }
        do {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwRGBA * srcLinePixels@[???] */
          iVar3 = img->width;
          iVar7 = iVar7 + -1;
          if (iVar3 != 0) {
            lVar10 = 0;
            lVar9 = 0;
            do {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: RwRGBA * color@[???]
                       Begin: inline OctantMap GetOctAdr(RwRGBA * c)
                       Unresolved local var: int cs@[???] */
              pbVar14 = pRVar6 + lVar9;
              uVar12 = *(long *)((long)splice + ((ulong)pbVar14[1] & 0xf8)) << 2 |
                       *(long *)((long)splice + ((ulong)*pbVar14 & 0xf8)) << 3 |
                       *(long *)((long)splice + ((ulong)pbVar14[2] & 0xf8)) << 1 |
                       *(ulong *)((long)splice + ((ulong)pbVar14[3] & 0xf8));
                    /* Begin: inline RwUInt8 GetIndex(OctNode * root, OctantMap Octs, int depth) */
              lVar9 = lVar9 + 4;
              dstpixels[lVar10] =
                   *(RwUInt8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)((long)pq->root +
                                                                      (uVar12 & 0xf) * 8) +
                                                            (uVar12 >> 4 & 0xf) * 8) +
                                                  (uVar12 >> 8 & 0xf) * 8) +
                                        (uVar12 >> 0xc & 0xf) * 8) + (uVar12 >> 0x10 & 0xf) * 8) +
                    0x18);
              lVar10 = lVar10 + 1;
            } while (iVar3 != (int)lVar10);
          }
          pRVar6 = pRVar6 + uVar2;
          dstpixels = dstpixels + dststride;
        } while (iVar7 != 0);
        return;
      }
      if (iVar7 != 8) {
        return;
      }
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: RwRGBA * palette@[???] */
    iVar7 = img->height;
    if (iVar7 == 0) {
      return;
    }
    pRVar8 = img->palette;
    do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RwUInt8 * srcLinePixels@[???] */
      iVar3 = img->width;
      iVar7 = iVar7 + -1;
      if (iVar3 != 0) {
        lVar9 = 0;
        do {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: RwRGBA * color@[???] */
                    /* Begin: inline OctantMap GetOctAdr(RwRGBA * c)
                       Unresolved local var: int cs@[???] */
          pRVar1 = pRVar8 + pRVar6[lVar9];
          uVar12 = *(long *)((long)splice +
                            ((ulong)(pRVar1->super_RwRGBA_Base).field_0.field_0.green & 0xf8)) << 2
                   | *(long *)((long)splice +
                              ((ulong)(pRVar1->super_RwRGBA_Base).field_0.field_0.red & 0xf8)) << 3
                   | *(long *)((long)splice +
                              ((ulong)(pRVar1->super_RwRGBA_Base).field_0.field_0.blue & 0xf8)) << 1
                   | *(ulong *)((long)splice +
                               ((ulong)(pRVar1->super_RwRGBA_Base).field_0.field_0.alpha & 0xf8));
                    /* Begin: inline RwUInt8 GetIndex(OctNode * root, OctantMap Octs, int depth) */
          dstpixels[lVar9] =
               *(RwUInt8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)((long)pq->root +
                                                                  (uVar12 & 0xf) * 8) +
                                                        (uVar12 >> 4 & 0xf) * 8) +
                                              (uVar12 >> 8 & 0xf) * 8) + (uVar12 >> 0xc & 0xf) * 8)
                          + (uVar12 >> 0x10 & 0xf) * 8) + 0x18);
          lVar9 = lVar9 + 1;
        } while (iVar3 != (int)lVar9);
      }
      pRVar6 = pRVar6 + uVar2;
      dstpixels = dstpixels + dststride;
    } while (iVar7 != 0);
    return;
  }
  if (iVar7 != 4) {
    if (iVar7 == 0x20) {
      iVar7 = img->height;
      if (iVar7 == 0) {
        return;
      }
      do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRGBA * srcLinePixels@[???] */
        uVar4 = img->width;
        iVar7 = iVar7 + -1;
        if (uVar4 != 0) {
          lVar9 = 0;
          uVar11 = 0;
          pbVar14 = dstpixels;
          do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwRGBA * color@[???]
                       Begin: inline OctantMap GetOctAdr(RwRGBA * c)
                       Unresolved local var: int cs@[???] */
            pbVar13 = pRVar6 + lVar9;
            uVar12 = *(long *)((long)splice + ((ulong)pbVar13[1] & 0xf8)) << 2 |
                     *(long *)((long)splice + ((ulong)*pbVar13 & 0xf8)) << 3 |
                     *(long *)((long)splice + ((ulong)pbVar13[2] & 0xf8)) << 1 |
                     *(ulong *)((long)splice + ((ulong)pbVar13[3] & 0xf8));
                    /* Begin: inline RwUInt8 GetIndex(OctNode * root, OctantMap Octs, int depth) */
            bVar5 = *(byte *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)((long)pq->root +
                                                                               (uVar12 & 0xf) * 8) +
                                                                     (uVar12 >> 4 & 0xf) * 8) +
                                                           (uVar12 >> 8 & 0xf) * 8) +
                                                 (uVar12 >> 0xc & 0xf) * 8) +
                                       (uVar12 >> 0x10 & 0xf) * 8) + 0x18);
            if ((uVar11 & 1) == 0) {
              *pbVar14 = *pbVar14 & 0xf0 | bVar5 & 0xf;
              pbVar13 = pbVar14;
            }
            else {
              pbVar13 = pbVar14 + 1;
              *pbVar14 = *pbVar14 & 0xf | bVar5 << 4;
            }
            uVar11 = uVar11 + 1;
            lVar9 = lVar9 + 4;
            pbVar14 = pbVar13;
          } while (uVar4 != uVar11);
        }
        pRVar6 = pRVar6 + uVar2;
        dstpixels = dstpixels + dststride;
      } while (iVar7 != 0);
      return;
    }
    if (iVar7 != 8) {
      return;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRGBA * palette@[???] */
  iVar7 = img->height;
  if (iVar7 != 0) {
    pRVar8 = img->palette;
    do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * srcLinePixels@[???] */
      iVar3 = img->width;
      iVar7 = iVar7 + -1;
      if (iVar3 != 0) {
        uVar12 = 0;
        pbVar14 = dstpixels;
        do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwRGBA * color@[???] */
                    /* Begin: inline OctantMap GetOctAdr(RwRGBA * c)
                       Unresolved local var: int cs@[???] */
          pRVar1 = pRVar8 + pRVar6[uVar12];
          uVar15 = *(long *)((long)splice +
                            ((ulong)(pRVar1->super_RwRGBA_Base).field_0.field_0.green & 0xf8)) << 2
                   | *(long *)((long)splice +
                              ((ulong)(pRVar1->super_RwRGBA_Base).field_0.field_0.red & 0xf8)) << 3
                   | *(long *)((long)splice +
                              ((ulong)(pRVar1->super_RwRGBA_Base).field_0.field_0.blue & 0xf8)) << 1
                   | *(ulong *)((long)splice +
                               ((ulong)(pRVar1->super_RwRGBA_Base).field_0.field_0.alpha & 0xf8));
                    /* Begin: inline RwUInt8 GetIndex(OctNode * root, OctantMap Octs, int depth) */
          bVar5 = *(byte *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)((long)pq->root +
                                                                             (uVar15 & 0xf) * 8) +
                                                                   (uVar15 >> 4 & 0xf) * 8) +
                                                         (uVar15 >> 8 & 0xf) * 8) +
                                               (uVar15 >> 0xc & 0xf) * 8) +
                                     (uVar15 >> 0x10 & 0xf) * 8) + 0x18);
          if ((uVar12 & 1) == 0) {
            *pbVar14 = *pbVar14 & 0xf0 | bVar5 & 0xf;
            pbVar13 = pbVar14;
          }
          else {
            pbVar13 = pbVar14 + 1;
            *pbVar14 = *pbVar14 & 0xf | bVar5 << 4;
          }
          uVar12 = uVar12 + 1;
          pbVar14 = pbVar13;
        } while (iVar3 != (int)uVar12);
      }
      pRVar6 = pRVar6 + uVar2;
      dstpixels = dstpixels + dststride;
    } while (iVar7 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33c920` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x33c920` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x33c920` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4028, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33c920` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33c920` | **INT_ZEXT** | `(unique, 0x10000347, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x33c920` | **INT_ZEXT** | `(unique, 0x1000034f, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x33c920` | **INT_ZEXT** | `(unique, 0x10000357, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x33c920` | **INT_ZEXT** | `(unique, 0x1000035f, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x33c924` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x33c924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x33c928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 11 | `0x33c92c` | **CBRANCH** | `` | `(ram, 0x33ca2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x33c930` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x33c930` | **CBRANCH** | `` | `(ram, 0x33ca2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x33c934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 15 | `0x33c938` | **CBRANCH** | `` | `(ram, 0x33c94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33c93c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 17 | `0x33c940` | **CBRANCH** | `` | `(ram, 0x33cb04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33c944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 19 | `0x33c948` | **CBRANCH** | `` | `(ram, 0x33cca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x33c94c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x33c94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x33c950` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x33c950` | **CBRANCH** | `` | `(ram, 0x33cca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x33c954` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x33c954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33c95c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x33c964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x33c964` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x33c964` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x33c964` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x33c964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x33c968` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x33c96c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x33c96c` | **CBRANCH** | `` | `(ram, 0x33ca1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x33c970` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x33c974` | **COPY** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x33c978` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x33c978` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x33c978` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x33c978` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x33c978` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000387, 8), (unique, 0x1000038f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x33c97c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x33c980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x33c980` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x33c980` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x33c980` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x33c980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x33c980` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x33c984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 50 | `0x33c984` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x33c984` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x33c984` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x33c984` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x33c984` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x33c988` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x33c988` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x33c988` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x33c988` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x33c988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x33c988` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x33c98c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x33c98c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x33c98c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x33c98c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x33c98c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000537, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x33c98c` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x33c990` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Bitwise AND |
| 68 | `0x33c994` | **INT_AND** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xf8, 8)` | Bitwise AND |
| 69 | `0x33c998` | **INT_ADD** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8), (register, 0x4008, 8)` | Integer addition |
| 70 | `0x33c998` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x33c998` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x33c998` | **CAST** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 73 | `0x33c998` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000547, 8)` | Type cast without changing bit representation |
| 74 | `0x33c99c` | **INT_AND** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xf8, 8)` | Bitwise AND |
| 75 | `0x33c9a0` | **INT_ADD** | `(unique, 0x10000557, 8)` | `(unique, 0x1000054f, 8), (register, 0x4090, 8)` | Integer addition |
| 76 | `0x33c9a0` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x33c9a0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x33c9a0` | **CAST** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 79 | `0x33c9a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000557, 8)` | Type cast without changing bit representation |
| 80 | `0x33c9a4` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xf8, 8)` | Bitwise AND |
| 81 | `0x33c9a8` | **INT_ADD** | `(unique, 0x10000567, 8)` | `(unique, 0x1000055f, 8), (register, 0x4010, 8)` | Integer addition |
| 82 | `0x33c9a8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x33c9a8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x33c9a8` | **CAST** | `(unique, 0x1000055f, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 85 | `0x33c9a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000567, 8)` | Type cast without changing bit representation |
| 86 | `0x33c9ac` | **INT_ADD** | `(unique, 0x10000577, 8)` | `(unique, 0x1000056f, 8), (register, 0x4088, 8)` | Integer addition |
| 87 | `0x33c9ac` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x33c9ac` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x33c9ac` | **CAST** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 90 | `0x33c9ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000577, 8)` | Type cast without changing bit representation |
| 91 | `0x33c9b0` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Left bit shift |
| 92 | `0x33c9b4` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x3, 4)` | Left bit shift |
| 93 | `0x33c9b4` | **INT_OR** | `(register, 0x4090, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 94 | `0x33c9b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x33c9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x33c9bc` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4010, 8), (const, 0x1, 4)` | Left bit shift |
| 97 | `0x33c9bc` | **INT_OR** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 98 | `0x33c9c0` | **INT_OR** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | Bitwise OR |
| 99 | `0x33c9c4` | **INT_AND** | `(register, 0x4090, 8)` | `(register, 0x4088, 8), (const, 0xf, 8)` | Bitwise AND |
| 100 | `0x33c9c8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Integer multiplication |
| 101 | `0x33c9c8` | **INT_ADD** | `(unique, 0x10000587, 8)` | `(unique, 0x1000057f, 8), (unique, 0xda00, 8)` | Integer addition |
| 102 | `0x33c9c8` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x33c9c8` | **CAST** | `(unique, 0x1000057f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 104 | `0x33c9c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000587, 8)` | Type cast without changing bit representation |
| 105 | `0x33c9cc` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 106 | `0x33c9cc` | **INT_AND** | `(register, 0x4008, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 107 | `0x33c9d0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 108 | `0x33c9d0` | **INT_ADD** | `(unique, 0x1000058f, 8)` | `(register, 0x4090, 8), (unique, 0xda00, 8)` | Integer addition |
| 109 | `0x33c9d0` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x33c9d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000058f, 8)` | Type cast without changing bit representation |
| 111 | `0x33c9d4` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4088, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 112 | `0x33c9d4` | **INT_AND** | `(register, 0x4008, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 113 | `0x33c9d8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 114 | `0x33c9d8` | **INT_ADD** | `(unique, 0x10000597, 8)` | `(register, 0x4090, 8), (unique, 0xda00, 8)` | Integer addition |
| 115 | `0x33c9d8` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x33c9d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000597, 8)` | Type cast without changing bit representation |
| 117 | `0x33c9dc` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4088, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 118 | `0x33c9dc` | **INT_AND** | `(register, 0x4008, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 119 | `0x33c9e0` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4088, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 120 | `0x33c9e0` | **INT_AND** | `(register, 0x4088, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 121 | `0x33c9e4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 122 | `0x33c9e4` | **INT_ADD** | `(unique, 0x1000059f, 8)` | `(register, 0x4090, 8), (unique, 0xda00, 8)` | Integer addition |
| 123 | `0x33c9e4` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x33c9e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000059f, 8)` | Type cast without changing bit representation |
| 125 | `0x33c9e8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8)` | Integer multiplication |
| 126 | `0x33c9e8` | **INT_ADD** | `(unique, 0x100005a7, 8)` | `(register, 0x4090, 8), (unique, 0xda00, 8)` | Integer addition |
| 127 | `0x33c9e8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x33c9e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005a7, 8)` | Type cast without changing bit representation |
| 129 | `0x33c9ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 130 | `0x33c9f0` | **INT_ADD** | `(unique, 0x100005af, 8)` | `(register, 0x4088, 8), (const, 0x18, 8)` | Integer addition |
| 131 | `0x33c9f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x33c9f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005af, 8)` | Type cast without changing bit representation |
| 133 | `0x33c9f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x33c9f4` | **CBRANCH** | `` | `(ram, 0x33ca04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x33c9f4` | **INT_AND** | `(unique, 0x10000034, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Bitwise AND |
| 136 | `0x33c9f8` | **INT_AND** | `(unique, 0x100000d5, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 137 | `0x33c9f8` | **INT_AND** | `(unique, 0x100000d4, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 138 | `0x33c9f8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000d4, 1), (unique, 0x100000d5, 1)` | Bitwise OR |
| 139 | `0x33c9fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 140 | `0x33ca00` | **BRANCH** | `` | `(ram, 0x33ca10, 1)` | Unconditional jump to target address |
| 141 | `0x33ca00` | **COPY** | `(unique, 0x1000037f, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 142 | `0x33ca08` | **INT_AND** | `(unique, 0x100000e5, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 143 | `0x33ca08` | **INT_OR** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000e5, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 144 | `0x33ca08` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Left bit shift |
| 145 | `0x33ca0c` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x33ca0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x100000e4, 1)` | Store value to memory address |
| 147 | `0x33ca10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 148 | `0x33ca10` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000037f, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x33ca14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4078, 4)` | Integer inequality comparison (!=) |
| 150 | `0x33ca14` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x33ca18` | **CBRANCH** | `` | `(ram, 0x33c978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x33ca18` | **COPY** | `(unique, 0x1000038f, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 153 | `0x33ca1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000347, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x33ca20` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x33ca24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x33ca24` | **CBRANCH** | `` | `(ram, 0x33c964, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 157 | `0x33ca2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 158 | `0x33ca30` | **CBRANCH** | `` | `(ram, 0x33ca44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x33ca34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 160 | `0x33ca38` | **CBRANCH** | `` | `(ram, 0x33cbe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x33ca3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 162 | `0x33ca40` | **CBRANCH** | `` | `(ram, 0x33cca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x33ca44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x33ca44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x33ca48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x33ca48` | **CBRANCH** | `` | `(ram, 0x33cca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x33ca4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x33ca4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x33ca54` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 170 | `0x33ca5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x33ca5c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x33ca5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x33ca5c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x33ca5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x33ca60` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 176 | `0x33ca64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x33ca64` | **CBRANCH** | `` | `(ram, 0x33caf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x33ca68` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 179 | `0x33ca6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x33ca6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 181 | `0x33ca6c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x33ca6c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x33ca70` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x33ca74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x33ca74` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x33ca74` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x33ca74` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x33ca74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x33ca74` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x33ca78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 191 | `0x33ca78` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x33ca78` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x33ca78` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x33ca78` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x33ca78` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x33ca7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x33ca7c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x33ca7c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x33ca7c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x33ca7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x33ca7c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x33ca80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x33ca80` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x33ca80` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x33ca80` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x33ca80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000427, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x33ca80` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x33ca84` | **INT_AND** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xf8, 8)` | Bitwise AND |
| 209 | `0x33ca88` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xf8, 8)` | Bitwise AND |
| 210 | `0x33ca8c` | **INT_ADD** | `(unique, 0x10000437, 8)` | `(unique, 0x1000042f, 8), (register, 0x4090, 8)` | Integer addition |
| 211 | `0x33ca8c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 212 | `0x33ca8c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x33ca8c` | **CAST** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 214 | `0x33ca8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000437, 8)` | Type cast without changing bit representation |
| 215 | `0x33ca90` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Bitwise AND |
| 216 | `0x33ca94` | **INT_ADD** | `(unique, 0x10000447, 8)` | `(unique, 0x1000043f, 8), (register, 0x4088, 8)` | Integer addition |
| 217 | `0x33ca94` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 218 | `0x33ca94` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x33ca94` | **CAST** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 220 | `0x33ca94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000447, 8)` | Type cast without changing bit representation |
| 221 | `0x33ca98` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xf8, 8)` | Bitwise AND |
| 222 | `0x33ca9c` | **INT_ADD** | `(unique, 0x10000457, 8)` | `(unique, 0x1000044f, 8), (register, 0x4008, 8)` | Integer addition |
| 223 | `0x33ca9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 224 | `0x33ca9c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x33ca9c` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 226 | `0x33ca9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 227 | `0x33caa0` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (register, 0x4080, 8)` | Integer addition |
| 228 | `0x33caa0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 229 | `0x33caa0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x33caa0` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 231 | `0x33caa0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 232 | `0x33caa4` | **INT_LEFT** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Left bit shift |
| 233 | `0x33caa8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4088, 8), (const, 0x3, 4)` | Left bit shift |
| 234 | `0x33caa8` | **INT_OR** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 235 | `0x33caac` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x33caac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x33cab0` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4008, 8), (const, 0x1, 4)` | Left bit shift |
| 238 | `0x33cab0` | **INT_OR** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 239 | `0x33cab4` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8)` | Bitwise OR |
| 240 | `0x33cab8` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0xf, 8)` | Bitwise AND |
| 241 | `0x33cabc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8)` | Integer multiplication |
| 242 | `0x33cabc` | **INT_ADD** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (unique, 0xda00, 8)` | Integer addition |
| 243 | `0x33cabc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x33cabc` | **CAST** | `(unique, 0x1000046f, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 245 | `0x33cabc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000477, 8)` | Type cast without changing bit representation |
| 246 | `0x33cac0` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 247 | `0x33cac0` | **INT_AND** | `(register, 0x4090, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 248 | `0x33cac4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Integer multiplication |
| 249 | `0x33cac4` | **INT_ADD** | `(unique, 0x1000047f, 8)` | `(register, 0x4088, 8), (unique, 0xda00, 8)` | Integer addition |
| 250 | `0x33cac4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 251 | `0x33cac4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 252 | `0x33cac8` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 253 | `0x33cac8` | **INT_AND** | `(register, 0x4090, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 254 | `0x33cacc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Integer multiplication |
| 255 | `0x33cacc` | **INT_ADD** | `(unique, 0x10000487, 8)` | `(register, 0x4088, 8), (unique, 0xda00, 8)` | Integer addition |
| 256 | `0x33cacc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 257 | `0x33cacc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 258 | `0x33cad0` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 259 | `0x33cad0` | **INT_AND** | `(register, 0x4090, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 260 | `0x33cad4` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 261 | `0x33cad4` | **INT_AND** | `(register, 0x4080, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 262 | `0x33cad8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Integer multiplication |
| 263 | `0x33cad8` | **INT_ADD** | `(unique, 0x1000048f, 8)` | `(register, 0x4088, 8), (unique, 0xda00, 8)` | Integer addition |
| 264 | `0x33cad8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 265 | `0x33cad8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000048f, 8)` | Type cast without changing bit representation |
| 266 | `0x33cadc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Integer multiplication |
| 267 | `0x33cadc` | **INT_ADD** | `(unique, 0x10000497, 8)` | `(register, 0x4088, 8), (unique, 0xda00, 8)` | Integer addition |
| 268 | `0x33cadc` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 269 | `0x33cadc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 270 | `0x33cae0` | **INT_ADD** | `(unique, 0x1000049f, 8)` | `(register, 0x4080, 8), (const, 0x18, 8)` | Integer addition |
| 271 | `0x33cae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x33cae0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049f, 8)` | Type cast without changing bit representation |
| 273 | `0x33cae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x33cae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 275 | `0x33cae8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 276 | `0x33caec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4078, 4)` | Integer inequality comparison (!=) |
| 277 | `0x33caec` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x33caf0` | **CBRANCH** | `` | `(ram, 0x33ca6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x33caf4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x1000034f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x33caf8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x33cafc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x33cafc` | **CBRANCH** | `` | `(ram, 0x33ca5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 283 | `0x33cb04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x33cb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x33cb08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 286 | `0x33cb08` | **CBRANCH** | `` | `(ram, 0x33cca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x33cb10` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 288 | `0x33cb18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x33cb18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x33cb18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x33cb18` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x33cb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x33cb1c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 294 | `0x33cb20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x33cb20` | **CBRANCH** | `` | `(ram, 0x33cbd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x33cb24` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 297 | `0x33cb28` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x33cb2c` | **COPY** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 299 | `0x33cb30` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x33cb30` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x33cb30` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000036f, 8), (unique, 0x10000377, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x33cb30` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x33cb34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x33cb34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x33cb34` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x33cb38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 307 | `0x33cb38` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 308 | `0x33cb3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x33cb3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x33cb3c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x33cb40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x33cb40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 313 | `0x33cb40` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 314 | `0x33cb44` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Bitwise AND |
| 315 | `0x33cb48` | **INT_AND** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xf8, 8)` | Bitwise AND |
| 316 | `0x33cb4c` | **INT_ADD** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8), (register, 0x4008, 8)` | Integer addition |
| 317 | `0x33cb4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x33cb4c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x33cb4c` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 320 | `0x33cb4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004af, 8)` | Type cast without changing bit representation |
| 321 | `0x33cb50` | **INT_AND** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xf8, 8)` | Bitwise AND |
| 322 | `0x33cb54` | **INT_ADD** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (register, 0x4090, 8)` | Integer addition |
| 323 | `0x33cb54` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 324 | `0x33cb54` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x33cb54` | **CAST** | `(unique, 0x100004b7, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 326 | `0x33cb54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004bf, 8)` | Type cast without changing bit representation |
| 327 | `0x33cb58` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xf8, 8)` | Bitwise AND |
| 328 | `0x33cb5c` | **INT_ADD** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004c7, 8), (register, 0x4010, 8)` | Integer addition |
| 329 | `0x33cb5c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 330 | `0x33cb5c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x33cb5c` | **CAST** | `(unique, 0x100004c7, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 332 | `0x33cb5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004cf, 8)` | Type cast without changing bit representation |
| 333 | `0x33cb60` | **INT_ADD** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (register, 0x4088, 8)` | Integer addition |
| 334 | `0x33cb60` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 335 | `0x33cb60` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x33cb60` | **CAST** | `(unique, 0x100004d7, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 337 | `0x33cb60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004df, 8)` | Type cast without changing bit representation |
| 338 | `0x33cb64` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Left bit shift |
| 339 | `0x33cb68` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x3, 4)` | Left bit shift |
| 340 | `0x33cb68` | **INT_OR** | `(register, 0x4090, 8)` | `(register, 0x4008, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 341 | `0x33cb6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x33cb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x33cb70` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4010, 8), (const, 0x1, 4)` | Left bit shift |
| 344 | `0x33cb70` | **INT_OR** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 345 | `0x33cb74` | **INT_OR** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | Bitwise OR |
| 346 | `0x33cb78` | **INT_AND** | `(register, 0x4090, 8)` | `(register, 0x4088, 8), (const, 0xf, 8)` | Bitwise AND |
| 347 | `0x33cb7c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Integer multiplication |
| 348 | `0x33cb7c` | **INT_ADD** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (unique, 0xda00, 8)` | Integer addition |
| 349 | `0x33cb7c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 350 | `0x33cb7c` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 351 | `0x33cb7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004ef, 8)` | Type cast without changing bit representation |
| 352 | `0x33cb80` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 353 | `0x33cb80` | **INT_AND** | `(register, 0x4008, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 354 | `0x33cb84` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 355 | `0x33cb84` | **INT_ADD** | `(unique, 0x100004f7, 8)` | `(register, 0x4090, 8), (unique, 0xda00, 8)` | Integer addition |
| 356 | `0x33cb84` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 357 | `0x33cb84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 358 | `0x33cb88` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4088, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 359 | `0x33cb88` | **INT_AND** | `(register, 0x4008, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 360 | `0x33cb8c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 361 | `0x33cb8c` | **INT_ADD** | `(unique, 0x100004ff, 8)` | `(register, 0x4090, 8), (unique, 0xda00, 8)` | Integer addition |
| 362 | `0x33cb8c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 363 | `0x33cb8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004ff, 8)` | Type cast without changing bit representation |
| 364 | `0x33cb90` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4088, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 365 | `0x33cb90` | **INT_AND** | `(register, 0x4008, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 366 | `0x33cb94` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4088, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 367 | `0x33cb94` | **INT_AND** | `(register, 0x4088, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 368 | `0x33cb98` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Integer multiplication |
| 369 | `0x33cb98` | **INT_ADD** | `(unique, 0x10000507, 8)` | `(register, 0x4090, 8), (unique, 0xda00, 8)` | Integer addition |
| 370 | `0x33cb98` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 371 | `0x33cb98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000507, 8)` | Type cast without changing bit representation |
| 372 | `0x33cb9c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8)` | Integer multiplication |
| 373 | `0x33cb9c` | **INT_ADD** | `(unique, 0x1000050f, 8)` | `(register, 0x4090, 8), (unique, 0xda00, 8)` | Integer addition |
| 374 | `0x33cb9c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 375 | `0x33cb9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000050f, 8)` | Type cast without changing bit representation |
| 376 | `0x33cba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 377 | `0x33cba4` | **INT_ADD** | `(unique, 0x10000517, 8)` | `(register, 0x4088, 8), (const, 0x18, 8)` | Integer addition |
| 378 | `0x33cba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 379 | `0x33cba4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000517, 8)` | Type cast without changing bit representation |
| 380 | `0x33cba8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Bitwise AND |
| 381 | `0x33cba8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 382 | `0x33cba8` | **CBRANCH** | `` | `(ram, 0x33cbb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x33cbac` | **INT_AND** | `(unique, 0x100000ea, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 384 | `0x33cbac` | **INT_AND** | `(unique, 0x100000e9, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 385 | `0x33cbac` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000e9, 1), (unique, 0x100000ea, 1)` | Bitwise OR |
| 386 | `0x33cbb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 387 | `0x33cbb4` | **BRANCH** | `` | `(ram, 0x33cbc4, 1)` | Unconditional jump to target address |
| 388 | `0x33cbb4` | **COPY** | `(unique, 0x10000367, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 389 | `0x33cbbc` | **INT_AND** | `(unique, 0x100000fa, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 390 | `0x33cbbc` | **INT_OR** | `(unique, 0x100000f9, 1)` | `(unique, 0x100000fa, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 391 | `0x33cbbc` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Left bit shift |
| 392 | `0x33cbc0` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x33cbc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x100000f9, 1)` | Store value to memory address |
| 394 | `0x33cbc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 395 | `0x33cbc4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000367, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x33cbc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 397 | `0x33cbcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer addition |
| 398 | `0x33cbd0` | **CBRANCH** | `` | `(ram, 0x33cb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x33cbd0` | **COPY** | `(unique, 0x10000377, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 400 | `0x33cbd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000357, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x33cbd8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x33cbdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 403 | `0x33cbdc` | **CBRANCH** | `` | `(ram, 0x33cb18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 404 | `0x33cbe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 405 | `0x33cbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x33cbe8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 407 | `0x33cbe8` | **CBRANCH** | `` | `(ram, 0x33cca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 408 | `0x33cbf0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 409 | `0x33cbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x33cbf8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x33cbf8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x33cbf8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x33cbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x33cbfc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 415 | `0x33cc00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 416 | `0x33cc00` | **CBRANCH** | `` | `(ram, 0x33cc94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 417 | `0x33cc04` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 418 | `0x33cc08` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 419 | `0x33cc0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x33cc0c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x33cc0c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x33cc10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x33cc10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 424 | `0x33cc10` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 425 | `0x33cc14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 426 | `0x33cc14` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 427 | `0x33cc18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x33cc18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 429 | `0x33cc18` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 430 | `0x33cc1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x33cc1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 432 | `0x33cc1c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 433 | `0x33cc20` | **INT_AND** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xf8, 8)` | Bitwise AND |
| 434 | `0x33cc24` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xf8, 8)` | Bitwise AND |
| 435 | `0x33cc28` | **INT_ADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (register, 0x4090, 8)` | Integer addition |
| 436 | `0x33cc28` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 437 | `0x33cc28` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x33cc28` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 439 | `0x33cc28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 440 | `0x33cc2c` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Bitwise AND |
| 441 | `0x33cc30` | **INT_ADD** | `(unique, 0x100003af, 8)` | `(unique, 0x100003a7, 8), (register, 0x4088, 8)` | Integer addition |
| 442 | `0x33cc30` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 443 | `0x33cc30` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x33cc30` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 445 | `0x33cc30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 446 | `0x33cc34` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xf8, 8)` | Bitwise AND |
| 447 | `0x33cc38` | **INT_ADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003b7, 8), (register, 0x4008, 8)` | Integer addition |
| 448 | `0x33cc38` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 449 | `0x33cc38` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x33cc38` | **CAST** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 451 | `0x33cc38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003bf, 8)` | Type cast without changing bit representation |
| 452 | `0x33cc3c` | **INT_ADD** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003c7, 8), (register, 0x4080, 8)` | Integer addition |
| 453 | `0x33cc3c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 454 | `0x33cc3c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0x98f8d0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x33cc3c` | **CAST** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 456 | `0x33cc3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| 457 | `0x33cc40` | **INT_LEFT** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Left bit shift |
| 458 | `0x33cc44` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4088, 8), (const, 0x3, 4)` | Left bit shift |
| 459 | `0x33cc44` | **INT_OR** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 460 | `0x33cc48` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x33cc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x33cc4c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4008, 8), (const, 0x1, 4)` | Left bit shift |
| 463 | `0x33cc4c` | **INT_OR** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 464 | `0x33cc50` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8)` | Bitwise OR |
| 465 | `0x33cc54` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0xf, 8)` | Bitwise AND |
| 466 | `0x33cc58` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8)` | Integer multiplication |
| 467 | `0x33cc58` | **INT_ADD** | `(unique, 0x100003df, 8)` | `(unique, 0x100003d7, 8), (unique, 0xda00, 8)` | Integer addition |
| 468 | `0x33cc58` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 469 | `0x33cc58` | **CAST** | `(unique, 0x100003d7, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 470 | `0x33cc58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 471 | `0x33cc5c` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 472 | `0x33cc5c` | **INT_AND** | `(register, 0x4090, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 473 | `0x33cc60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer addition |
| 474 | `0x33cc64` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Integer multiplication |
| 475 | `0x33cc64` | **INT_ADD** | `(unique, 0x100003e7, 8)` | `(register, 0x4088, 8), (unique, 0xda00, 8)` | Integer addition |
| 476 | `0x33cc64` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 477 | `0x33cc64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 478 | `0x33cc68` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 479 | `0x33cc68` | **INT_AND** | `(register, 0x4090, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 480 | `0x33cc6c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Integer multiplication |
| 481 | `0x33cc6c` | **INT_ADD** | `(unique, 0x100003ef, 8)` | `(register, 0x4088, 8), (unique, 0xda00, 8)` | Integer addition |
| 482 | `0x33cc6c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 483 | `0x33cc6c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003ef, 8)` | Type cast without changing bit representation |
| 484 | `0x33cc70` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 485 | `0x33cc70` | **INT_AND** | `(register, 0x4090, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 486 | `0x33cc74` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4080, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 487 | `0x33cc74` | **INT_AND** | `(register, 0x4080, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 488 | `0x33cc78` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x8, 8)` | Integer multiplication |
| 489 | `0x33cc78` | **INT_ADD** | `(unique, 0x100003f7, 8)` | `(register, 0x4088, 8), (unique, 0xda00, 8)` | Integer addition |
| 490 | `0x33cc78` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 491 | `0x33cc78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 492 | `0x33cc7c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Integer multiplication |
| 493 | `0x33cc7c` | **INT_ADD** | `(unique, 0x100003ff, 8)` | `(register, 0x4088, 8), (unique, 0xda00, 8)` | Integer addition |
| 494 | `0x33cc7c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 495 | `0x33cc7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 496 | `0x33cc80` | **INT_ADD** | `(unique, 0x10000407, 8)` | `(register, 0x4080, 8), (const, 0x18, 8)` | Integer addition |
| 497 | `0x33cc80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 498 | `0x33cc80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000407, 8)` | Type cast without changing bit representation |
| 499 | `0x33cc84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x33cc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 501 | `0x33cc88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 502 | `0x33cc8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | Integer inequality comparison (!=) |
| 503 | `0x33cc8c` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 504 | `0x33cc90` | **CBRANCH** | `` | `(ram, 0x33cc0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x33cc94` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x1000035f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x33cc98` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x33cc9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 508 | `0x33cc9c` | **CBRANCH** | `` | `(ram, 0x33cbf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 509 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 510 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 511 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 512 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 513 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 514 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 515 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 516 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 517 | `0x33cca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x47c00, 4) | ? | — | 1 | 523 | 522 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 711 | 1868 | 1157 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 531 | 1835 | 1304 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 279 | 1848 | 1569 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 59 | 1814 | 1755 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 727 | 1868 | 1141 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 549 | 1835 | 1286 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 295 | 1848 | 1553 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 77 | 1814 | 1737 |
| iVar7 | (register, 0x4050, 4) | ? | — | 727 | 1868 | 1141 |
| iVar7 | (register, 0x4050, 4) | ? | — | 549 | 1835 | 1286 |
| iVar7 | (register, 0x4050, 4) | ? | — | 295 | 1848 | 1553 |
| iVar7 | (register, 0x4050, 4) | ? | — | 77 | 1814 | 1737 |
| pRVar8 | (register, 0x4058, 8) | ? | — | 536 | 1964 | 1428 |
| pRVar8 | (register, 0x4058, 8) | ? | — | 64 | 1952 | 1888 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 412 | 1925 | 1513 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 199 | 1917 | 1718 |
| dstpixels | (unique, 0x24100, 8) | ? | — | 466 | 1609 | 1143 |
| dstpixels | (unique, 0x24100, 8) | ? | — | 882 | 1611 | 729 |
| dstpixels | (unique, 0x24100, 8) | ? | — | 246 | 1612 | 1366 |
| dstpixels | (unique, 0x24100, 8) | ? | — | 703 | 1613 | 910 |
| dstpixels | (register, 0x4000, 8) | ? | — | 673 | 1613 | 940 |
| dstpixels | (register, 0x4000, 8) | ? | — | 246 | 2020 | 1774 |
| dstpixels | (register, 0x4000, 8) | ? | — | 852 | 1611 | 759 |
| dstpixels | (register, 0x4000, 8) | ? | — | 466 | 2017 | 1551 |
| dstpixels | (register, 0x4000, 8) | ? | — | 1609 | 1613 | 4 |
| dststride | (register, 0x4008, 4) | ? | — | 66 | 716 | 650 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 459 | 1645 | 1186 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 875 | 1647 | 772 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 239 | 1648 | 1409 |
| pRVar6 | (unique, 0x24100, 8) | ? | — | 696 | 1649 | 953 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 557 | 1649 | 1092 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 86 | 1648 | 1562 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 736 | 1647 | 911 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 306 | 1645 | 1339 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 9 | 1649 | 1640 |
| dstdepth | (register, 0x4010, 4) | ? | — | 15 | 15 | 0 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 725 | 865 | 140 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 547 | 686 | 139 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 75 | 229 | 154 |
| dstPacked | (register, 0x4018, 4) | ? | — | 22 | 22 | 0 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 293 | 442 | 149 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 1964 | 1970 | 6 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 1952 | 1958 | 6 |
| pq | (register, 0x4020, 8) | ? | — | 1960 | 1978 | 18 |
| img | (register, 0x4028, 8) | ? | — | 1946 | 1977 | 31 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 4 | 2015 | 2011 |
| uVar15 | (register, 0x4088, 8) | ? | — | 140 | 179 | 39 |
| pbVar13 | (unique, 0x24100, 8) | ? | — | 306 | 319 | 13 |
| pbVar13 | (unique, 0x10000367, 8) | ? | — | 1747 | 2016 | 269 |
| pbVar13 | (unique, 0x1000037f, 8) | ? | — | 1750 | 2019 | 269 |
| pbVar13 | (register, 0x4080, 8) | ? | — | 1747 | 2018 | 271 |
| pbVar13 | (register, 0x4080, 8) | ? | — | 494 | 1747 | 1253 |
| pbVar13 | (register, 0x4080, 8) | ? | — | 1750 | 2021 | 271 |
| pbVar13 | (register, 0x4080, 8) | ? | — | 276 | 1750 | 1474 |
| pbVar14 | (unique, 0x24100, 8) | ? | — | 736 | 749 | 13 |
| pbVar14 | (unique, 0x1000036f, 8) | ? | — | 1749 | 2017 | 268 |
| pbVar14 | (unique, 0x10000377, 8) | ? | — | 1749 | 2018 | 269 |
| pbVar14 | (unique, 0x10000387, 8) | ? | — | 1752 | 2020 | 268 |
| pbVar14 | (unique, 0x1000038f, 8) | ? | — | 1752 | 2021 | 269 |
| pbVar14 | (register, 0x4080, 8) | ? | — | 409 | 2016 | 1607 |
| pbVar14 | (register, 0x4080, 8) | ? | — | 196 | 2019 | 1823 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 434 | 1853 | 1419 |
| uVar11 | (register, 0x4078, 4) | ? | — | 415 | 1853 | 1438 |
| uVar11 | (register, 0x4078, 4) | ? | — | 1852 | 1853 | 1 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 221 | 1735 | 1514 |
| uVar12 | (register, 0x4078, 8) | ? | — | 86 | 1822 | 1736 |
| uVar12 | (register, 0x4078, 8) | ? | — | 81 | 1735 | 1654 |
| uVar12 | (register, 0x4080, 8) | ? | — | 783 | 829 | 46 |
| uVar12 | (register, 0x4080, 8) | ? | — | 611 | 650 | 39 |
| uVar12 | (register, 0x4088, 8) | ? | — | 353 | 392 | 39 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 800 | 1739 | 939 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 678 | 1743 | 1065 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 450 | 1710 | 1260 |
| lVar9 | (register, 0x4070, 8) | ? | — | 306 | 1710 | 1404 |
| lVar9 | (register, 0x4070, 8) | ? | — | 299 | 1710 | 1411 |
| lVar9 | (register, 0x4078, 8) | ? | — | 736 | 1739 | 1003 |
| lVar9 | (register, 0x4078, 8) | ? | — | 732 | 1739 | 1007 |
| lVar9 | (register, 0x4078, 8) | ? | — | 557 | 1743 | 1186 |
| lVar9 | (register, 0x4078, 8) | ? | — | 553 | 1743 | 1190 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 857 | 1714 | 857 |
| lVar10 | (register, 0x4070, 8) | ? | — | 852 | 1714 | 862 |
| lVar10 | (register, 0x4070, 8) | ? | — | 731 | 1714 | 983 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstpixels | RwUInt8 * | 9 |
| dststride | typedef RwInt32 sdword | 1 |
| dstdepth | typedef RwInt32 sdword | 1 |
| dstPacked | typedef RwBool RwInt32 | 1 |
| pq | rwPalQuant * | 1 |
| img | RwImage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4050, 4) | 0x33cbf8 | INT_ADD@0x33cbfc |
| iVar7 | (register, 0x4050, 4) | 0x33ca5c | INT_ADD@0x33ca60 |
| iVar7 | (register, 0x4050, 4) | 0x33cb18 | INT_ADD@0x33cb1c |
| iVar7 | (register, 0x4050, 4) | 0x33c964 | INT_ADD@0x33c968 |
| dstpixels | (register, 0x4000, 8) | 0x33ca5c | PTRADD@0x33cae4, PTRADD@0x33caf8 |
| dstpixels | (register, 0x4000, 8) | 0x33c964 | COPY@0x33c974, PTRADD@0x33ca20 |
| dstpixels | (register, 0x4000, 8) | 0x33cbf8 | PTRADD@0x33cc84, PTRADD@0x33cc98 |
| dstpixels | (register, 0x4000, 8) | 0x33cb18 | COPY@0x33cb2c, PTRADD@0x33cbd8 |
| pRVar6 | (register, 0x4048, 8) | 0x33ca5c | PTRADD@0x33ca6c, PTRADD@0x33caf4 |
| pRVar6 | (register, 0x4048, 8) | 0x33c964 | PTRADD@0x33c978, PTRADD@0x33ca1c |
| pRVar6 | (register, 0x4048, 8) | 0x33cbf8 | PTRADD@0x33cc0c, PTRADD@0x33cc94 |
| pRVar6 | (register, 0x4048, 8) | 0x33cb18 | PTRADD@0x33cb30, PTRADD@0x33cbd4 |
| pbVar13 | (register, 0x4080, 8) | 0x33cbc4 | COPY@0x33cbd0 |
| pbVar13 | (register, 0x4080, 8) | 0x33ca10 | COPY@0x33ca18 |
| pbVar14 | (register, 0x4080, 8) | 0x33cb30 | LOAD@0x33cba0, PTRADD@0x33cbc0, STORE@0x33cbc0, STORE@0x33cbb0, COPY@0x33cbb4 |
| pbVar14 | (register, 0x4080, 8) | 0x33c978 | LOAD@0x33c9ec, PTRADD@0x33ca0c, STORE@0x33ca0c, STORE@0x33c9fc, COPY@0x33ca00 |
| uVar11 | (register, 0x4078, 4) | 0x33cb30 | INT_AND@0x33cba8, INT_ADD@0x33cbc4 |
| uVar12 | (register, 0x4078, 8) | 0x33c978 | PTRADD@0x33c978, INT_AND@0x33c9f4, INT_ADD@0x33ca10 |
| lVar9 | (register, 0x4070, 8) | 0x33cb30 | PTRADD@0x33cb30, INT_ADD@0x33cbcc |
| lVar9 | (register, 0x4078, 8) | 0x33cc0c | PTRADD@0x33cc0c, INT_ADD@0x33cc60 |
| lVar9 | (register, 0x4078, 8) | 0x33ca6c | PTRADD@0x33ca6c, PTRADD@0x33cae4, INT_ADD@0x33cae8 |
| lVar10 | (register, 0x4070, 8) | 0x33cc0c | PTRADD@0x33cc84, INT_ADD@0x33cc88 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 262

## Decompiler AST

Nodes: 1084 | Edges: 1083

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33c920 | — |
| block_1 | BlockNode | B1 | 0x33c930 | — |
| block_2 | BlockNode | B2 | 0x33ca2c | — |
| block_3 | BlockNode | B3 | 0x33ca34 | — |
| block_4 | BlockNode | B4 | 0x33cbe4 | — |
| block_5 | BlockNode | B5 | 0x33cbec | — |
| block_6 | BlockNode | B6 | 0x33cbf8 | — |
| block_7 | BlockNode | B7 | 0x33cc04 | — |
| block_8 | BlockNode | B8 | 0x33cc0c | — |
| block_9 | BlockNode | B9 | 0x33cc94 | — |
| block_10 | BlockNode | B10 | 0x33cca0 | — |
| block_11 | BlockNode | B11 | 0x33cca0 | — |
| block_12 | BlockNode | B12 | 0x33ca3c | — |
| block_13 | BlockNode | B13 | 0x33cca0 | — |
| block_14 | BlockNode | B14 | 0x33ca44 | — |
| block_15 | BlockNode | B15 | 0x33ca4c | — |
| block_16 | BlockNode | B16 | 0x33ca5c | — |
| block_17 | BlockNode | B17 | 0x33ca68 | — |
| block_18 | BlockNode | B18 | 0x33ca6c | — |
| block_19 | BlockNode | B19 | 0x33caf4 | — |
| block_20 | BlockNode | B20 | 0x33cca0 | — |
| block_21 | BlockNode | B21 | 0x33cca0 | — |
| block_22 | BlockNode | B22 | 0x33c934 | — |
| block_23 | BlockNode | B23 | 0x33c93c | — |
| block_24 | BlockNode | B24 | 0x33cb04 | — |
| block_25 | BlockNode | B25 | 0x33cb0c | — |
| block_26 | BlockNode | B26 | 0x33cb18 | — |
| block_27 | BlockNode | B27 | 0x33cb24 | — |
| block_28 | BlockNode | B28 | 0x33cb30 | — |
| block_29 | BlockNode | B29 | 0x33cbb8 | — |
| block_30 | BlockNode | B30 | 0x33cbac | — |
| block_31 | BlockNode | B31 | 0x33cbc4 | — |
| block_32 | BlockNode | B32 | 0x33cbd4 | — |
| block_33 | BlockNode | B33 | 0x33cca0 | — |
| block_34 | BlockNode | B34 | 0x33cca0 | — |
| block_35 | BlockNode | B35 | 0x33c944 | — |
| block_36 | BlockNode | B36 | 0x33cca0 | — |
| block_37 | BlockNode | B37 | 0x33c94c | — |
| block_38 | BlockNode | B38 | 0x33c954 | — |
| block_39 | BlockNode | B39 | 0x33c964 | — |
| block_40 | BlockNode | B40 | 0x33c970 | — |
| block_41 | BlockNode | B41 | 0x33c978 | — |
| block_42 | BlockNode | B42 | 0x33ca04 | — |
| block_43 | BlockNode | B43 | 0x33c9f8 | — |
| block_44 | BlockNode | B44 | 0x33ca10 | — |
| block_45 | BlockNode | B45 | 0x33ca1c | — |
| block_46 | BlockNode | B46 | 0x33cca0 | — |
| stmt_0 | StmtNode | load | 0x33c920 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33c920 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33c920 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4028, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33c920 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4028, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33c920 | 4 |
| expr_9 | ExprNode | (unique, 0x10000347, 8) (unique, 0x48000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33c920 | 5 |
| expr_11 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x48000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33c920 | 6 |
| expr_13 | ExprNode | (unique, 0x10000357, 8) (unique, 0x48000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33c920 | 7 |
| expr_15 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x48000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x33c924 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33c924 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4028, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33c928 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x33c92c | 11 |
| expr_23 | ExprNode | None (ram, 0x33ca2c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x33c930 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x33c930 | 13 |
| expr_27 | ExprNode | None (ram, 0x33ca2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x33c934 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x33c938 | 15 |
| expr_31 | ExprNode | None (ram, 0x33c94c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33c93c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33c940 | 17 |
| expr_35 | ExprNode | None (ram, 0x33cb04, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33c944 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x33c948 | 19 |
| expr_39 | ExprNode | None (ram, 0x33cca0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x33c94c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33c94c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4028, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33c950 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x33c950 | 23 |
| expr_47 | ExprNode | None (ram, 0x33cca0, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x33c954 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33c954 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4028, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33c95c | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | load | 0x33c964 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33c964 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33c964 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33c964 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33c964 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4028, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33c968 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x33c96c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x33c96c | 34 |
| expr_69 | ExprNode | None (ram, 0x33ca1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x33c970 | 35 |
| expr_71 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33c974 | 36 |
| expr_73 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33c978 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | load | 0x33c978 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33c978 | 39 |
| expr_79 | ExprNode | (register, 0x4088, 8) (unique, 0x4a300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33c978 | 40 |
| expr_81 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33c978 | 41 |
| expr_83 | ExprNode | (register, 0x4080, 8) (unique, 0x10000387, 8), (unique, 0x1000038f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33c97c | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4088, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | load | 0x33c980 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33c980 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x33c980 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33c980 | 46 |
| expr_93 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33c980 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000051f, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33c980 | 48 |
| expr_97 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000294, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x33c984 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33c984 | 50 |
| expr_101 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x33c984 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33c984 | 52 |
| expr_105 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33c984 | 53 |
| expr_107 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000527, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33c984 | 54 |
| expr_109 | ExprNode | (unique, 0x10000527, 8) (unique, 0x100002a4, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x33c988 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33c988 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 8) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x33c988 | 57 |
| expr_115 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33c988 | 58 |
| expr_117 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33c988 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000052f, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33c988 | 60 |
| expr_121 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100002ac, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x33c98c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x33c98c | 62 |
| expr_125 | ExprNode | (register, 0x4088, 8) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x33c98c | 63 |
| expr_127 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33c98c | 64 |
| expr_129 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33c98c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000537, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33c98c | 66 |
| expr_133 | ExprNode | (unique, 0x10000537, 8) (unique, 0x100002bc, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33c990 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33c994 | 68 |
| expr_137 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0xf8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33c998 | 69 |
| expr_139 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000053f, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | load | 0x33c998 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33c998 | 71 |
| expr_143 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33c998 | 72 |
| expr_145 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33c998 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000547, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33c99c | 74 |
| expr_149 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xf8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33c9a0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000054f, 8), (register, 0x4090, 8) | — | — |
| stmt_152 | StmtNode | load | 0x33c9a0 | 76 |
| expr_153 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33c9a0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33c9a0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000114, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33c9a0 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000557, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33c9a4 | 80 |
| expr_161 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0xf8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33c9a8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000567, 8) (unique, 0x1000055f, 8), (register, 0x4010, 8) | — | — |
| stmt_164 | StmtNode | load | 0x33c9a8 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33c9a8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33c9a8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33c9a8 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000567, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33c9ac | 86 |
| expr_173 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000056f, 8), (register, 0x4088, 8) | — | — |
| stmt_174 | StmtNode | load | 0x33c9ac | 87 |
| expr_175 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33c9ac | 88 |
| expr_177 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33c9ac | 89 |
| expr_179 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000124, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33c9ac | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000577, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33c9b0 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33c9b4 | 92 |
| expr_185 | ExprNode | (unique, 0x8800, 8) (register, 0x4090, 8), (const, 0x3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33c9b4 | 93 |
| expr_187 | ExprNode | (register, 0x4090, 8) (register, 0x4008, 8), (unique, 0x8800, 8) | — | — |
| stmt_188 | StmtNode | load | 0x33c9b8 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33c9b8 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33c9bc | 96 |
| expr_193 | ExprNode | (unique, 0x8800, 8) (register, 0x4010, 8), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33c9bc | 97 |
| expr_195 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (unique, 0x8800, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x33c9c0 | 98 |
| expr_197 | ExprNode | (register, 0x4088, 8) (register, 0x4090, 8), (register, 0x4088, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x33c9c4 | 99 |
| expr_199 | ExprNode | (register, 0x4090, 8) (register, 0x4088, 8), (const, 0xf, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x33c9c8 | 100 |
| expr_201 | ExprNode | (unique, 0xda00, 8) (register, 0x4090, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33c9c8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000587, 8) (unique, 0x1000057f, 8), (unique, 0xda00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x33c9c8 | 102 |
| expr_205 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33c9c8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000057f, 8) (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33c9c8 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000587, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x33c9cc | 105 |
| expr_211 | ExprNode | (unique, 0x82400, 8) (register, 0x4088, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33c9cc | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33c9d0 | 107 |
| expr_215 | ExprNode | (unique, 0xda00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33c9d0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000058f, 8) (register, 0x4090, 8), (unique, 0xda00, 8) | — | — |
| stmt_218 | StmtNode | load | 0x33c9d0 | 109 |
| expr_219 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x33c9d0 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000058f, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33c9d4 | 111 |
| expr_223 | ExprNode | (unique, 0x82400, 8) (register, 0x4088, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33c9d4 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x33c9d8 | 113 |
| expr_227 | ExprNode | (unique, 0xda00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x33c9d8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000597, 8) (register, 0x4090, 8), (unique, 0xda00, 8) | — | — |
| stmt_230 | StmtNode | load | 0x33c9d8 | 115 |
| expr_231 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x33c9d8 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000597, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33c9dc | 117 |
| expr_235 | ExprNode | (unique, 0x82400, 8) (register, 0x4088, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x33c9dc | 118 |
| expr_237 | ExprNode | (register, 0x4008, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33c9e0 | 119 |
| expr_239 | ExprNode | (unique, 0x82400, 8) (register, 0x4088, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33c9e0 | 120 |
| expr_241 | ExprNode | (register, 0x4088, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x33c9e4 | 121 |
| expr_243 | ExprNode | (unique, 0xda00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x33c9e4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000059f, 8) (register, 0x4090, 8), (unique, 0xda00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x33c9e4 | 123 |
| expr_247 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33c9e4 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000059f, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x33c9e8 | 125 |
| expr_251 | ExprNode | (unique, 0xda00, 8) (register, 0x4088, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x33c9e8 | 126 |
| expr_253 | ExprNode | (unique, 0x100005a7, 8) (register, 0x4090, 8), (unique, 0xda00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x33c9e8 | 127 |
| expr_255 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x33c9e8 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005a7, 8) | — | — |
| stmt_258 | StmtNode | load | 0x33c9ec | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x33c9f0 | 130 |
| expr_261 | ExprNode | (unique, 0x100005af, 8) (register, 0x4088, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | load | 0x33c9f0 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x33c9f0 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005af, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33c9f4 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x33c9f4 | 134 |
| expr_269 | ExprNode | None (ram, 0x33ca04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x33c9f4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000034, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33c9f8 | 136 |
| expr_273 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x33c9f8 | 137 |
| expr_275 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x33c9f8 | 138 |
| expr_277 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000d4, 1), (unique, 0x100000d5, 1) | — | — |
| stmt_278 | StmtNode | store | 0x33c9fc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74700, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x33ca00 | 140 |
| expr_281 | ExprNode | None (ram, 0x33ca10, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x33ca00 | 141 |
| expr_283 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4080, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x33ca08 | 142 |
| expr_285 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x33ca08 | 143 |
| expr_287 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x100000e5, 1), (unique, 0x28200, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x33ca08 | 144 |
| expr_289 | ExprNode | (unique, 0x28200, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x33ca0c | 145 |
| expr_291 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | store | 0x33ca0c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x100000e4, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x33ca10 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x33ca10 | 148 |
| expr_297 | ExprNode | (register, 0x4080, 8) (unique, 0x1000037f, 8), (register, 0x4080, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33ca14 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4078, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x33ca14 | 150 |
| expr_301 | ExprNode | (register, 0x4078, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x33ca18 | 151 |
| expr_303 | ExprNode | None (ram, 0x33c978, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x33ca18 | 152 |
| expr_305 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4080, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x33ca1c | 153 |
| expr_307 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x10000347, 8), (const, ... | — | — |
| stmt_308 | StmtNode | assignment | 0x33ca20 | 154 |
| expr_309 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x33ca24 | 155 |
| expr_311 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x33ca24 | 156 |
| expr_313 | ExprNode | None (ram, 0x33c964, 1), (unique, 0x31300, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x33ca2c | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x33ca30 | 158 |
| expr_317 | ExprNode | None (ram, 0x33ca44, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x33ca34 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x20, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x33ca38 | 160 |
| expr_321 | ExprNode | None (ram, 0x33cbe4, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x33ca3c | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0x8, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x33ca40 | 162 |
| expr_325 | ExprNode | None (ram, 0x33cca0, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x33ca44 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x33ca44 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4028, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x33ca48 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x33ca48 | 166 |
| expr_333 | ExprNode | None (ram, 0x33cca0, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | load | 0x33ca4c | 167 |
| expr_335 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x33ca4c | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4028, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x33ca54 | 169 |
| expr_339 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_340 | StmtNode | load | 0x33ca5c | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x33ca5c | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x33ca5c | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x33ca5c | 173 |
| expr_347 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33ca5c | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4028, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x33ca60 | 175 |
| expr_351 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x33ca64 | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x33ca64 | 177 |
| expr_355 | ExprNode | None (ram, 0x33caf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x33ca68 | 178 |
| expr_357 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x33ca6c | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_360 | StmtNode | load | 0x33ca6c | 180 |
| expr_361 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33ca6c | 181 |
| expr_363 | ExprNode | (register, 0x4080, 8) (unique, 0x4a300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x33ca6c | 182 |
| expr_365 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x33ca70 | 183 |
| expr_367 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_368 | StmtNode | load | 0x33ca74 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x33ca74 | 185 |
| expr_371 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x33ca74 | 186 |
| expr_373 | ExprNode | (unique, 0x10000224, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x33ca74 | 187 |
| expr_375 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x33ca74 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040f, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x33ca74 | 189 |
| expr_379 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100002cc, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | load | 0x33ca78 | 190 |
| expr_381 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x33ca78 | 191 |
| expr_383 | ExprNode | (register, 0x4088, 8) (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x33ca78 | 192 |
| expr_385 | ExprNode | (unique, 0x10000234, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x33ca78 | 193 |
| expr_387 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x33ca78 | 194 |
| expr_389 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x33ca78 | 195 |
| expr_391 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100002dc, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | load | 0x33ca7c | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x33ca7c | 197 |
| expr_395 | ExprNode | (register, 0x4008, 8) (unique, 0x4a100, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x33ca7c | 198 |
| expr_397 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x33ca7c | 199 |
| expr_399 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x33ca7c | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041f, 8), (const, 0x2, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x33ca7c | 201 |
| expr_403 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x100002e4, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x33ca80 | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x33ca80 | 203 |
| expr_407 | ExprNode | (register, 0x4080, 8) (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x33ca80 | 204 |
| expr_409 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x33ca80 | 205 |
| expr_411 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x33ca80 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000427, 8), (const, 0x3, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x33ca80 | 207 |
| expr_415 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100002f4, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33ca84 | 208 |
| expr_417 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0xf8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x33ca88 | 209 |
| expr_419 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0xf8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x33ca8c | 210 |
| expr_421 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000042f, 8), (register, 0x4090, 8) | — | — |
| stmt_422 | StmtNode | load | 0x33ca8c | 211 |
| expr_423 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x33ca8c | 212 |
| expr_425 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x33ca8c | 213 |
| expr_427 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x33ca8c | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000437, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x33ca90 | 215 |
| expr_431 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x33ca94 | 216 |
| expr_433 | ExprNode | (unique, 0x10000447, 8) (unique, 0x1000043f, 8), (register, 0x4088, 8) | — | — |
| stmt_434 | StmtNode | load | 0x33ca94 | 217 |
| expr_435 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x33ca94 | 218 |
| expr_437 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x33ca94 | 219 |
| expr_439 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000134, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x33ca94 | 220 |
| expr_441 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000447, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x33ca98 | 221 |
| expr_443 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0xf8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x33ca9c | 222 |
| expr_445 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000044f, 8), (register, 0x4008, 8) | — | — |
| stmt_446 | StmtNode | load | 0x33ca9c | 223 |
| expr_447 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x33ca9c | 224 |
| expr_449 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0x98f8d0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x33ca9c | 225 |
| expr_451 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x1000013c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33c920 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x33c920 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x33c920 | (unique, 0xef00, 8) = ptrsub((register, 0x4028, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4028, 8), (const, 0xc, 8) | inferred |
| 3 | 0x33c920 | (unique, 0x47f00, 8) = ptrsub((register, 0x4028, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4028, 8), (const, 0x10, 8) | inferred |
| 4 | 0x33c920 | (unique, 0x10000347, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x10000347, 8) | (unique, 0x48000, 4) | inferred |
| 5 | 0x33c920 | (unique, 0x1000034f, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x1000034f, 8) | (unique, 0x48000, 4) | inferred |
| 6 | 0x33c920 | (unique, 0x10000357, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x10000357, 8) | (unique, 0x48000, 4) | inferred |
| 7 | 0x33c920 | (unique, 0x1000035f, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x1000035f, 8) | (unique, 0x48000, 4) | inferred |
| 8 | 0x33c924 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x33c924 | (unique, 0xc200, 8) = ptrsub((register, 0x4028, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4028, 8), (const, 0x18, 8) | inferred |
| 10 | 0x33c928 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 11 | 0x33c92c | if ((register, 0x108, 1)) goto (ram, 0x33ca2c, 1) |  | (ram, 0x33ca2c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x33c930 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 13 | 0x33c930 | if ((unique, 0x31500, 1)) goto (ram, 0x33ca2c, 1) |  | (ram, 0x33ca2c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x33c934 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 15 | 0x33c938 | if ((register, 0x108, 1)) goto (ram, 0x33c94c, 1) |  | (ram, 0x33c94c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x33c93c | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x20, 4) | inferred |
| 17 | 0x33c940 | if ((register, 0x108, 1)) goto (ram, 0x33cb04, 1) |  | (ram, 0x33cb04, 1), (register, 0x108, 1) | inferred |
| 18 | 0x33c944 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x8, 4) | inferred |
| 19 | 0x33c948 | if ((register, 0x108, 1)) goto (ram, 0x33cca0, 1) |  | (ram, 0x33cca0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x33c94c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x33c94c | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 22 | 0x33c950 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x33c950 | if ((unique, 0x31500, 1)) goto (ram, 0x33cca0, 1) |  | (ram, 0x33cca0, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x33c954 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x33c954 | (unique, 0xc200, 8) = ptrsub((register, 0x4028, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4028, 8), (const, 0x20, 8) | inferred |
| 26 | 0x33c95c | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x33c964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x33c964 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x33c964 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 30 | 0x33c964 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 31 | 0x33c964 | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x4, 8) | inferred |
| 32 | 0x33c968 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 33 | 0x33c96c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x33c96c | if ((unique, 0x31500, 1)) goto (ram, 0x33ca1c, 1) |  | (ram, 0x33ca1c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x33c970 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x33c974 | (unique, 0x10000387, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x33c978 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 38 | 0x33c978 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x33c978 | (register, 0x4088, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4088, 8) | (unique, 0x4a300, 1) | inferred |
| 40 | 0x33c978 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x33c978 | (register, 0x4080, 8) = phi((unique, 0x10000387, 8), (unique, 0x1000038f, 8)) | (register, 0x4080, 8) | (unique, 0x10000387, 8), (unique, 0x1000038f, 8) | inferred |
| 42 | 0x33c97c | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 43 | 0x33c980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x33c980 | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x33c980 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 46 | 0x33c980 | (unique, 0x10000294, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 47 | 0x33c980 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051f, 8), (const, 0x1, 8) | inferred |
| 48 | 0x33c980 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 4)) | (unique, 0x1000051f, 8) | (unique, 0x10000294, 8), (const, 0x0, 4) | inferred |
| 49 | 0x33c984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 50 | 0x33c984 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x33c984 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x33c984 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x33c984 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000527, 8), (const, 0x0, 8) | inferred |
| 54 | 0x33c984 | (unique, 0x10000527, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 4)) | (unique, 0x10000527, 8) | (unique, 0x100002a4, 8), (const, 0x0, 4) | inferred |
| 55 | 0x33c988 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x33c988 | (register, 0x4010, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 8) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x33c988 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 58 | 0x33c988 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x33c988 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000052f, 8), (const, 0x2, 8) | inferred |
| 60 | 0x33c988 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 4)) | (unique, 0x1000052f, 8) | (unique, 0x100002ac, 8), (const, 0x0, 4) | inferred |
| 61 | 0x33c98c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x33c98c | (register, 0x4088, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 8) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x33c98c | (unique, 0x100001ec, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 64 | 0x33c98c | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 65 | 0x33c98c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000537, 8), (const, 0x3, 8) | inferred |
| 66 | 0x33c98c | (unique, 0x10000537, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 4)) | (unique, 0x10000537, 8) | (unique, 0x100002bc, 8), (const, 0x0, 4) | inferred |
| 67 | 0x33c990 | (register, 0x4008, 8) = int_and((register, 0x4008, 8), (const, 0xf8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 68 | 0x33c994 | (register, 0x4090, 8) = int_and((register, 0x4090, 8), (const, 0xf8, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xf8, 8) | inferred |
| 69 | 0x33c998 | (unique, 0x10000547, 8) = (unique, 0x1000053f, 8) + (register, 0x4008, 8) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8), (register, 0x4008, 8) | exact |
| 70 | 0x33c998 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x33c998 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 72 | 0x33c998 | (unique, 0x1000053f, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000053f, 8) | (unique, 0x1000010c, 8) | inferred |
| 73 | 0x33c998 | (unique, 0xe300, 8) = cast((unique, 0x10000547, 8)) | (unique, 0xe300, 8) | (unique, 0x10000547, 8) | inferred |
| 74 | 0x33c99c | (register, 0x4010, 8) = int_and((register, 0x4010, 8), (const, 0xf8, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xf8, 8) | inferred |
| 75 | 0x33c9a0 | (unique, 0x10000557, 8) = (unique, 0x1000054f, 8) + (register, 0x4090, 8) | (unique, 0x10000557, 8) | (unique, 0x1000054f, 8), (register, 0x4090, 8) | exact |
| 76 | 0x33c9a0 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x33c9a0 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 78 | 0x33c9a0 | (unique, 0x1000054f, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000114, 8) | inferred |
| 79 | 0x33c9a0 | (unique, 0xe300, 8) = cast((unique, 0x10000557, 8)) | (unique, 0xe300, 8) | (unique, 0x10000557, 8) | inferred |
| 80 | 0x33c9a4 | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0xf8, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xf8, 8) | inferred |
| 81 | 0x33c9a8 | (unique, 0x10000567, 8) = (unique, 0x1000055f, 8) + (register, 0x4010, 8) | (unique, 0x10000567, 8) | (unique, 0x1000055f, 8), (register, 0x4010, 8) | exact |
| 82 | 0x33c9a8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x33c9a8 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 84 | 0x33c9a8 | (unique, 0x1000055f, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x1000055f, 8) | (unique, 0x1000011c, 8) | inferred |
| 85 | 0x33c9a8 | (unique, 0xe300, 8) = cast((unique, 0x10000567, 8)) | (unique, 0xe300, 8) | (unique, 0x10000567, 8) | inferred |
| 86 | 0x33c9ac | (unique, 0x10000577, 8) = (unique, 0x1000056f, 8) + (register, 0x4088, 8) | (unique, 0x10000577, 8) | (unique, 0x1000056f, 8), (register, 0x4088, 8) | exact |
| 87 | 0x33c9ac | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x33c9ac | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 89 | 0x33c9ac | (unique, 0x1000056f, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000124, 8) | inferred |
| 90 | 0x33c9ac | (unique, 0xe300, 8) = cast((unique, 0x10000577, 8)) | (unique, 0xe300, 8) | (unique, 0x10000577, 8) | inferred |
| 91 | 0x33c9b0 | (register, 0x4008, 8) = int_left((register, 0x4008, 8), (const, 0x2, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 92 | 0x33c9b4 | (unique, 0x8800, 8) = int_left((register, 0x4090, 8), (const, 0x3, 4)) | (unique, 0x8800, 8) | (register, 0x4090, 8), (const, 0x3, 4) | inferred |
| 93 | 0x33c9b4 | (register, 0x4090, 8) = int_or((register, 0x4008, 8), (unique, 0x8800, 8)) | (register, 0x4090, 8) | (register, 0x4008, 8), (unique, 0x8800, 8) | inferred |
| 94 | 0x33c9b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x33c9b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 96 | 0x33c9bc | (unique, 0x8800, 8) = int_left((register, 0x4010, 8), (const, 0x1, 4)) | (unique, 0x8800, 8) | (register, 0x4010, 8), (const, 0x1, 4) | inferred |
| 97 | 0x33c9bc | (register, 0x4090, 8) = int_or((register, 0x4090, 8), (unique, 0x8800, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x8800, 8) | inferred |
| 98 | 0x33c9c0 | (register, 0x4088, 8) = int_or((register, 0x4090, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4090, 8), (register, 0x4088, 8) | inferred |
| 99 | 0x33c9c4 | (register, 0x4090, 8) = int_and((register, 0x4088, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (register, 0x4088, 8), (const, 0xf, 8) | inferred |
| 100 | 0x33c9c8 | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 101 | 0x33c9c8 | (unique, 0x10000587, 8) = (unique, 0x1000057f, 8) + (unique, 0xda00, 8) | (unique, 0x10000587, 8) | (unique, 0x1000057f, 8), (unique, 0xda00, 8) | exact |
| 102 | 0x33c9c8 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x33c9c8 | (unique, 0x1000057f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000057f, 8) | (register, 0x4008, 8) | inferred |
| 104 | 0x33c9c8 | (unique, 0xe300, 8) = cast((unique, 0x10000587, 8)) | (unique, 0xe300, 8) | (unique, 0x10000587, 8) | inferred |
| 105 | 0x33c9cc | (unique, 0x82400, 8) = int_right((register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x82400, 8) | (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 106 | 0x33c9cc | (register, 0x4008, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 107 | 0x33c9d0 | (unique, 0xda00, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 108 | 0x33c9d0 | (unique, 0x1000058f, 8) = (register, 0x4090, 8) + (unique, 0xda00, 8) | (unique, 0x1000058f, 8) | (register, 0x4090, 8), (unique, 0xda00, 8) | exact |
| 109 | 0x33c9d0 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x33c9d0 | (unique, 0xe300, 8) = cast((unique, 0x1000058f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000058f, 8) | inferred |
| 111 | 0x33c9d4 | (unique, 0x82400, 8) = int_right((register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0x82400, 8) | (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 112 | 0x33c9d4 | (register, 0x4008, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 113 | 0x33c9d8 | (unique, 0xda00, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 114 | 0x33c9d8 | (unique, 0x10000597, 8) = (register, 0x4090, 8) + (unique, 0xda00, 8) | (unique, 0x10000597, 8) | (register, 0x4090, 8), (unique, 0xda00, 8) | exact |
| 115 | 0x33c9d8 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x33c9d8 | (unique, 0xe300, 8) = cast((unique, 0x10000597, 8)) | (unique, 0xe300, 8) | (unique, 0x10000597, 8) | inferred |
| 117 | 0x33c9dc | (unique, 0x82400, 8) = int_right((register, 0x4088, 8), (const, 0xc, 8)) | (unique, 0x82400, 8) | (register, 0x4088, 8), (const, 0xc, 8) | inferred |
| 118 | 0x33c9dc | (register, 0x4008, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 119 | 0x33c9e0 | (unique, 0x82400, 8) = int_right((register, 0x4088, 8), (const, 0x10, 8)) | (unique, 0x82400, 8) | (register, 0x4088, 8), (const, 0x10, 8) | inferred |
| 120 | 0x33c9e0 | (register, 0x4088, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4088, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 121 | 0x33c9e4 | (unique, 0xda00, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 122 | 0x33c9e4 | (unique, 0x1000059f, 8) = (register, 0x4090, 8) + (unique, 0xda00, 8) | (unique, 0x1000059f, 8) | (register, 0x4090, 8), (unique, 0xda00, 8) | exact |
| 123 | 0x33c9e4 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x33c9e4 | (unique, 0xe300, 8) = cast((unique, 0x1000059f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000059f, 8) | inferred |
| 125 | 0x33c9e8 | (unique, 0xda00, 8) = int_mult((register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 126 | 0x33c9e8 | (unique, 0x100005a7, 8) = (register, 0x4090, 8) + (unique, 0xda00, 8) | (unique, 0x100005a7, 8) | (register, 0x4090, 8), (unique, 0xda00, 8) | exact |
| 127 | 0x33c9e8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x33c9e8 | (unique, 0xe300, 8) = cast((unique, 0x100005a7, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a7, 8) | inferred |
| 129 | 0x33c9ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 130 | 0x33c9f0 | (unique, 0x100005af, 8) = (register, 0x4088, 8) + (const, 0x18, 8) | (unique, 0x100005af, 8) | (register, 0x4088, 8), (const, 0x18, 8) | exact |
| 131 | 0x33c9f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x33c9f0 | (unique, 0xbc00, 8) = cast((unique, 0x100005af, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005af, 8) | inferred |
| 133 | 0x33c9f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 134 | 0x33c9f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x33ca04, 1) |  | (ram, 0x33ca04, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x33c9f4 | (unique, 0x10000034, 8) = int_and((register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x10000034, 8) | (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 136 | 0x33c9f8 | (unique, 0x100000d5, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100000d5, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 137 | 0x33c9f8 | (unique, 0x100000d4, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x100000d4, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 138 | 0x33c9f8 | (unique, 0x74700, 1) = int_or((unique, 0x100000d4, 1), (unique, 0x100000d5, 1)) | (unique, 0x74700, 1) | (unique, 0x100000d4, 1), (unique, 0x100000d5, 1) | inferred |
| 139 | 0x33c9fc | *((register, 0x4080, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74700, 1) | exact |
| 140 | 0x33ca00 | branch((ram, 0x33ca10, 1)) |  | (ram, 0x33ca10, 1) | inferred |
| 141 | 0x33ca00 | (unique, 0x1000037f, 8) = copy((register, 0x4080, 8)) | (unique, 0x1000037f, 8) | (register, 0x4080, 8) | inferred |
| 142 | 0x33ca08 | (unique, 0x100000e5, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100000e5, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 143 | 0x33ca08 | (unique, 0x100000e4, 1) = int_or((unique, 0x100000e5, 1), (unique, 0x28200, 1)) | (unique, 0x100000e4, 1) | (unique, 0x100000e5, 1), (unique, 0x28200, 1) | inferred |
| 144 | 0x33ca08 | (unique, 0x28200, 1) = int_left((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x28200, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 145 | 0x33ca0c | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 146 | 0x33ca0c | *((register, 0x4080, 8)) = (unique, 0x100000e4, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x100000e4, 1) | exact |
| 147 | 0x33ca10 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 148 | 0x33ca10 | (register, 0x4080, 8) = phi((unique, 0x1000037f, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x1000037f, 8), (register, 0x4080, 8) | inferred |
| 149 | 0x33ca14 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4078, 4) | inferred |
| 150 | 0x33ca14 | (register, 0x4078, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 151 | 0x33ca18 | if ((register, 0x108, 1)) goto (ram, 0x33c978, 1) |  | (ram, 0x33c978, 1), (register, 0x108, 1) | inferred |
| 152 | 0x33ca18 | (unique, 0x1000038f, 8) = copy((register, 0x4080, 8)) | (unique, 0x1000038f, 8) | (register, 0x4080, 8) | inferred |
| 153 | 0x33ca1c | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000347, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10000347, 8), (const, 0x1, 8) | inferred |
| 154 | 0x33ca20 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 155 | 0x33ca24 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x33ca24 | if ((unique, 0x31300, 1)) goto (ram, 0x33c964, 1) |  | (ram, 0x33c964, 1), (unique, 0x31300, 1) | inferred |
| 157 | 0x33ca2c | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 158 | 0x33ca30 | if ((register, 0x108, 1)) goto (ram, 0x33ca44, 1) |  | (ram, 0x33ca44, 1), (register, 0x108, 1) | inferred |
| 159 | 0x33ca34 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x20, 4) | inferred |
| 160 | 0x33ca38 | if ((register, 0x108, 1)) goto (ram, 0x33cbe4, 1) |  | (ram, 0x33cbe4, 1), (register, 0x108, 1) | inferred |
| 161 | 0x33ca3c | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x8, 4) | inferred |
| 162 | 0x33ca40 | if ((register, 0x108, 1)) goto (ram, 0x33cca0, 1) |  | (ram, 0x33cca0, 1), (register, 0x108, 1) | inferred |
| 163 | 0x33ca44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x33ca44 | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 165 | 0x33ca48 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 166 | 0x33ca48 | if ((unique, 0x31500, 1)) goto (ram, 0x33cca0, 1) |  | (ram, 0x33cca0, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x33ca4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x33ca4c | (unique, 0xc200, 8) = ptrsub((register, 0x4028, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4028, 8), (const, 0x20, 8) | inferred |
| 169 | 0x33ca54 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 170 | 0x33ca5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x33ca5c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 172 | 0x33ca5c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 173 | 0x33ca5c | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 174 | 0x33ca5c | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x4, 8) | inferred |
| 175 | 0x33ca60 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 176 | 0x33ca64 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 177 | 0x33ca64 | if ((unique, 0x31500, 1)) goto (ram, 0x33caf4, 1) |  | (ram, 0x33caf4, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x33ca68 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 179 | 0x33ca6c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 180 | 0x33ca6c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 181 | 0x33ca6c | (register, 0x4080, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 8) | (unique, 0x4a300, 1) | inferred |
| 182 | 0x33ca6c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x33ca70 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 184 | 0x33ca74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x33ca74 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 186 | 0x33ca74 | (unique, 0x10000224, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 187 | 0x33ca74 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 188 | 0x33ca74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040f, 8), (const, 0x1, 8) | inferred |
| 189 | 0x33ca74 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 4)) | (unique, 0x1000040f, 8) | (unique, 0x100002cc, 8), (const, 0x0, 4) | inferred |
| 190 | 0x33ca78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 191 | 0x33ca78 | (register, 0x4088, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 8) | (unique, 0x4a100, 1) | inferred |
| 192 | 0x33ca78 | (unique, 0x10000234, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 193 | 0x33ca78 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 194 | 0x33ca78 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 195 | 0x33ca78 | (unique, 0x10000417, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 4)) | (unique, 0x10000417, 8) | (unique, 0x100002dc, 8), (const, 0x0, 4) | inferred |
| 196 | 0x33ca7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x33ca7c | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 198 | 0x33ca7c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 199 | 0x33ca7c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 200 | 0x33ca7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041f, 8), (const, 0x2, 8) | inferred |
| 201 | 0x33ca7c | (unique, 0x1000041f, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 4)) | (unique, 0x1000041f, 8) | (unique, 0x100002e4, 8), (const, 0x0, 4) | inferred |
| 202 | 0x33ca80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x33ca80 | (register, 0x4080, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 8) | (unique, 0x4a100, 1) | inferred |
| 204 | 0x33ca80 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 205 | 0x33ca80 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 206 | 0x33ca80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000427, 8), (const, 0x3, 8) | inferred |
| 207 | 0x33ca80 | (unique, 0x10000427, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 4)) | (unique, 0x10000427, 8) | (unique, 0x100002f4, 8), (const, 0x0, 4) | inferred |
| 208 | 0x33ca84 | (register, 0x4090, 8) = int_and((register, 0x4090, 8), (const, 0xf8, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xf8, 8) | inferred |
| 209 | 0x33ca88 | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0xf8, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xf8, 8) | inferred |
| 210 | 0x33ca8c | (unique, 0x10000437, 8) = (unique, 0x1000042f, 8) + (register, 0x4090, 8) | (unique, 0x10000437, 8) | (unique, 0x1000042f, 8), (register, 0x4090, 8) | exact |
| 211 | 0x33ca8c | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 212 | 0x33ca8c | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 213 | 0x33ca8c | (unique, 0x1000042f, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x1000042f, 8) | (unique, 0x1000012c, 8) | inferred |
| 214 | 0x33ca8c | (unique, 0xe300, 8) = cast((unique, 0x10000437, 8)) | (unique, 0xe300, 8) | (unique, 0x10000437, 8) | inferred |
| 215 | 0x33ca90 | (register, 0x4008, 8) = int_and((register, 0x4008, 8), (const, 0xf8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 216 | 0x33ca94 | (unique, 0x10000447, 8) = (unique, 0x1000043f, 8) + (register, 0x4088, 8) | (unique, 0x10000447, 8) | (unique, 0x1000043f, 8), (register, 0x4088, 8) | exact |
| 217 | 0x33ca94 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 218 | 0x33ca94 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 219 | 0x33ca94 | (unique, 0x1000043f, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000134, 8) | inferred |
| 220 | 0x33ca94 | (unique, 0xe300, 8) = cast((unique, 0x10000447, 8)) | (unique, 0xe300, 8) | (unique, 0x10000447, 8) | inferred |
| 221 | 0x33ca98 | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0xf8, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xf8, 8) | inferred |
| 222 | 0x33ca9c | (unique, 0x10000457, 8) = (unique, 0x1000044f, 8) + (register, 0x4008, 8) | (unique, 0x10000457, 8) | (unique, 0x1000044f, 8), (register, 0x4008, 8) | exact |
| 223 | 0x33ca9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 224 | 0x33ca9c | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 225 | 0x33ca9c | (unique, 0x1000044f, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x1000044f, 8) | (unique, 0x1000013c, 8) | inferred |
| 226 | 0x33ca9c | (unique, 0xe300, 8) = cast((unique, 0x10000457, 8)) | (unique, 0xe300, 8) | (unique, 0x10000457, 8) | inferred |
| 227 | 0x33caa0 | (unique, 0x10000467, 8) = (unique, 0x1000045f, 8) + (register, 0x4080, 8) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (register, 0x4080, 8) | exact |
| 228 | 0x33caa0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 229 | 0x33caa0 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 230 | 0x33caa0 | (unique, 0x1000045f, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000144, 8) | inferred |
| 231 | 0x33caa0 | (unique, 0xe300, 8) = cast((unique, 0x10000467, 8)) | (unique, 0xe300, 8) | (unique, 0x10000467, 8) | inferred |
| 232 | 0x33caa4 | (register, 0x4090, 8) = int_left((register, 0x4090, 8), (const, 0x2, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 233 | 0x33caa8 | (unique, 0x8800, 8) = int_left((register, 0x4088, 8), (const, 0x3, 4)) | (unique, 0x8800, 8) | (register, 0x4088, 8), (const, 0x3, 4) | inferred |
| 234 | 0x33caa8 | (register, 0x4088, 8) = int_or((register, 0x4090, 8), (unique, 0x8800, 8)) | (register, 0x4088, 8) | (register, 0x4090, 8), (unique, 0x8800, 8) | inferred |
| 235 | 0x33caac | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x33caac | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 237 | 0x33cab0 | (unique, 0x8800, 8) = int_left((register, 0x4008, 8), (const, 0x1, 4)) | (unique, 0x8800, 8) | (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 238 | 0x33cab0 | (register, 0x4088, 8) = int_or((register, 0x4088, 8), (unique, 0x8800, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x8800, 8) | inferred |
| 239 | 0x33cab4 | (register, 0x4080, 8) = int_or((register, 0x4088, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4088, 8), (register, 0x4080, 8) | inferred |
| 240 | 0x33cab8 | (register, 0x4088, 8) = int_and((register, 0x4080, 8), (const, 0xf, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0xf, 8) | inferred |
| 241 | 0x33cabc | (unique, 0xda00, 8) = int_mult((register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 242 | 0x33cabc | (unique, 0x10000477, 8) = (unique, 0x1000046f, 8) + (unique, 0xda00, 8) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (unique, 0xda00, 8) | exact |
| 243 | 0x33cabc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x33cabc | (unique, 0x1000046f, 8) = cast((register, 0x4090, 8)) | (unique, 0x1000046f, 8) | (register, 0x4090, 8) | inferred |
| 245 | 0x33cabc | (unique, 0xe300, 8) = cast((unique, 0x10000477, 8)) | (unique, 0xe300, 8) | (unique, 0x10000477, 8) | inferred |
| 246 | 0x33cac0 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 247 | 0x33cac0 | (register, 0x4090, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 248 | 0x33cac4 | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 249 | 0x33cac4 | (unique, 0x1000047f, 8) = (register, 0x4088, 8) + (unique, 0xda00, 8) | (unique, 0x1000047f, 8) | (register, 0x4088, 8), (unique, 0xda00, 8) | exact |
| 250 | 0x33cac4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 251 | 0x33cac4 | (unique, 0xe300, 8) = cast((unique, 0x1000047f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047f, 8) | inferred |
| 252 | 0x33cac8 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 253 | 0x33cac8 | (register, 0x4090, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 254 | 0x33cacc | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 255 | 0x33cacc | (unique, 0x10000487, 8) = (register, 0x4088, 8) + (unique, 0xda00, 8) | (unique, 0x10000487, 8) | (register, 0x4088, 8), (unique, 0xda00, 8) | exact |
| 256 | 0x33cacc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 257 | 0x33cacc | (unique, 0xe300, 8) = cast((unique, 0x10000487, 8)) | (unique, 0xe300, 8) | (unique, 0x10000487, 8) | inferred |
| 258 | 0x33cad0 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0xc, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0xc, 8) | inferred |
| 259 | 0x33cad0 | (register, 0x4090, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 260 | 0x33cad4 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0x10, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0x10, 8) | inferred |
| 261 | 0x33cad4 | (register, 0x4080, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4080, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 262 | 0x33cad8 | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 263 | 0x33cad8 | (unique, 0x1000048f, 8) = (register, 0x4088, 8) + (unique, 0xda00, 8) | (unique, 0x1000048f, 8) | (register, 0x4088, 8), (unique, 0xda00, 8) | exact |
| 264 | 0x33cad8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 265 | 0x33cad8 | (unique, 0xe300, 8) = cast((unique, 0x1000048f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048f, 8) | inferred |
| 266 | 0x33cadc | (unique, 0xda00, 8) = int_mult((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 267 | 0x33cadc | (unique, 0x10000497, 8) = (register, 0x4088, 8) + (unique, 0xda00, 8) | (unique, 0x10000497, 8) | (register, 0x4088, 8), (unique, 0xda00, 8) | exact |
| 268 | 0x33cadc | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 269 | 0x33cadc | (unique, 0xe300, 8) = cast((unique, 0x10000497, 8)) | (unique, 0xe300, 8) | (unique, 0x10000497, 8) | inferred |
| 270 | 0x33cae0 | (unique, 0x1000049f, 8) = (register, 0x4080, 8) + (const, 0x18, 8) | (unique, 0x1000049f, 8) | (register, 0x4080, 8), (const, 0x18, 8) | exact |
| 271 | 0x33cae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x33cae0 | (unique, 0xbc00, 8) = cast((unique, 0x1000049f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049f, 8) | inferred |
| 273 | 0x33cae4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 274 | 0x33cae4 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 275 | 0x33cae8 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 276 | 0x33caec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4078, 4) | inferred |
| 277 | 0x33caec | (register, 0x4078, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 278 | 0x33caf0 | if ((register, 0x108, 1)) goto (ram, 0x33ca6c, 1) |  | (ram, 0x33ca6c, 1), (register, 0x108, 1) | inferred |
| 279 | 0x33caf4 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000034f, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x1000034f, 8), (const, 0x1, 8) | inferred |
| 280 | 0x33caf8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 281 | 0x33cafc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 282 | 0x33cafc | if ((unique, 0x31300, 1)) goto (ram, 0x33ca5c, 1) |  | (ram, 0x33ca5c, 1), (unique, 0x31300, 1) | inferred |
| 283 | 0x33cb04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x33cb04 | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 285 | 0x33cb08 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 286 | 0x33cb08 | if ((unique, 0x31500, 1)) goto (ram, 0x33cca0, 1) |  | (ram, 0x33cca0, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x33cb10 | (register, 0x4058, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4058, 8) | (register, 0x4008, 4) | inferred |
| 288 | 0x33cb18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x33cb18 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 290 | 0x33cb18 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 291 | 0x33cb18 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 292 | 0x33cb18 | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x4, 8) | inferred |
| 293 | 0x33cb1c | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 294 | 0x33cb20 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 295 | 0x33cb20 | if ((unique, 0x31500, 1)) goto (ram, 0x33cbd4, 1) |  | (ram, 0x33cbd4, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x33cb24 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 297 | 0x33cb28 | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 298 | 0x33cb2c | (unique, 0x1000036f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8) | inferred |
| 299 | 0x33cb30 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 300 | 0x33cb30 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 301 | 0x33cb30 | (register, 0x4080, 8) = phi((unique, 0x1000036f, 8), (unique, 0x10000377, 8)) | (register, 0x4080, 8) | (unique, 0x1000036f, 8), (unique, 0x10000377, 8) | inferred |
| 302 | 0x33cb30 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 303 | 0x33cb34 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 304 | 0x33cb34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x33cb34 | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 306 | 0x33cb38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 307 | 0x33cb38 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 308 | 0x33cb3c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 309 | 0x33cb3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x33cb3c | (register, 0x4010, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 8) | (unique, 0x4a100, 1) | inferred |
| 311 | 0x33cb40 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 312 | 0x33cb40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 313 | 0x33cb40 | (register, 0x4088, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 8) | (unique, 0x4a100, 1) | inferred |
| 314 | 0x33cb44 | (register, 0x4008, 8) = int_and((register, 0x4008, 8), (const, 0xf8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 315 | 0x33cb48 | (register, 0x4090, 8) = int_and((register, 0x4090, 8), (const, 0xf8, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xf8, 8) | inferred |
| 316 | 0x33cb4c | (unique, 0x100004af, 8) = (unique, 0x100004a7, 8) + (register, 0x4008, 8) | (unique, 0x100004af, 8) | (unique, 0x100004a7, 8), (register, 0x4008, 8) | exact |
| 317 | 0x33cb4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x33cb4c | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 319 | 0x33cb4c | (unique, 0x100004a7, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000014c, 8) | inferred |
| 320 | 0x33cb4c | (unique, 0xe300, 8) = cast((unique, 0x100004af, 8)) | (unique, 0xe300, 8) | (unique, 0x100004af, 8) | inferred |
| 321 | 0x33cb50 | (register, 0x4010, 8) = int_and((register, 0x4010, 8), (const, 0xf8, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xf8, 8) | inferred |
| 322 | 0x33cb54 | (unique, 0x100004bf, 8) = (unique, 0x100004b7, 8) + (register, 0x4090, 8) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (register, 0x4090, 8) | exact |
| 323 | 0x33cb54 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 324 | 0x33cb54 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 325 | 0x33cb54 | (unique, 0x100004b7, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100004b7, 8) | (unique, 0x10000154, 8) | inferred |
| 326 | 0x33cb54 | (unique, 0xe300, 8) = cast((unique, 0x100004bf, 8)) | (unique, 0xe300, 8) | (unique, 0x100004bf, 8) | inferred |
| 327 | 0x33cb58 | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0xf8, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xf8, 8) | inferred |
| 328 | 0x33cb5c | (unique, 0x100004cf, 8) = (unique, 0x100004c7, 8) + (register, 0x4010, 8) | (unique, 0x100004cf, 8) | (unique, 0x100004c7, 8), (register, 0x4010, 8) | exact |
| 329 | 0x33cb5c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 330 | 0x33cb5c | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 331 | 0x33cb5c | (unique, 0x100004c7, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x100004c7, 8) | (unique, 0x1000015c, 8) | inferred |
| 332 | 0x33cb5c | (unique, 0xe300, 8) = cast((unique, 0x100004cf, 8)) | (unique, 0xe300, 8) | (unique, 0x100004cf, 8) | inferred |
| 333 | 0x33cb60 | (unique, 0x100004df, 8) = (unique, 0x100004d7, 8) + (register, 0x4088, 8) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (register, 0x4088, 8) | exact |
| 334 | 0x33cb60 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 335 | 0x33cb60 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 336 | 0x33cb60 | (unique, 0x100004d7, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x100004d7, 8) | (unique, 0x10000164, 8) | inferred |
| 337 | 0x33cb60 | (unique, 0xe300, 8) = cast((unique, 0x100004df, 8)) | (unique, 0xe300, 8) | (unique, 0x100004df, 8) | inferred |
| 338 | 0x33cb64 | (register, 0x4008, 8) = int_left((register, 0x4008, 8), (const, 0x2, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 339 | 0x33cb68 | (unique, 0x8800, 8) = int_left((register, 0x4090, 8), (const, 0x3, 4)) | (unique, 0x8800, 8) | (register, 0x4090, 8), (const, 0x3, 4) | inferred |
| 340 | 0x33cb68 | (register, 0x4090, 8) = int_or((register, 0x4008, 8), (unique, 0x8800, 8)) | (register, 0x4090, 8) | (register, 0x4008, 8), (unique, 0x8800, 8) | inferred |
| 341 | 0x33cb6c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x33cb6c | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 343 | 0x33cb70 | (unique, 0x8800, 8) = int_left((register, 0x4010, 8), (const, 0x1, 4)) | (unique, 0x8800, 8) | (register, 0x4010, 8), (const, 0x1, 4) | inferred |
| 344 | 0x33cb70 | (register, 0x4090, 8) = int_or((register, 0x4090, 8), (unique, 0x8800, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x8800, 8) | inferred |
| 345 | 0x33cb74 | (register, 0x4088, 8) = int_or((register, 0x4090, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4090, 8), (register, 0x4088, 8) | inferred |
| 346 | 0x33cb78 | (register, 0x4090, 8) = int_and((register, 0x4088, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (register, 0x4088, 8), (const, 0xf, 8) | inferred |
| 347 | 0x33cb7c | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 348 | 0x33cb7c | (unique, 0x100004ef, 8) = (unique, 0x100004e7, 8) + (unique, 0xda00, 8) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (unique, 0xda00, 8) | exact |
| 349 | 0x33cb7c | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 350 | 0x33cb7c | (unique, 0x100004e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004e7, 8) | (register, 0x4008, 8) | inferred |
| 351 | 0x33cb7c | (unique, 0xe300, 8) = cast((unique, 0x100004ef, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ef, 8) | inferred |
| 352 | 0x33cb80 | (unique, 0x82400, 8) = int_right((register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x82400, 8) | (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 353 | 0x33cb80 | (register, 0x4008, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 354 | 0x33cb84 | (unique, 0xda00, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 355 | 0x33cb84 | (unique, 0x100004f7, 8) = (register, 0x4090, 8) + (unique, 0xda00, 8) | (unique, 0x100004f7, 8) | (register, 0x4090, 8), (unique, 0xda00, 8) | exact |
| 356 | 0x33cb84 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 357 | 0x33cb84 | (unique, 0xe300, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0xe300, 8) | (unique, 0x100004f7, 8) | inferred |
| 358 | 0x33cb88 | (unique, 0x82400, 8) = int_right((register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0x82400, 8) | (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 359 | 0x33cb88 | (register, 0x4008, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 360 | 0x33cb8c | (unique, 0xda00, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 361 | 0x33cb8c | (unique, 0x100004ff, 8) = (register, 0x4090, 8) + (unique, 0xda00, 8) | (unique, 0x100004ff, 8) | (register, 0x4090, 8), (unique, 0xda00, 8) | exact |
| 362 | 0x33cb8c | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 363 | 0x33cb8c | (unique, 0xe300, 8) = cast((unique, 0x100004ff, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ff, 8) | inferred |
| 364 | 0x33cb90 | (unique, 0x82400, 8) = int_right((register, 0x4088, 8), (const, 0xc, 8)) | (unique, 0x82400, 8) | (register, 0x4088, 8), (const, 0xc, 8) | inferred |
| 365 | 0x33cb90 | (register, 0x4008, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4008, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 366 | 0x33cb94 | (unique, 0x82400, 8) = int_right((register, 0x4088, 8), (const, 0x10, 8)) | (unique, 0x82400, 8) | (register, 0x4088, 8), (const, 0x10, 8) | inferred |
| 367 | 0x33cb94 | (register, 0x4088, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4088, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 368 | 0x33cb98 | (unique, 0xda00, 8) = int_mult((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 369 | 0x33cb98 | (unique, 0x10000507, 8) = (register, 0x4090, 8) + (unique, 0xda00, 8) | (unique, 0x10000507, 8) | (register, 0x4090, 8), (unique, 0xda00, 8) | exact |
| 370 | 0x33cb98 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 371 | 0x33cb98 | (unique, 0xe300, 8) = cast((unique, 0x10000507, 8)) | (unique, 0xe300, 8) | (unique, 0x10000507, 8) | inferred |
| 372 | 0x33cb9c | (unique, 0xda00, 8) = int_mult((register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 373 | 0x33cb9c | (unique, 0x1000050f, 8) = (register, 0x4090, 8) + (unique, 0xda00, 8) | (unique, 0x1000050f, 8) | (register, 0x4090, 8), (unique, 0xda00, 8) | exact |
| 374 | 0x33cb9c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 375 | 0x33cb9c | (unique, 0xe300, 8) = cast((unique, 0x1000050f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000050f, 8) | inferred |
| 376 | 0x33cba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 377 | 0x33cba4 | (unique, 0x10000517, 8) = (register, 0x4088, 8) + (const, 0x18, 8) | (unique, 0x10000517, 8) | (register, 0x4088, 8), (const, 0x18, 8) | exact |
| 378 | 0x33cba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 379 | 0x33cba4 | (unique, 0xbc00, 8) = cast((unique, 0x10000517, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000517, 8) | inferred |
| 380 | 0x33cba8 | (unique, 0x30a00, 4) = int_and((register, 0x4078, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | inferred |
| 381 | 0x33cba8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 382 | 0x33cba8 | if ((unique, 0x30c00, 1)) goto (ram, 0x33cbb8, 1) |  | (ram, 0x33cbb8, 1), (unique, 0x30c00, 1) | inferred |
| 383 | 0x33cbac | (unique, 0x100000ea, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100000ea, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 384 | 0x33cbac | (unique, 0x100000e9, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x100000e9, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 385 | 0x33cbac | (unique, 0x74700, 1) = int_or((unique, 0x100000e9, 1), (unique, 0x100000ea, 1)) | (unique, 0x74700, 1) | (unique, 0x100000e9, 1), (unique, 0x100000ea, 1) | inferred |
| 386 | 0x33cbb0 | *((register, 0x4080, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74700, 1) | exact |
| 387 | 0x33cbb4 | branch((ram, 0x33cbc4, 1)) |  | (ram, 0x33cbc4, 1) | inferred |
| 388 | 0x33cbb4 | (unique, 0x10000367, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000367, 8) | (register, 0x4080, 8) | inferred |
| 389 | 0x33cbbc | (unique, 0x100000fa, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100000fa, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 390 | 0x33cbbc | (unique, 0x100000f9, 1) = int_or((unique, 0x100000fa, 1), (unique, 0x28200, 1)) | (unique, 0x100000f9, 1) | (unique, 0x100000fa, 1), (unique, 0x28200, 1) | inferred |
| 391 | 0x33cbbc | (unique, 0x28200, 1) = int_left((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x28200, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 392 | 0x33cbc0 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 393 | 0x33cbc0 | *((register, 0x4080, 8)) = (unique, 0x100000f9, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x100000f9, 1) | exact |
| 394 | 0x33cbc4 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 395 | 0x33cbc4 | (register, 0x4080, 8) = phi((unique, 0x10000367, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x10000367, 8), (register, 0x4080, 8) | inferred |
| 396 | 0x33cbc8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 397 | 0x33cbcc | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 398 | 0x33cbd0 | if ((register, 0x108, 1)) goto (ram, 0x33cb30, 1) |  | (ram, 0x33cb30, 1), (register, 0x108, 1) | inferred |
| 399 | 0x33cbd0 | (unique, 0x10000377, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000377, 8) | (register, 0x4080, 8) | inferred |
| 400 | 0x33cbd4 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000357, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10000357, 8), (const, 0x1, 8) | inferred |
| 401 | 0x33cbd8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 402 | 0x33cbdc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 403 | 0x33cbdc | if ((unique, 0x31300, 1)) goto (ram, 0x33cb18, 1) |  | (ram, 0x33cb18, 1), (unique, 0x31300, 1) | inferred |
| 404 | 0x33cbe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 405 | 0x33cbe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 406 | 0x33cbe8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 407 | 0x33cbe8 | if ((unique, 0x31500, 1)) goto (ram, 0x33cca0, 1) |  | (ram, 0x33cca0, 1), (unique, 0x31500, 1) | inferred |
| 408 | 0x33cbf0 | (register, 0x4058, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4058, 8) | (register, 0x4008, 4) | inferred |
| 409 | 0x33cbf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x33cbf8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 411 | 0x33cbf8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 412 | 0x33cbf8 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 413 | 0x33cbf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x4, 8) | inferred |
| 414 | 0x33cbfc | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 415 | 0x33cc00 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 416 | 0x33cc00 | if ((unique, 0x31500, 1)) goto (ram, 0x33cc94, 1) |  | (ram, 0x33cc94, 1), (unique, 0x31500, 1) | inferred |
| 417 | 0x33cc04 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 418 | 0x33cc08 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 419 | 0x33cc0c | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 420 | 0x33cc0c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 421 | 0x33cc0c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 422 | 0x33cc10 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 423 | 0x33cc10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 424 | 0x33cc10 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 425 | 0x33cc14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 426 | 0x33cc14 | (register, 0x4088, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 8) | (unique, 0x4a100, 1) | inferred |
| 427 | 0x33cc18 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 428 | 0x33cc18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 429 | 0x33cc18 | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 430 | 0x33cc1c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 431 | 0x33cc1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 432 | 0x33cc1c | (register, 0x4080, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 8) | (unique, 0x4a100, 1) | inferred |
| 433 | 0x33cc20 | (register, 0x4090, 8) = int_and((register, 0x4090, 8), (const, 0xf8, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xf8, 8) | inferred |
| 434 | 0x33cc24 | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0xf8, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xf8, 8) | inferred |
| 435 | 0x33cc28 | (unique, 0x1000039f, 8) = (unique, 0x10000397, 8) + (register, 0x4090, 8) | (unique, 0x1000039f, 8) | (unique, 0x10000397, 8), (register, 0x4090, 8) | exact |
| 436 | 0x33cc28 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 437 | 0x33cc28 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 438 | 0x33cc28 | (unique, 0x10000397, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000016c, 8) | inferred |
| 439 | 0x33cc28 | (unique, 0xe300, 8) = cast((unique, 0x1000039f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039f, 8) | inferred |
| 440 | 0x33cc2c | (register, 0x4008, 8) = int_and((register, 0x4008, 8), (const, 0xf8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 441 | 0x33cc30 | (unique, 0x100003af, 8) = (unique, 0x100003a7, 8) + (register, 0x4088, 8) | (unique, 0x100003af, 8) | (unique, 0x100003a7, 8), (register, 0x4088, 8) | exact |
| 442 | 0x33cc30 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 443 | 0x33cc30 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 444 | 0x33cc30 | (unique, 0x100003a7, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000174, 8) | inferred |
| 445 | 0x33cc30 | (unique, 0xe300, 8) = cast((unique, 0x100003af, 8)) | (unique, 0xe300, 8) | (unique, 0x100003af, 8) | inferred |
| 446 | 0x33cc34 | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0xf8, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xf8, 8) | inferred |
| 447 | 0x33cc38 | (unique, 0x100003bf, 8) = (unique, 0x100003b7, 8) + (register, 0x4008, 8) | (unique, 0x100003bf, 8) | (unique, 0x100003b7, 8), (register, 0x4008, 8) | exact |
| 448 | 0x33cc38 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 449 | 0x33cc38 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 450 | 0x33cc38 | (unique, 0x100003b7, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x100003b7, 8) | (unique, 0x1000017c, 8) | inferred |
| 451 | 0x33cc38 | (unique, 0xe300, 8) = cast((unique, 0x100003bf, 8)) | (unique, 0xe300, 8) | (unique, 0x100003bf, 8) | inferred |
| 452 | 0x33cc3c | (unique, 0x100003cf, 8) = (unique, 0x100003c7, 8) + (register, 0x4080, 8) | (unique, 0x100003cf, 8) | (unique, 0x100003c7, 8), (register, 0x4080, 8) | exact |
| 453 | 0x33cc3c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 454 | 0x33cc3c | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0x98f8d0, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0x98f8d0, 8) | inferred |
| 455 | 0x33cc3c | (unique, 0x100003c7, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000184, 8) | inferred |
| 456 | 0x33cc3c | (unique, 0xe300, 8) = cast((unique, 0x100003cf, 8)) | (unique, 0xe300, 8) | (unique, 0x100003cf, 8) | inferred |
| 457 | 0x33cc40 | (register, 0x4090, 8) = int_left((register, 0x4090, 8), (const, 0x2, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 458 | 0x33cc44 | (unique, 0x8800, 8) = int_left((register, 0x4088, 8), (const, 0x3, 4)) | (unique, 0x8800, 8) | (register, 0x4088, 8), (const, 0x3, 4) | inferred |
| 459 | 0x33cc44 | (register, 0x4088, 8) = int_or((register, 0x4090, 8), (unique, 0x8800, 8)) | (register, 0x4088, 8) | (register, 0x4090, 8), (unique, 0x8800, 8) | inferred |
| 460 | 0x33cc48 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x33cc48 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 462 | 0x33cc4c | (unique, 0x8800, 8) = int_left((register, 0x4008, 8), (const, 0x1, 4)) | (unique, 0x8800, 8) | (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 463 | 0x33cc4c | (register, 0x4088, 8) = int_or((register, 0x4088, 8), (unique, 0x8800, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x8800, 8) | inferred |
| 464 | 0x33cc50 | (register, 0x4080, 8) = int_or((register, 0x4088, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4088, 8), (register, 0x4080, 8) | inferred |
| 465 | 0x33cc54 | (register, 0x4088, 8) = int_and((register, 0x4080, 8), (const, 0xf, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0xf, 8) | inferred |
| 466 | 0x33cc58 | (unique, 0xda00, 8) = int_mult((register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 467 | 0x33cc58 | (unique, 0x100003df, 8) = (unique, 0x100003d7, 8) + (unique, 0xda00, 8) | (unique, 0x100003df, 8) | (unique, 0x100003d7, 8), (unique, 0xda00, 8) | exact |
| 468 | 0x33cc58 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 469 | 0x33cc58 | (unique, 0x100003d7, 8) = cast((register, 0x4090, 8)) | (unique, 0x100003d7, 8) | (register, 0x4090, 8) | inferred |
| 470 | 0x33cc58 | (unique, 0xe300, 8) = cast((unique, 0x100003df, 8)) | (unique, 0xe300, 8) | (unique, 0x100003df, 8) | inferred |
| 471 | 0x33cc5c | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 472 | 0x33cc5c | (register, 0x4090, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 473 | 0x33cc60 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x4, 8) | exact |
| 474 | 0x33cc64 | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 475 | 0x33cc64 | (unique, 0x100003e7, 8) = (register, 0x4088, 8) + (unique, 0xda00, 8) | (unique, 0x100003e7, 8) | (register, 0x4088, 8), (unique, 0xda00, 8) | exact |
| 476 | 0x33cc64 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 477 | 0x33cc64 | (unique, 0xe300, 8) = cast((unique, 0x100003e7, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e7, 8) | inferred |
| 478 | 0x33cc68 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 479 | 0x33cc68 | (register, 0x4090, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 480 | 0x33cc6c | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 481 | 0x33cc6c | (unique, 0x100003ef, 8) = (register, 0x4088, 8) + (unique, 0xda00, 8) | (unique, 0x100003ef, 8) | (register, 0x4088, 8), (unique, 0xda00, 8) | exact |
| 482 | 0x33cc6c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 483 | 0x33cc6c | (unique, 0xe300, 8) = cast((unique, 0x100003ef, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ef, 8) | inferred |
| 484 | 0x33cc70 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0xc, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0xc, 8) | inferred |
| 485 | 0x33cc70 | (register, 0x4090, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 486 | 0x33cc74 | (unique, 0x82400, 8) = int_right((register, 0x4080, 8), (const, 0x10, 8)) | (unique, 0x82400, 8) | (register, 0x4080, 8), (const, 0x10, 8) | inferred |
| 487 | 0x33cc74 | (register, 0x4080, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4080, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 488 | 0x33cc78 | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 489 | 0x33cc78 | (unique, 0x100003f7, 8) = (register, 0x4088, 8) + (unique, 0xda00, 8) | (unique, 0x100003f7, 8) | (register, 0x4088, 8), (unique, 0xda00, 8) | exact |
| 490 | 0x33cc78 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 491 | 0x33cc78 | (unique, 0xe300, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f7, 8) | inferred |
| 492 | 0x33cc7c | (unique, 0xda00, 8) = int_mult((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 493 | 0x33cc7c | (unique, 0x100003ff, 8) = (register, 0x4088, 8) + (unique, 0xda00, 8) | (unique, 0x100003ff, 8) | (register, 0x4088, 8), (unique, 0xda00, 8) | exact |
| 494 | 0x33cc7c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 495 | 0x33cc7c | (unique, 0xe300, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ff, 8) | inferred |
| 496 | 0x33cc80 | (unique, 0x10000407, 8) = (register, 0x4080, 8) + (const, 0x18, 8) | (unique, 0x10000407, 8) | (register, 0x4080, 8), (const, 0x18, 8) | exact |
| 497 | 0x33cc80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 498 | 0x33cc80 | (unique, 0xbc00, 8) = cast((unique, 0x10000407, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000407, 8) | inferred |
| 499 | 0x33cc84 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x33c920\n0x33c92c"]
    BB1["Block 1\n0x33c930\n0x33c930"]
    BB2["Block 2\n0x33ca2c\n0x33ca30"]
    BB3["Block 3\n0x33ca34\n0x33ca38"]
    BB4["Block 4\n0x33cbe4\n0x33cbe8"]
    BB5["Block 5\n0x33cbec\n0x33cbf4"]
    BB6["Block 6\n0x33cbf8\n0x33cc00"]
    BB7["Block 7\n0x33cc04\n0x33cc08"]
    BB8["Block 8\n0x33cc0c\n0x33cc90"]
    BB9["Block 9\n0x33cc94\n0x33cc9c"]
    BB10["Block 10\n0x33cca0\n0x33cca0"]
    BB11["Block 11\n0x33cca0\n0x33cca0"]
    BB12["Block 12\n0x33ca3c\n0x33ca40"]
    BB13["Block 13\n0x33cca0\n0x33cca0"]
    BB14["Block 14\n0x33ca44\n0x33ca48"]
    BB15["Block 15\n0x33ca4c\n0x33ca58"]
    BB16["Block 16\n0x33ca5c\n0x33ca64"]
    BB17["Block 17\n0x33ca68\n0x33ca68"]
    BB18["Block 18\n0x33ca6c\n0x33caf0"]
    BB19["Block 19\n0x33caf4\n0x33cafc"]
    BB20["Block 20\n0x33cca0\n0x33cca0"]
    BB21["Block 21\n0x33cca0\n0x33cca0"]
    BB22["Block 22\n0x33c934\n0x33c938"]
    BB23["Block 23\n0x33c93c\n0x33c940"]
    BB24["Block 24\n0x33cb04\n0x33cb08"]
    BB25["Block 25\n0x33cb0c\n0x33cb14"]
    BB26["Block 26\n0x33cb18\n0x33cb20"]
    BB27["Block 27\n0x33cb24\n0x33cb2c"]
    BB28["Block 28\n0x33cb30\n0x33cba8"]
    BB29["Block 29\n0x33cbb8\n0x33cbc0"]
    BB30["Block 30\n0x33cbac\n0x33cbb4"]
    BB31["Block 31\n0x33cbc4\n0x33cbd0"]
    BB32["Block 32\n0x33cbd4\n0x33cbdc"]
    BB33["Block 33\n0x33cca0\n0x33cca0"]
    BB34["Block 34\n0x33cca0\n0x33cca0"]
    BB35["Block 35\n0x33c944\n0x33c948"]
    BB36["Block 36\n0x33cca0\n0x33cca0"]
    BB37["Block 37\n0x33c94c\n0x33c950"]
    BB38["Block 38\n0x33c954\n0x33c960"]
    BB39["Block 39\n0x33c964\n0x33c96c"]
    BB40["Block 40\n0x33c970\n0x33c974"]
    BB41["Block 41\n0x33c978\n0x33c9f4"]
    BB42["Block 42\n0x33ca04\n0x33ca0c"]
    BB43["Block 43\n0x33c9f8\n0x33ca00"]
    BB44["Block 44\n0x33ca10\n0x33ca18"]
    BB45["Block 45\n0x33ca1c\n0x33ca24"]
    BB46["Block 46\n0x33cca0\n0x33cca0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB46
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB46
    BB9 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB46
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB46
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB46
    BB19 -->|"branch true"| BB16
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB46
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB28
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB26
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB46
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB41
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33c920 | 0x33c92c | 0 | 2 |
| 1 | 0x33c930 | 0x33c930 | 1 | 2 |
| 2 | 0x33ca2c | 0x33ca30 | 2 | 2 |
| 3 | 0x33ca34 | 0x33ca38 | 1 | 2 |
| 4 | 0x33cbe4 | 0x33cbe8 | 1 | 2 |
| 5 | 0x33cbec | 0x33cbf4 | 1 | 1 |
| 6 | 0x33cbf8 | 0x33cc00 | 2 | 2 |
| 7 | 0x33cc04 | 0x33cc08 | 1 | 1 |
| 8 | 0x33cc0c | 0x33cc90 | 2 | 2 |
| 9 | 0x33cc94 | 0x33cc9c | 2 | 2 |
| 10 | 0x33cca0 | 0x33cca0 | 1 | 0 |
| 11 | 0x33cca0 | 0x33cca0 | 1 | 0 |
| 12 | 0x33ca3c | 0x33ca40 | 1 | 2 |
| 13 | 0x33cca0 | 0x33cca0 | 1 | 0 |
| 14 | 0x33ca44 | 0x33ca48 | 2 | 2 |
| 15 | 0x33ca4c | 0x33ca58 | 1 | 1 |
| 16 | 0x33ca5c | 0x33ca64 | 2 | 2 |
| 17 | 0x33ca68 | 0x33ca68 | 1 | 1 |
| 18 | 0x33ca6c | 0x33caf0 | 2 | 2 |
| 19 | 0x33caf4 | 0x33cafc | 2 | 2 |
| 20 | 0x33cca0 | 0x33cca0 | 1 | 0 |
| 21 | 0x33cca0 | 0x33cca0 | 1 | 0 |
| 22 | 0x33c934 | 0x33c938 | 1 | 2 |
| 23 | 0x33c93c | 0x33c940 | 1 | 2 |
| 24 | 0x33cb04 | 0x33cb08 | 1 | 2 |
| 25 | 0x33cb0c | 0x33cb14 | 1 | 1 |
| 26 | 0x33cb18 | 0x33cb20 | 2 | 2 |
| 27 | 0x33cb24 | 0x33cb2c | 1 | 1 |
| 28 | 0x33cb30 | 0x33cba8 | 2 | 2 |
| 29 | 0x33cbb8 | 0x33cbc0 | 1 | 1 |
| 30 | 0x33cbac | 0x33cbb4 | 1 | 1 |
| 31 | 0x33cbc4 | 0x33cbd0 | 2 | 2 |
| 32 | 0x33cbd4 | 0x33cbdc | 2 | 2 |
| 33 | 0x33cca0 | 0x33cca0 | 1 | 0 |
| 34 | 0x33cca0 | 0x33cca0 | 1 | 0 |
| 35 | 0x33c944 | 0x33c948 | 1 | 2 |
| 36 | 0x33cca0 | 0x33cca0 | 1 | 0 |
| 37 | 0x33c94c | 0x33c950 | 2 | 2 |
| 38 | 0x33c954 | 0x33c960 | 1 | 1 |
| 39 | 0x33c964 | 0x33c96c | 2 | 2 |
| 40 | 0x33c970 | 0x33c974 | 1 | 1 |
| 41 | 0x33c978 | 0x33c9f4 | 2 | 2 |
| 42 | 0x33ca04 | 0x33ca0c | 1 | 1 |
| 43 | 0x33c9f8 | 0x33ca00 | 1 | 1 |
| 44 | 0x33ca10 | 0x33ca18 | 2 | 2 |
| 45 | 0x33ca1c | 0x33ca24 | 2 | 2 |
| 46 | 0x33cca0 | 0x33cca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x33c920\n0x33c92f"]
    BB1["Block 1\n0x33c930\n0x33c933"]
    BB2["Block 2\n0x33c934\n0x33c93b"]
    BB3["Block 3\n0x33c93c\n0x33c943"]
    BB4["Block 4\n0x33c944\n0x33c94b"]
    BB5["Block 5\n0x33c94c\n0x33c953"]
    BB6["Block 6\n0x33c954\n0x33c963"]
    BB7["Block 7\n0x33c964\n0x33c96f"]
    BB8["Block 8\n0x33c970\n0x33c977"]
    BB9["Block 9\n0x33c978\n0x33c9f7"]
    BB10["Block 10\n0x33c9f8\n0x33ca03"]
    BB11["Block 11\n0x33ca04\n0x33ca0f"]
    BB12["Block 12\n0x33ca10\n0x33ca1b"]
    BB13["Block 13\n0x33ca1c\n0x33ca27"]
    BB14["Block 14\n0x33ca28\n0x33ca2b"]
    BB15["Block 15\n0x33ca2c\n0x33ca33"]
    BB16["Block 16\n0x33ca34\n0x33ca3b"]
    BB17["Block 17\n0x33ca3c\n0x33ca43"]
    BB18["Block 18\n0x33ca44\n0x33ca4b"]
    BB19["Block 19\n0x33ca4c\n0x33ca5b"]
    BB20["Block 20\n0x33ca5c\n0x33ca67"]
    BB21["Block 21\n0x33ca68\n0x33ca6b"]
    BB22["Block 22\n0x33ca6c\n0x33caf3"]
    BB23["Block 23\n0x33caf4\n0x33caff"]
    BB24["Block 24\n0x33cb00\n0x33cb03"]
    BB25["Block 25\n0x33cb04\n0x33cb0b"]
    BB26["Block 26\n0x33cb0c\n0x33cb17"]
    BB27["Block 27\n0x33cb18\n0x33cb23"]
    BB28["Block 28\n0x33cb24\n0x33cb2f"]
    BB29["Block 29\n0x33cb30\n0x33cbab"]
    BB30["Block 30\n0x33cbac\n0x33cbb7"]
    BB31["Block 31\n0x33cbb8\n0x33cbc3"]
    BB32["Block 32\n0x33cbc4\n0x33cbd3"]
    BB33["Block 33\n0x33cbd4\n0x33cbdf"]
    BB34["Block 34\n0x33cbe0\n0x33cbe3"]
    BB35["Block 35\n0x33cbe4\n0x33cbeb"]
    BB36["Block 36\n0x33cbec\n0x33cbf7"]
    BB37["Block 37\n0x33cbf8\n0x33cc03"]
    BB38["Block 38\n0x33cc04\n0x33cc0b"]
    BB39["Block 39\n0x33cc0c\n0x33cc93"]
    BB40["Block 40\n0x33cc94\n0x33cc9f"]
    BB41["Block 41\n0x33cca0\n0x33cca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB41
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB41
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB41
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB35
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB41
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB41
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB41
    BB25 -->|"CONDITIONAL JUMP"| BB41
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB29
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB27
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB41
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB37
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33c920 | 0x33c92f | 4 |
| 1 | 0x33c930 | 0x33c933 | 1 |
| 2 | 0x33c934 | 0x33c93b | 2 |
| 3 | 0x33c93c | 0x33c943 | 2 |
| 4 | 0x33c944 | 0x33c94b | 2 |
| 5 | 0x33c94c | 0x33c953 | 2 |
| 6 | 0x33c954 | 0x33c963 | 4 |
| 7 | 0x33c964 | 0x33c96f | 3 |
| 8 | 0x33c970 | 0x33c977 | 2 |
| 9 | 0x33c978 | 0x33c9f7 | 32 |
| 10 | 0x33c9f8 | 0x33ca03 | 3 |
| 11 | 0x33ca04 | 0x33ca0f | 3 |
| 12 | 0x33ca10 | 0x33ca1b | 3 |
| 13 | 0x33ca1c | 0x33ca27 | 3 |
| 14 | 0x33ca28 | 0x33ca2b | 1 |
| 15 | 0x33ca2c | 0x33ca33 | 2 |
| 16 | 0x33ca34 | 0x33ca3b | 2 |
| 17 | 0x33ca3c | 0x33ca43 | 2 |
| 18 | 0x33ca44 | 0x33ca4b | 2 |
| 19 | 0x33ca4c | 0x33ca5b | 4 |
| 20 | 0x33ca5c | 0x33ca67 | 3 |
| 21 | 0x33ca68 | 0x33ca6b | 1 |
| 22 | 0x33ca6c | 0x33caf3 | 34 |
| 23 | 0x33caf4 | 0x33caff | 3 |
| 24 | 0x33cb00 | 0x33cb03 | 1 |
| 25 | 0x33cb04 | 0x33cb0b | 2 |
| 26 | 0x33cb0c | 0x33cb17 | 3 |
| 27 | 0x33cb18 | 0x33cb23 | 3 |
| 28 | 0x33cb24 | 0x33cb2f | 3 |
| 29 | 0x33cb30 | 0x33cbab | 31 |
| 30 | 0x33cbac | 0x33cbb7 | 3 |
| 31 | 0x33cbb8 | 0x33cbc3 | 3 |
| 32 | 0x33cbc4 | 0x33cbd3 | 4 |
| 33 | 0x33cbd4 | 0x33cbdf | 3 |
| 34 | 0x33cbe0 | 0x33cbe3 | 1 |
| 35 | 0x33cbe4 | 0x33cbeb | 2 |
| 36 | 0x33cbec | 0x33cbf7 | 3 |
| 37 | 0x33cbf8 | 0x33cc03 | 3 |
| 38 | 0x33cc04 | 0x33cc0b | 2 |
| 39 | 0x33cc0c | 0x33cc93 | 34 |
| 40 | 0x33cc94 | 0x33cc9f | 3 |
| 41 | 0x33cca0 | 0x33cca3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 3 | 12 |
| 2 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 1 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 26 | 32 |
| 23 | 35 |
| 22 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 39 | 45 |
| 0 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstpixels | RwUInt8 * |
| parameter | dststride | typedef RwInt32 sdword |
| parameter | dstdepth | typedef RwInt32 sdword |
| parameter | dstPacked | typedef RwBool RwInt32 |
| parameter | pq | rwPalQuant * |
| parameter | img | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwPalQuantMatchImage["_rwPalQuantMatchImage"]
    _rwPalQuantMatchImage_caller["_rwPalQuantMatchImage"]
    _rwPalQuantMatchImage_caller --> _rwPalQuantMatchImage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPalQuantMatchImage` | `—` | `0x321770` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c68` | — | — | DATA | No | Yes |
| `0x32177c` | _rwPalQuantMatchImage | — | COMPUTED_CALL | Yes | Yes |
| `0x866e28` | — | — | INDIRECTION | No | Yes |
| `0x888268` | — | — | DATA | No | Yes |
