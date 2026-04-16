# Function: `_rwOpenGLRasterUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33f6c8` |
| **Signature** | `RwBool _rwOpenGLRasterUnlock(void * inOut, void * ras, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 306 |
| **Body Range** | `0x33f6c8` .. `0x33fb8f` |

## Function Metadata

**Comment:**

baintogl.cpp:764
DWARF DIE: 165be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33f6c8
 * Signature: RwBool _rwOpenGLRasterUnlock(void * inOut, void * ras, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLGetEngineWindowHeight @ 0x3207e0 | (global)
 * CALLEE: emu_glViewport @ 0x322ba0 | (global)
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glLoadIdentity @ 0x32c4c0 | (global)
 * CALLEE: emu_glOrtho @ 0x32a940 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Create @ 0x319260 | RQTexture
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: GetNumComponents @ 0x323c10 | RQTexture
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined8 * | undefined8
 * TYPE: long * | long
 * TYPE: RQTexture * | RQTexture
 * TYPE: void * | void
 * TYPE: ushort | ushort
 */

/* baintogl.cpp:764
   DWARF DIE: 165be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterUnlock(void *inOut,void *ras,RwInt32 flags)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  uint uVar11;
  RwInt32 RVar12;
  undefined8 *puVar13;
  RQTextureFormat f;
  uint uVar14;
  RQTexture *pRVar15;
  long lVar16;
  undefined8 *puVar17;
  long *plVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  byte *pbVar22;
  long lVar23;
  byte *pbVar24;
  int iVar25;
  long lVar26;
  int iVar27;
  uint uVar28;
  
                    /* Unresolved local var: RwRaster * rasterParent@[???]
                       Unresolved local var: RwRaster * raster@[???] */
  puVar13 = ras;
  do {
    puVar17 = puVar13;
    puVar13 = (undefined8 *)*puVar17;
  } while (puVar17 != (undefined8 *)*puVar17);
  uVar28 = *(byte *)((long)ras + 0x2c) & 7;
  if ((uVar28 - 4 < 2) || ((*(byte *)((long)ras + 0x2c) & 7) == 0)) {
    if (*(void **)ras != ras) {
      return 1;
    }
    lVar16 = *(long *)((long)ras + 8);
    if (lVar16 == 0) {
      return 1;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: _rwGlRasterExt * rasExt@[???] */
    if ((*(byte *)((long)ras + 0x40) >> 2 & 1) != 0) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RQTextureFormat f@[???]
                       Unresolved local var: bool makeMips@[???]
                       Begin: inline RQTextureFormat GetRQFormatForRaster(RwRaster * raster) */
      lVar26 = (long)RasterExtOffset;
      uVar28 = (*(byte *)((long)ras + 0x2e) & 0xf) * 0x100 - 0x100;
      if (uVar28 >> 8 < 6) {
        f = *(RQTextureFormat *)(&DAT_0080be40 + ((long)((ulong)uVar28 << 0x20) >> 0x28) * 4);
      }
      else {
        f = TF_RGBA_8888;
      }
      plVar18 = *(long **)((long)ras + lVar26);
      uVar28 = (uint)(f < TF_RGB_565) & (*(byte *)((long)ras + 0x2e) & 0x10) >> 4;
      if ((plVar18 == (long *)0x0) || (*(RQTextureFormat *)((long)plVar18 + 0x14) != f)) {
        pRVar15 = RQTexture::Create(f,*(uint *)((long)ras + 0x18),*(uint *)((long)ras + 0x1c),
                                    SUB41(uVar28,0));
        *(RQTexture **)((long)ras + lVar26) = pRVar15;
        (*pRVar15->_vptr_RQTexture[3])(pRVar15,0,0);
        plVar18 = *(long **)((long)ras + lVar26);
        lVar16 = *(long *)((long)ras + 8);
      }
      (**(code **)(*plVar18 + 0x28))(plVar18,0,lVar16);
      if (uVar28 != 0) {
                    /* Begin: lexical_block_1_0_2
                       Unresolved local var: int nextWidth@[???]
                       Unresolved local var: int curlevel@[???]
                       Unresolved local var: int nextHeight@[???] */
        iVar27 = *(int *)((long)ras + 0x1c);
        if (2 < (int)(*(uint *)((long)ras + 0x18) + iVar27)) {
          iVar25 = 0;
          uVar28 = *(uint *)((long)ras + 0x18);
          do {
                    /* Begin: lexical_block_1_0_2_0
                       Unresolved local var: uint lastWidth@[???] */
            uVar5 = (int)uVar28 >> 1;
            iVar27 = iVar27 >> 1;
            if (uVar5 == 0) {
              uVar5 = 1;
            }
            if (iVar27 == 0) {
              iVar27 = 1;
            }
            iVar25 = iVar25 + 1;
            uVar14 = RQTexture::GetNumComponents(*(RQTexture **)((long)ras + lVar26));
            if (uVar14 == 4) {
                    /* Begin: lexical_block_1_0_2_0_0
                       Unresolved local var: RwRGBA * data@[???]
                       Begin: lexical_block_1_0_2_0_0_0 - Disjoint
                       Unresolved local var: int y@[???] */
              if (0 < iVar27) {
                lVar21 = *(long *)((long)ras + 8);
                lVar19 = 0;
                iVar20 = 0;
                lVar16 = 0;
                do {
                    /* Begin: lexical_block_1_0_2_0_0_0_0
                       Unresolved local var: int x@[???] */
                  if (0 < (int)uVar5) {
                    lVar23 = 0;
                    iVar3 = iVar20;
                    do {
                    /* Begin: lexical_block_1_0_2_0_0_0_0_0
                       Unresolved local var: RwUInt32 newColor@[???]
                       Unresolved local var: int srcPixel@[???] */
                      pbVar22 = (byte *)(lVar21 + (long)iVar3 * 4);
                      pbVar24 = (byte *)(lVar21 + (long)(iVar3 + 1) * 4);
                      pbVar1 = (byte *)(lVar21 + (ulong)(uVar28 + iVar3) * 4);
                      pbVar2 = (byte *)(lVar21 + (ulong)(uVar28 + iVar3 + 1) * 4);
                      *(uint *)(*(long *)((long)ras + 8) + lVar19 + lVar23 * 4) =
                           ((uint)pbVar24[1] + (uint)pbVar22[1] + (uint)pbVar1[1] + (uint)pbVar2[1])
                           * 0x40 & 0x1ff00 |
                           (uint)*pbVar24 + (uint)*pbVar22 + (uint)*pbVar1 + (uint)*pbVar2 >> 2 |
                           ((uint)pbVar24[2] + (uint)pbVar22[2] + (uint)pbVar1[2] + (uint)pbVar2[2])
                           * 0x4000 & 0x1ff0000 |
                           ((uint)pbVar24[3] + (uint)pbVar22[3] + (uint)pbVar1[3] + (uint)pbVar2[3])
                           * 0x400000 & 0xff000000;
                      lVar23 = lVar23 + 1;
                      iVar3 = iVar3 + 2;
                    } while (lVar23 < (int)uVar5);
                  }
                  lVar16 = lVar16 + 1;
                  iVar20 = iVar20 + uVar28 * 2;
                  lVar19 = lVar19 + (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 |
                                    (ulong)uVar5 << 2);
                } while (lVar16 < iVar27);
              }
            }
            else {
                    /* Begin: lexical_block_1_0_2_0_1
                       Unresolved local var: RwUInt8 * data@[???]
                       Unresolved local var: int stride@[???]
                       Begin: lexical_block_1_0_2_0_1_0 - Disjoint
                       Unresolved local var: int y@[???] */
              if (0 < iVar27) {
                lVar19 = *(long *)((long)ras + 8);
                iVar20 = 0;
                lVar16 = 0;
                pbVar22 = (byte *)(lVar19 + 1);
                do {
                    /* Begin: lexical_block_1_0_2_0_1_0_0
                       Unresolved local var: int x@[???] */
                  if (0 < (int)uVar5) {
                    lVar21 = 0;
                    pbVar24 = pbVar22;
                    iVar3 = iVar20;
                    do {
                    /* Begin: lexical_block_1_0_2_0_1_0_0_0 - Disjoint
                       Unresolved local var: RwUInt32 newColor@[???]
                       Unresolved local var: int srcPixel@[???] */
                      iVar4 = uVar28 * 3 + iVar3;
                      bVar6 = *(byte *)(lVar19 + (iVar3 + 2));
                      bVar7 = *(byte *)(lVar19 + (iVar3 + 5));
                      bVar8 = *(byte *)(lVar19 + (iVar4 + 2));
                      bVar9 = *(byte *)(lVar19 + (iVar4 + 5));
                      uVar11 = (uint)*(byte *)(lVar19 + (iVar3 + 3)) +
                               (uint)*(byte *)(lVar19 + iVar3) + (uint)*(byte *)(lVar19 + iVar4) +
                               (uint)*(byte *)(lVar19 + (iVar4 + 3)) >> 2;
                      uVar14 = ((uint)*(byte *)(lVar19 + (iVar3 + 4)) +
                                (uint)*(byte *)(lVar19 + (iVar3 + 1)) +
                                (uint)*(byte *)(lVar19 + (iVar4 + 1)) +
                               (uint)*(byte *)(lVar19 + (iVar4 + 4))) * 0x40 & 0x1ff00;
                      pbVar24[-1] = (byte)uVar11;
                      lVar21 = lVar21 + 1;
                      *pbVar24 = (byte)(uVar14 >> 8) | (byte)(uVar11 >> 8);
                      iVar3 = iVar3 + 6;
                      pbVar24[1] = (byte)(uVar14 >> 0x10) |
                                   (byte)(((uint)bVar7 + (uint)bVar6 + (uint)bVar8 + (uint)bVar9) *
                                          0x4000 >> 0x10);
                      pbVar24 = pbVar24 + 3;
                    } while (lVar21 < (int)uVar5);
                  }
                  lVar16 = lVar16 + 1;
                  iVar20 = iVar20 + uVar28 * 6;
                  pbVar22 = pbVar22 + (long)(int)uVar5 + (long)(int)uVar5 * 2;
                } while (lVar16 < iVar27);
              }
            }
            (**(code **)(**(long **)((long)ras + lVar26) + 0x28))
                      (*(long **)((long)ras + lVar26),iVar25,*(undefined8 *)((long)ras + 8));
            uVar28 = uVar5;
          } while (2 < (int)(uVar5 + iVar27));
        }
      }
      if ((*(void **)((long)ras + 8) != (void *)0x0) && ((*(byte *)((long)ras + 0x41) & 1) == 0)) {
        (*(dgGGlobals.memFuncs)->rwfree)(*(void **)((long)ras + 8));
        *(undefined8 *)((long)ras + 8) = 0;
      }
    }
    uVar10 = *(ushort *)((long)ras + 0x40);
    *(undefined4 *)((long)ras + 0x18) = *(undefined4 *)((long)ras + 0x30);
    *(undefined4 *)((long)ras + 0x1c) = *(undefined4 *)((long)ras + 0x34);
  }
  else {
    if (uVar28 != 2) {
      return 0;
    }
    if (puVar17[1] == 0) {
      return 1;
    }
    if (*(long *)((long)ras + 8) == 0) {
      return 1;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: _rwGlRasterExt * rasParentExt@[???]
                       Unresolved local var: RwInt32 winHeight@[???]
                       Unresolved local var: RwInt32 starty@[???]
                       Unresolved local var: RwInt32 endy@[???]
                       Unresolved local var: RwUInt8 * srcPixels@[???] */
    _rwOpenGLGetEngineWindowHeight();
    RVar12 = RasterExtOffset;
    emu_glViewport(0,0,*(GLsizei *)(puVar17 + 3),*(GLsizei *)((long)puVar17 + 0x1c));
    emu_glMatrixMode(0x1701);
    emu_glLoadIdentity();
    emu_glOrtho(0.0,(double)(long)*(int *)(puVar17 + 3),0.0,
                (double)(long)*(int *)((long)puVar17 + 0x1c),-1.0,1.0);
    emu_glMatrixMode(0x1703);
    emu_glLoadIdentity();
    emu_glMatrixMode(0x1700);
    emu_glLoadIdentity();
    if (puVar17 != ras) {
      *(undefined8 *)((long)ras + 8) = 0;
    }
    iVar27 = *(int *)((long)puVar17 + (long)RVar12 + 0x14) + -1;
    *(int *)((long)puVar17 + (long)RVar12 + 0x14) = iVar27;
    if (iVar27 == 0) {
      (*(dgGGlobals.memFuncs)->rwfree)((void *)puVar17[1]);
      puVar17[1] = 0;
    }
    uVar10 = *(ushort *)((long)ras + 0x40);
  }
  *(ushort *)((long)ras + 0x40) = uVar10 & 0xfff9;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33f6e0` | **COPY** | `(unique, 0x10000205, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1 | `0x33f6e4` | **MULTIEQUAL** | `(unique, 0x10000215, 8)` | `(unique, 0x10000205, 8), (unique, 0x1000020d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x33f6e4` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000215, 8)` | Direct copy/assignment of a value |
| 3 | `0x33f6e8` | **LOAD** | `(unique, 0x10000235, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4 | `0x33f6e8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 5 | `0x33f6ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 6 | `0x33f6f0` | **CBRANCH** | `` | `(ram, 0x33f6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x33f6f0` | **COPY** | `(unique, 0x1000020d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8 | `0x33f6f4` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x2c, 8)` | Integer addition |
| 9 | `0x33f6f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x33f6f4` | **CAST** | `(unique, 0x1000023d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x33f6f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 12 | `0x33f6f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 13 | `0x33f6f8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x33f6f8` | **INT_AND** | `(unique, 0x1000015a, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 15 | `0x33f6fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer subtraction |
| 16 | `0x33f700` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 17 | `0x33f704` | **CBRANCH** | `` | `(ram, 0x33f7dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x33f708` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000015a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x33f708` | **CBRANCH** | `` | `(ram, 0x33f7dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x33f70c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 21 | `0x33f710` | **CBRANCH** | `` | `(ram, 0x33f830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x33f714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x33f714` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x33f718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x33f718` | **CBRANCH** | `` | `(ram, 0x33fb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x33f71c` | **INT_ADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x33f71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x33f71c` | **CAST** | `(unique, 0x100004c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x33f71c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8)` | Type cast without changing bit representation |
| 30 | `0x33f720` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x33f720` | **CBRANCH** | `` | `(ram, 0x33fb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x33f724` | **CALL** | `` | `(ram, 0x3207e0, 8)` | Direct function call |
| 33 | `0x33f724` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x33f724` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x33f724` | **COPY** | `(unique, 0x10000201, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 36 | `0x33f730` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d5, 8)` | Load value from memory address |
| 37 | `0x33f730` | **INT_ADD** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004dd, 8), (const, 0x1c, 8)` | Integer addition |
| 38 | `0x33f730` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 39 | `0x33f730` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x33f730` | **CAST** | `(unique, 0x100004d5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 41 | `0x33f730` | **CAST** | `(unique, 0x100004dd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 42 | `0x33f730` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100004e5, 8)` | Type cast without changing bit representation |
| 43 | `0x33f73c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000201, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x33f73c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000201, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x33f744` | **CALL** | `` | `(ram, 0x322ba0, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x47c0...` | Direct function call |
| 46 | `0x33f744` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x33f744` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x33f74c` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1701, 4)` | Direct function call |
| 49 | `0x33f74c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x33f74c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x33f750` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 52 | `0x33f750` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x33f750` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x33f754` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8)` | Load value from memory address |
| 55 | `0x33f754` | **INT_ADD** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0x1c, 8)` | Integer addition |
| 56 | `0x33f754` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x33f754` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x33f754` | **CAST** | `(unique, 0x100004ed, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 59 | `0x33f754` | **CAST** | `(unique, 0x100004f5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 60 | `0x33f754` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004fd, 8)` | Type cast without changing bit representation |
| 61 | `0x33f760` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x33f764` | **INT_SEXT** | `(register, 0x5040, 8)` | `(register, 0x5020, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x33f768` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 64 | `0x33f76c` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x5040, 8)` | P-code operation |
| 65 | `0x33f778` | **CALL** | `` | `(ram, 0x32a940, 8), (const, 0x0, 8), (register, 0x5020, 8), (const, 0...` | Direct function call |
| 66 | `0x33f778` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x33f778` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x33f780` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1703, 4)` | Direct function call |
| 69 | `0x33f780` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x33f780` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x33f784` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 72 | `0x33f784` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x33f784` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x33f78c` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 75 | `0x33f78c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x33f78c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x33f790` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 78 | `0x33f790` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x33f790` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x33f794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 81 | `0x33f798` | **CBRANCH** | `` | `(ram, 0x33f7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x33f79c` | **INT_ADD** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000505, 8), (const, 0x8, 8)` | Integer addition |
| 83 | `0x33f79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x33f79c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x33f79c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x33f79c` | **CAST** | `(unique, 0x10000505, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 87 | `0x33f79c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000050d, 8)` | Type cast without changing bit representation |
| 88 | `0x33f7a0` | **INT_ADD** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (unique, 0x100001a5, 8)` | Integer addition |
| 89 | `0x33f7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x33f7a0` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x33f7a0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x33f7a0` | **INT_ADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 93 | `0x33f7a0` | **CAST** | `(unique, 0x10000515, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 94 | `0x33f7a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000051d, 8)` | Type cast without changing bit representation |
| 95 | `0x33f7a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x33f7a8` | **INT_ADD** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000525, 8), (unique, 0x100001ad, 8)` | Integer addition |
| 97 | `0x33f7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 98 | `0x33f7a8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x33f7a8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x33f7a8` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 101 | `0x33f7a8` | **CAST** | `(unique, 0x10000525, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 102 | `0x33f7a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000052d, 8)` | Type cast without changing bit representation |
| 103 | `0x33f7ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x33f7ac` | **CBRANCH** | `` | `(ram, 0x33f7cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x33f7b8` | **LOAD** | `(unique, 0x10000535, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x33f7b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x33f7b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 108 | `0x33f7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x33f7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x33f7c4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 111 | `0x33f7c4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x33f7c4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x33f7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x33f7c8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x33f7c8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x33f7c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x33f7cc` | **INT_ADD** | `(unique, 0x10000545, 8)` | `(unique, 0x1000053d, 8), (const, 0x40, 8)` | Integer addition |
| 118 | `0x33f7cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x33f7cc` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x33f7cc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x33f7cc` | **CAST** | `(unique, 0x1000053d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 122 | `0x33f7cc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 123 | `0x33f7d4` | **INT_AND** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (const, 0xfff9, 2)` | Bitwise AND |
| 124 | `0x33f7d8` | **BRANCH** | `` | `(ram, 0x33fb74, 1)` | Unconditional jump to target address |
| 125 | `0x33f7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 126 | `0x33f7dc` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 127 | `0x33f7e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 128 | `0x33f7e4` | **CBRANCH** | `` | `(ram, 0x33fb78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x33f7e8` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x8, 8)` | Integer addition |
| 130 | `0x33f7e8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x33f7e8` | **CAST** | `(unique, 0x10000255, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 132 | `0x33f7e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 133 | `0x33f7ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x33f7ec` | **CBRANCH** | `` | `(ram, 0x33fb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x33f7f0` | **INT_ADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x40, 8)` | Integer addition |
| 136 | `0x33f7f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x33f7f0` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 138 | `0x33f7f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 139 | `0x33f7f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000151, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x33f7f4` | **CBRANCH** | `` | `(ram, 0x33fb60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x33f7f4` | **INT_RIGHT** | `(unique, 0x10000150, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x33f7f4` | **INT_AND** | `(unique, 0x10000151, 1)` | `(unique, 0x10000150, 1), (const, 0x1, 1)` | Bitwise AND |
| 143 | `0x33f7fc` | **INT_ADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0x2e, 8)` | Integer addition |
| 144 | `0x33f7fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x33f7fc` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 146 | `0x33f7fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 147 | `0x33f804` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x33f808` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000015f, 4), (const, 0x100, 4)` | Integer multiplication |
| 149 | `0x33f808` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x33f808` | **INT_AND** | `(unique, 0x1000015f, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 151 | `0x33f80c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7f400, 4), (const, 0x100, 4)` | Integer subtraction |
| 152 | `0x33f80c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x33f814` | **INT_RIGHT** | `(unique, 0x10000155, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x33f818` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000155, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 155 | `0x33f818` | **CBRANCH** | `` | `(ram, 0x33f838, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x33f820` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 157 | `0x33f820` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000285, 8), (const, 0x28, 8)` | Signed (arithmetic) right bit shift |
| 158 | `0x33f820` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 159 | `0x33f828` | **INT_MULT** | `(unique, 0xda00, 8)` | `(unique, 0x6bc00, 8), (const, 0x4, 8)` | Integer multiplication |
| 160 | `0x33f828` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018d, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x33f828` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 162 | `0x33f828` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(const, 0x0, 8), (const, 0x80be40, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x33f828` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 164 | `0x33f82c` | **BRANCH** | `` | `(ram, 0x33f83c, 1)` | Unconditional jump to target address |
| 165 | `0x33f838` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x33f83c` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (register, 0x40a8, 8)` | Integer addition |
| 167 | `0x33f83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x33f83c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x33f83c` | **CAST** | `(unique, 0x10000295, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 170 | `0x33f83c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 171 | `0x33f840` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 172 | `0x33f844` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Bitwise AND |
| 173 | `0x33f84c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x33f84c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 175 | `0x33f84c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x33f850` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x33f850` | **CBRANCH** | `` | `(ram, 0x33f860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x33f854` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x14, 8)` | Integer addition |
| 179 | `0x33f854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x33f854` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 181 | `0x33f854` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 182 | `0x33f858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 183 | `0x33f85c` | **CBRANCH** | `` | `(ram, 0x33f88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x33f860` | **INT_ADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0x18, 8)` | Integer addition |
| 185 | `0x33f860` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 186 | `0x33f860` | **INT_ADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x1c, 8)` | Integer addition |
| 187 | `0x33f860` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 188 | `0x33f860` | **CAST** | `(unique, 0x100002b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 189 | `0x33f860` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002bd, 8)` | Type cast without changing bit representation |
| 190 | `0x33f860` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 191 | `0x33f860` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 192 | `0x33f868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319260, 8), (register, 0x4000, 4), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 193 | `0x33f868` | **SUBPIECE** | `(register, 0x4018, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x33f868` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x33f868` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x33f86c` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (register, 0x40a8, 8)` | Integer addition |
| 197 | `0x33f86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 198 | `0x33f86c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x33f86c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x33f86c` | **CAST** | `(unique, 0x100002d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 201 | `0x33f86c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 202 | `0x33f870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 203 | `0x33f870` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x33f87c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x33f87c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x33f880` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 207 | `0x33f880` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x33f880` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x33f884` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (register, 0x40a8, 8)` | Integer addition |
| 210 | `0x33f884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 211 | `0x33f884` | **CAST** | `(unique, 0x100002e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 212 | `0x33f884` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 213 | `0x33f888` | **INT_ADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8)` | Integer addition |
| 214 | `0x33f888` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x33f888` | **CAST** | `(unique, 0x100002f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 216 | `0x33f888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 217 | `0x33f88c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 218 | `0x33f88c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x33f88c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x33f88c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x33f88c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x33f898` | **INT_ADD** | `(unique, 0x10000305, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 223 | `0x33f898` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x33f898` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 225 | `0x33f89c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x0, 8), (regis...` | Indirect (virtual/computed) function call |
| 226 | `0x33f89c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x33f89c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x33f8a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x33f8a0` | **CBRANCH** | `` | `(ram, 0x33fb38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 230 | `0x33f8a4` | **INT_ADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x18, 8)` | Integer addition |
| 231 | `0x33f8a4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 232 | `0x33f8a4` | **INT_ADD** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x1c, 8)` | Integer addition |
| 233 | `0x33f8a4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 234 | `0x33f8a4` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 235 | `0x33f8a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 236 | `0x33f8a4` | **CAST** | `(unique, 0x1000031d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 237 | `0x33f8a4` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 238 | `0x33f8a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer addition |
| 239 | `0x33f8b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x1000032d, 4)` | Signed integer less-than (<) |
| 240 | `0x33f8b0` | **CBRANCH** | `` | `(ram, 0x33fb38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 241 | `0x33f8b0` | **CAST** | `(unique, 0x1000032d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 242 | `0x33f8b4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x33f8b4` | **COPY** | `(unique, 0x10000225, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 244 | `0x33f8b8` | **INT_ADD** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (register, 0x40a8, 8)` | Integer addition |
| 245 | `0x33f8b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 246 | `0x33f8b8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000229, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x33f8b8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48000, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x33f8b8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x33f8b8` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x33f8b8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x33f8b8` | **CAST** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 252 | `0x33f8b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 253 | `0x33f8bc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000341, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 254 | `0x33f8bc` | **CAST** | `(unique, 0x10000341, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 255 | `0x33f8c0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 256 | `0x33f8c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x33f8c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x33f8c8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 259 | `0x33f8c8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x33f8c8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x33f8cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 262 | `0x33f8d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x33f8d0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 264 | `0x33f8d0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x33f8d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 266 | `0x33f8d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323c10, 8), (register, 0x4000, 8)` | Direct function call |
| 267 | `0x33f8d8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x33f8d8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x33f8dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 270 | `0x33f8e0` | **CBRANCH** | `` | `(ram, 0x33fa00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x33f8e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 272 | `0x33f8e8` | **CBRANCH** | `` | `(ram, 0x33fb10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x33f8ec` | **INT_ADD** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x8, 8)` | Integer addition |
| 274 | `0x33f8ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x33f8ec` | **CAST** | `(unique, 0x100003c9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 276 | `0x33f8ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003d1, 8)` | Type cast without changing bit representation |
| 277 | `0x33f8f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x33f8f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x33f8f8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 280 | `0x33f8fc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer multiplication |
| 281 | `0x33f900` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x100003d9, 4)` | Sign-extend integer to a larger bit-width |
| 282 | `0x33f900` | **CAST** | `(unique, 0x100003d9, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 283 | `0x33f904` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 284 | `0x33f908` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Left bit shift |
| 285 | `0x33f908` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000010c, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x33f908` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 287 | `0x33f908` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 288 | `0x33f908` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 289 | `0x33f908` | **INT_RIGHT** | `(unique, 0x1000010c, 4)` | `(unique, 0x3c500, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 290 | `0x33f90c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x33f90c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x33f90c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x33f90c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x33f90c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x33f910` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003dd, 4)` | Signed integer less-than (<) |
| 296 | `0x33f910` | **CBRANCH** | `` | `(ram, 0x33f9e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 297 | `0x33f910` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 298 | `0x33f914` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 299 | `0x33f918` | **COPY** | `(unique, 0x1000022d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 300 | `0x33f91c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000114, 4), (const, 0x1, 4)` | Integer addition |
| 301 | `0x33f91c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x33f91c` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x1000022d, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x33f91c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x33f91c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x33f920` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000114, 4)` | Sign-extend integer to a larger bit-width |
| 306 | `0x33f920` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 307 | `0x33f920` | **INT_ADD** | `(unique, 0x100003e1, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 308 | `0x33f920` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100003e1, 8)` | Type cast without changing bit representation |
| 309 | `0x33f924` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 310 | `0x33f924` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 311 | `0x33f924` | **INT_ADD** | `(unique, 0x100003e9, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 312 | `0x33f924` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100003e9, 8)` | Type cast without changing bit representation |
| 313 | `0x33f928` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 314 | `0x33f92c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 315 | `0x33f930` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x33f930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 317 | `0x33f934` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x33f934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x33f938` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x10000114, 4)` | Integer addition |
| 320 | `0x33f93c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer addition |
| 321 | `0x33f93c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 322 | `0x33f93c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x33f940` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x33f940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x33f944` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (register, 0x4020, 4)` | Integer addition |
| 326 | `0x33f944` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 327 | `0x33f944` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x33f948` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x33f948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 330 | `0x33f94c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x33f94c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 332 | `0x33f950` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x33f950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 334 | `0x33f954` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x33f954` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 336 | `0x33f954` | **INT_ADD** | `(unique, 0x100003f1, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 337 | `0x33f954` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100003f1, 8)` | Type cast without changing bit representation |
| 338 | `0x33f958` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (register, 0x4018, 4)` | Integer addition |
| 339 | `0x33f958` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x33f958` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 341 | `0x33f95c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 342 | `0x33f960` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4090, 4)` | Integer addition |
| 343 | `0x33f960` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x33f960` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x33f964` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x33f964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 347 | `0x33f968` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 348 | `0x33f96c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x33f96c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 350 | `0x33f96c` | **INT_ADD** | `(unique, 0x100003f9, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 351 | `0x33f96c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 352 | `0x33f970` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4028, 4)` | Integer addition |
| 353 | `0x33f970` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 354 | `0x33f974` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x33f974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 356 | `0x33f978` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x33f978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 358 | `0x33f97c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 359 | `0x33f97c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 360 | `0x33f980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 361 | `0x33f984` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4028, 4)` | Integer addition |
| 362 | `0x33f984` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x33f988` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4030, 4)` | Integer addition |
| 364 | `0x33f988` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x33f98c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x33f98c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x33f990` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4020, 4)` | Integer addition |
| 368 | `0x33f990` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 369 | `0x33f994` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x33f994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 371 | `0x33f998` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x33f998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 373 | `0x33f99c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4030, 4)` | Integer addition |
| 374 | `0x33f99c` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 375 | `0x33f9a0` | **INT_ADD** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Integer addition |
| 376 | `0x33f9a0` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x33f9a0` | **CAST** | `(unique, 0x10000401, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 378 | `0x33f9a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 379 | `0x33f9a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4020, 4)` | Integer addition |
| 380 | `0x33f9a4` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x33f9a8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x40, 4)` | Integer multiplication |
| 382 | `0x33f9ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4008, 4)` | Integer addition |
| 383 | `0x33f9ac` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x33f9b0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| 385 | `0x33f9b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x1ff00, 4)` | Bitwise AND |
| 386 | `0x33f9b8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x400000, 4)` | Integer multiplication |
| 387 | `0x33f9bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x1ff0000, 4)` | Bitwise AND |
| 388 | `0x33f9c0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 389 | `0x33f9c0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 390 | `0x33f9c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 391 | `0x33f9c8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 392 | `0x33f9cc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8)` | Integer addition |
| 393 | `0x33f9d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 394 | `0x33f9d4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 395 | `0x33f9d4` | **INT_ADD** | `(unique, 0x10000411, 8)` | `(unique, 0x24100, 8), (unique, 0xda00, 8)` | Integer addition |
| 396 | `0x33f9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 397 | `0x33f9d4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x33f9d4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x33f9d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000411, 8)` | Type cast without changing bit representation |
| 400 | `0x33f9d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 401 | `0x33f9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000114, 4), (const, 0x2, 4)` | Integer addition |
| 402 | `0x33f9e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 403 | `0x33f9e4` | **CBRANCH** | `` | `(ram, 0x33f91c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 404 | `0x33f9e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 405 | `0x33f9e8` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x33f9e8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x33f9ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 408 | `0x33f9f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4078, 8)` | Integer addition |
| 409 | `0x33f9f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 410 | `0x33f9f8` | **CBRANCH** | `` | `(ram, 0x33f90c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 411 | `0x33fa04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 412 | `0x33fa04` | **CBRANCH** | `` | `(ram, 0x33fb10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 413 | `0x33fa08` | **INT_ADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x8, 8)` | Integer addition |
| 414 | `0x33fa08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x33fa08` | **CAST** | `(unique, 0x10000345, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 416 | `0x33fa08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 417 | `0x33fa0c` | **INT_MULT** | `(unique, 0x10000173, 4)` | `(register, 0x40c0, 4), (const, 0x3, 4)` | Integer multiplication |
| 418 | `0x33fa10` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000355, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x33fa10` | **CAST** | `(unique, 0x10000355, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 420 | `0x33fa14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 421 | `0x33fa18` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 422 | `0x33fa1c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x3c500, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x33fa20` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x6, 4)` | Integer multiplication |
| 424 | `0x33fa24` | **INT_ADD** | `(unique, 0x10000359, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 425 | `0x33fa24` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 426 | `0x33fa28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000361, 4)` | Sign-extend integer to a larger bit-width |
| 427 | `0x33fa28` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 428 | `0x33fa28` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4060, 8), (unique, 0xb900, 8)` | Integer addition |
| 429 | `0x33fa28` | **CAST** | `(unique, 0x10000361, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 430 | `0x33fa2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x33fa2c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x33fa2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x33fa2c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x33fa2c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x33fa30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000365, 4)` | Signed integer less-than (<) |
| 436 | `0x33fa30` | **CBRANCH** | `` | `(ram, 0x33fafc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 437 | `0x33fa30` | **CAST** | `(unique, 0x10000365, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 438 | `0x33fa34` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 439 | `0x33fa3c` | **COPY** | `(unique, 0x1000021d, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 440 | `0x33fa3c` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 441 | `0x33fa40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000130, 4), (const, 0x3, 4)` | Integer addition |
| 442 | `0x33fa40` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x33fa40` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x1000021d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x33fa40` | **MULTIEQUAL** | `(unique, 0x10000130, 4)` | `(unique, 0x10000231, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x33fa40` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x33fa40` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x33fa44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000130, 4)` | Sign-extend integer to a larger bit-width |
| 448 | `0x33fa44` | **INT_ADD** | `(unique, 0x10000369, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 449 | `0x33fa44` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 450 | `0x33fa44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 451 | `0x33fa48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 452 | `0x33fa48` | **INT_ADD** | `(unique, 0x10000371, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 453 | `0x33fa48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 454 | `0x33fa48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000371, 8)` | Type cast without changing bit representation |
| 455 | `0x33fa4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000130, 4)` | Integer addition |
| 456 | `0x33fa50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000130, 4), (const, 0x1, 4)` | Integer addition |
| 457 | `0x33fa54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000130, 4), (const, 0x4, 4)` | Integer addition |
| 458 | `0x33fa58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Integer addition |
| 459 | `0x33fa58` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 460 | `0x33fa58` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 461 | `0x33fa5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 462 | `0x33fa5c` | **INT_ADD** | `(unique, 0x10000379, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 463 | `0x33fa5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 464 | `0x33fa5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000379, 8)` | Type cast without changing bit representation |
| 465 | `0x33fa60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 466 | `0x33fa60` | **INT_ADD** | `(unique, 0x10000381, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 467 | `0x33fa60` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 468 | `0x33fa60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000381, 8)` | Type cast without changing bit representation |
| 469 | `0x33fa64` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 470 | `0x33fa64` | **INT_ADD** | `(unique, 0x10000389, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 471 | `0x33fa64` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 472 | `0x33fa64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000389, 8)` | Type cast without changing bit representation |
| 473 | `0x33fa68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000130, 4), (const, 0x2, 4)` | Integer addition |
| 474 | `0x33fa6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4010, 4)` | Integer addition |
| 475 | `0x33fa6c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 476 | `0x33fa70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer addition |
| 477 | `0x33fa74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 478 | `0x33fa74` | **INT_ADD** | `(unique, 0x10000391, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 479 | `0x33fa74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 480 | `0x33fa74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000391, 8)` | Type cast without changing bit representation |
| 481 | `0x33fa78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000130, 4), (const, 0x5, 4)` | Integer addition |
| 482 | `0x33fa7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 483 | `0x33fa7c` | **INT_ADD** | `(unique, 0x10000399, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 484 | `0x33fa7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 485 | `0x33fa7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000399, 8)` | Type cast without changing bit representation |
| 486 | `0x33fa80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 487 | `0x33fa80` | **INT_ADD** | `(unique, 0x100003a1, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 488 | `0x33fa80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 489 | `0x33fa80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003a1, 8)` | Type cast without changing bit representation |
| 490 | `0x33fa84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (register, 0x4020, 4)` | Integer addition |
| 491 | `0x33fa84` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 492 | `0x33fa84` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 493 | `0x33fa88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 494 | `0x33fa8c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 495 | `0x33fa8c` | **INT_ADD** | `(unique, 0x100003a9, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 496 | `0x33fa8c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 497 | `0x33fa8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 498 | `0x33fa90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4010, 4)` | Integer addition |
| 499 | `0x33fa90` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 500 | `0x33fa94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 501 | `0x33fa98` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 502 | `0x33fa98` | **INT_ADD** | `(unique, 0x100003b1, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 503 | `0x33fa98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 504 | `0x33fa98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003b1, 8)` | Type cast without changing bit representation |
| 505 | `0x33fa9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4038, 4), (register, 0x4030, 4)` | Integer addition |
| 506 | `0x33fa9c` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 507 | `0x33fa9c` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 508 | `0x33faa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 509 | `0x33faa4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 510 | `0x33faa4` | **INT_ADD** | `(unique, 0x100003b9, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 511 | `0x33faa4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 512 | `0x33faa4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 513 | `0x33faa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Integer addition |
| 514 | `0x33faac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4028, 4)` | Integer addition |
| 515 | `0x33faac` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 516 | `0x33fab0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 517 | `0x33fab0` | **INT_ADD** | `(unique, 0x100003c1, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 518 | `0x33fab0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 519 | `0x33fab0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003c1, 8)` | Type cast without changing bit representation |
| 520 | `0x33fab4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4010, 4)` | Integer addition |
| 521 | `0x33fab4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 522 | `0x33fab8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x40, 4)` | Integer multiplication |
| 523 | `0x33fabc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4038, 4)` | Integer addition |
| 524 | `0x33fabc` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 525 | `0x33fac0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 526 | `0x33fac4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x1ff00, 4)` | Bitwise AND |
| 527 | `0x33fac8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4018, 4)` | Integer addition |
| 528 | `0x33fac8` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 529 | `0x33facc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x33facc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 531 | `0x33facc` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 532 | `0x33facc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x33facc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x33fad0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000179, 1), (unique, 0x1000017a, 1)` | Bitwise OR |
| 535 | `0x33fad4` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x23d00, 4), (const, 0x4000, 4)` | Integer multiplication |
| 536 | `0x33fad4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000177, 1), (unique, 0x10000178, 1)` | Bitwise OR |
| 537 | `0x33fadc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 538 | `0x33fae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4090, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 539 | `0x33fae0` | **SUBPIECE** | `(unique, 0x10000179, 1)` | `(unique, 0x100001f1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 540 | `0x33fae0` | **SUBPIECE** | `(unique, 0x1000017a, 1)` | `(unique, 0x100001f5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 541 | `0x33fae0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x33fae0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x33fae0` | **INT_RIGHT** | `(unique, 0x100001f1, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 544 | `0x33fae0` | **INT_RIGHT** | `(unique, 0x100001f5, 4)` | `(unique, 0x50c00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 545 | `0x33fae8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000130, 4), (const, 0x6, 4)` | Integer addition |
| 546 | `0x33faf0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x33faf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 548 | `0x33faf0` | **SUBPIECE** | `(unique, 0x10000177, 1)` | `(unique, 0x100001f9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 549 | `0x33faf0` | **SUBPIECE** | `(unique, 0x10000178, 1)` | `(unique, 0x100001fd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 550 | `0x33faf0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x33faf0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x33faf0` | **INT_RIGHT** | `(unique, 0x100001f9, 4)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 553 | `0x33faf0` | **INT_RIGHT** | `(unique, 0x100001fd, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 554 | `0x33faf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x33faf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 556 | `0x33faf8` | **CBRANCH** | `` | `(ram, 0x33fa40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 557 | `0x33fafc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 558 | `0x33fafc` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x33fafc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x33fb00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 561 | `0x33fb08` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x33fb0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 563 | `0x33fb0c` | **CBRANCH** | `` | `(ram, 0x33fa2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 564 | `0x33fb10` | **INT_ADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (register, 0x40a8, 8)` | Integer addition |
| 565 | `0x33fb10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 566 | `0x33fb10` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x33fb10` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x33fb10` | **CAST** | `(unique, 0x10000419, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 569 | `0x33fb10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000421, 8)` | Type cast without changing bit representation |
| 570 | `0x33fb14` | **INT_ADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x8, 8)` | Integer addition |
| 571 | `0x33fb14` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x33fb14` | **CAST** | `(unique, 0x10000429, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 573 | `0x33fb14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 574 | `0x33fb1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 575 | `0x33fb20` | **INT_ADD** | `(unique, 0x10000439, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 576 | `0x33fb20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 577 | `0x33fb20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000439, 8)` | Type cast without changing bit representation |
| 578 | `0x33fb24` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (...` | Indirect (virtual/computed) function call |
| 579 | `0x33fb24` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x33fb24` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x33fb28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer addition |
| 582 | `0x33fb34` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 4), (unique, 0x10000441, 4)` | Signed integer less-than (<) |
| 583 | `0x33fb34` | **CBRANCH** | `` | `(ram, 0x33f8b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 584 | `0x33fb34` | **COPY** | `(unique, 0x10000229, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 585 | `0x33fb34` | **CAST** | `(unique, 0x10000441, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 586 | `0x33fb38` | **INT_ADD** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x8, 8)` | Integer addition |
| 587 | `0x33fb38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x33fb38` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x33fb38` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x33fb38` | **CAST** | `(unique, 0x10000445, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 591 | `0x33fb38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000044d, 8)` | Type cast without changing bit representation |
| 592 | `0x33fb3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 593 | `0x33fb3c` | **CBRANCH** | `` | `(ram, 0x33fb60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 594 | `0x33fb40` | **INT_ADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000455, 8), (const, 0x41, 8)` | Integer addition |
| 595 | `0x33fb40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 596 | `0x33fb40` | **CAST** | `(unique, 0x10000455, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 597 | `0x33fb40` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045d, 8)` | Type cast without changing bit representation |
| 598 | `0x33fb44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000159, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 599 | `0x33fb44` | **CBRANCH** | `` | `(ram, 0x33fb60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 600 | `0x33fb44` | **INT_AND** | `(unique, 0x10000159, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 601 | `0x33fb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 602 | `0x33fb54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x33fb58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 604 | `0x33fb58` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x33fb58` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x33fb5c` | **INT_ADD** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000465, 8), (const, 0x8, 8)` | Integer addition |
| 607 | `0x33fb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 608 | `0x33fb5c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x33fb5c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x33fb5c` | **CAST** | `(unique, 0x10000465, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 611 | `0x33fb5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000046d, 8)` | Type cast without changing bit representation |
| 612 | `0x33fb60` | **INT_ADD** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x40, 8)` | Integer addition |
| 613 | `0x33fb60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 614 | `0x33fb60` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x33fb60` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x33fb60` | **CAST** | `(unique, 0x10000475, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 617 | `0x33fb60` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047d, 8)` | Type cast without changing bit representation |
| 618 | `0x33fb64` | **INT_ADD** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000485, 8), (const, 0x30, 8)` | Integer addition |
| 619 | `0x33fb64` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 620 | `0x33fb64` | **INT_ADD** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (const, 0x34, 8)` | Integer addition |
| 621 | `0x33fb64` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 622 | `0x33fb64` | **CAST** | `(unique, 0x10000485, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 623 | `0x33fb64` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000048d, 8)` | Type cast without changing bit representation |
| 624 | `0x33fb64` | **CAST** | `(unique, 0x10000495, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 625 | `0x33fb64` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 626 | `0x33fb70` | **INT_ADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004a5, 8), (const, 0x18, 8)` | Integer addition |
| 627 | `0x33fb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 628 | `0x33fb70` | **INT_ADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x1c, 8)` | Integer addition |
| 629 | `0x33fb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 630 | `0x33fb70` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x33fb70` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x33fb70` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x33fb70` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x33fb70` | **CAST** | `(unique, 0x100004a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 635 | `0x33fb70` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004ad, 8)` | Type cast without changing bit representation |
| 636 | `0x33fb70` | **CAST** | `(unique, 0x100004b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 637 | `0x33fb70` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100004bd, 8)` | Type cast without changing bit representation |
| 638 | `0x33fb74` | **INT_ADD** | `(unique, 0x10000555, 8)` | `(unique, 0x1000054d, 8), (const, 0x40, 8)` | Integer addition |
| 639 | `0x33fb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 640 | `0x33fb74` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x33fb74` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x33fb74` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x33fb74` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x33fb74` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x33fb74` | **CAST** | `(unique, 0x1000054d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 646 | `0x33fb74` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000555, 8)` | Type cast without changing bit representation |
| 647 | `0x33fb7c` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 648 | `0x33fb7c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 649 | `0x33fb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 650 | `0x33fb8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 651 | `0x33fb8c` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 652 | `0x33fb8c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 653 | `0x33fb8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 654 | `0x33fb8c` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 655 | `0x33fb8c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 656 | `0x33fb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 657 | `0x33fb8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 658 | `0x33fb8c` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 659 | `0x33fb8c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 660 | `0x33fb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 661 | `0x33fb8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 662 | `0x33fb8c` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 663 | `0x33fb8c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 664 | `0x33fb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 665 | `0x33fb8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 666 | `0x33fb8c` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 667 | `0x33fb8c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 668 | `0x33fb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 669 | `0x33fb8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 670 | `0x33fb8c` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 671 | `0x33fb8c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 672 | `0x33fb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar2 | (unique, 0x22800, 8) | ? | — | 707 | 4515 | 3808 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 1238 | 4033 | 2795 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 813 | 3999 | 3186 |
| iVar3 | (unique, 0x10000114, 4) | ? | — | 570 | 3999 | 3429 |
| iVar3 | (unique, 0x10000130, 4) | ? | — | 998 | 4033 | 3035 |
| iVar3 | (unique, 0x1000022d, 4) | ? | — | 3999 | 4453 | 454 |
| iVar3 | (unique, 0x10000231, 4) | ? | — | 4033 | 4454 | 421 |
| pbVar1 | (unique, 0x22800, 8) | ? | — | 657 | 4514 | 3857 |
| f | (unique, 0x49a00, 4) | ? | — | 338 | 3955 | 3617 |
| f | (register, 0x4000, 4) | ? | — | 347 | 3955 | 3608 |
| f | (register, 0x4000, 4) | ? | — | 3955 | 3956 | 1 |
| uVar14 | (unique, 0x24300, 4) | ? | — | 1204 | 4444 | 3240 |
| uVar14 | (register, 0x4000, 4) | ? | — | 503 | 509 | 6 |
| RVar12 | (unique, 0x10000201, 4) | ? | — | 4390 | 4446 | 56 |
| puVar13 | (unique, 0x10000205, 8) | ? | — | 2892 | 4447 | 1555 |
| puVar13 | (unique, 0x1000020d, 8) | ? | — | 2892 | 4448 | 1556 |
| puVar13 | (unique, 0x10000215, 8) | ? | — | 2892 | 4449 | 1557 |
| puVar17 | (register, 0x4040, 8) | ? | — | 35 | 4553 | 4518 |
| plVar18 | (register, 0x4040, 8) | ? | — | 414 | 2888 | 2474 |
| plVar18 | (register, 0x4040, 8) | ? | — | 345 | 4469 | 4124 |
| plVar18 | (register, 0x4040, 8) | ? | — | 410 | 2888 | 2478 |
| pRVar15 | (register, 0x4000, 8) | ? | — | 388 | 4396 | 4008 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1266 | 2929 | 1663 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 822 | 2961 | 2139 |
| lVar16 | (register, 0x4010, 8) | ? | — | 422 | 2603 | 2181 |
| lVar16 | (register, 0x4010, 8) | ? | — | 274 | 2603 | 2329 |
| lVar16 | (register, 0x4010, 8) | ? | — | 412 | 2603 | 2191 |
| lVar16 | (register, 0x4048, 8) | ? | — | 1266 | 2929 | 1663 |
| lVar16 | (register, 0x4048, 8) | ? | — | 959 | 2929 | 1970 |
| lVar16 | (register, 0x4050, 8) | ? | — | 822 | 2961 | 2139 |
| lVar16 | (register, 0x4050, 8) | ? | — | 533 | 2961 | 2428 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 1098 | 2765 | 1667 |
| bVar7 | (unique, 0x4a300, 1) | ? | — | 1104 | 2803 | 1699 |
| inOut | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 1017 | 1169 | 152 |
| ras | (register, 0x4008, 8) | ? | — | 186 | 4558 | 4372 |
| flags | (register, 0x4010, 4) | ? | — | — | — | — |
| uVar5 | (unique, 0x26500, 4) | ? | — | 459 | 1795 | 1336 |
| uVar5 | (unique, 0x3c500, 4) | ? | — | 478 | 4511 | 4033 |
| uVar5 | (unique, 0x3c500, 4) | ? | — | 477 | 1795 | 1318 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 3928 | 4079 | 151 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 220 | 4079 | 3859 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 915 | 4079 | 3164 |
| uVar11 | (unique, 0x50c00, 4) | ? | — | 1202 | 4443 | 3241 |
| bVar8 | (unique, 0x4a300, 1) | ? | — | 1164 | 2805 | 1641 |
| bVar9 | (unique, 0x4a300, 1) | ? | — | 1184 | 2635 | 1451 |
| iVar27 | (unique, 0x26500, 4) | ? | — | 461 | 1792 | 1331 |
| iVar27 | (unique, 0x3c500, 4) | ? | — | 526 | 3974 | 3448 |
| iVar27 | (unique, 0x3c500, 4) | ? | — | 493 | 1792 | 1299 |
| iVar27 | (unique, 0x48000, 4) | ? | — | 429 | 3974 | 3545 |
| iVar27 | (unique, 0x78c00, 4) | ? | — | 198 | 202 | 4 |
| iVar27 | (register, 0x40b0, 4) | ? | — | 461 | 3974 | 3513 |
| uVar28 | (unique, 0x24300, 4) | ? | — | 50 | 73 | 23 |
| uVar28 | (unique, 0x24900, 4) | ? | — | 361 | 2606 | 2245 |
| uVar28 | (unique, 0x78c00, 4) | ? | — | 302 | 4071 | 3769 |
| uVar28 | (unique, 0x10000225, 4) | ? | — | 3970 | 4451 | 481 |
| uVar28 | (unique, 0x10000229, 4) | ? | — | 3970 | 4452 | 482 |
| uVar28 | (register, 0x40c0, 4) | ? | — | 534 | 4489 | 3955 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1226 | 3158 | 1932 |
| lVar21 | (register, 0x4058, 8) | ? | — | 529 | 682 | 153 |
| lVar21 | (register, 0x4088, 8) | ? | — | 1226 | 3158 | 1932 |
| lVar21 | (register, 0x4088, 8) | ? | — | 992 | 3158 | 2166 |
| pbVar22 | (unique, 0x22800, 8) | ? | — | 595 | 4512 | 3917 |
| pbVar22 | (unique, 0x23700, 8) | ? | — | 3096 | 4493 | 1397 |
| pbVar22 | (unique, 0x24100, 8) | ? | — | 1289 | 3096 | 1807 |
| pbVar22 | (register, 0x4078, 8) | ? | — | 1289 | 4450 | 3161 |
| lVar19 | (unique, 0x24100, 8) | ? | — | 845 | 2882 | 2037 |
| lVar19 | (register, 0x4040, 8) | ? | — | 782 | 2882 | 2100 |
| lVar19 | (register, 0x4040, 8) | ? | — | 530 | 2882 | 2352 |
| lVar19 | (register, 0x4050, 8) | ? | — | 947 | 1183 | 236 |
| iVar20 | (unique, 0x23d00, 4) | ? | — | 1273 | 4028 | 2755 |
| iVar20 | (unique, 0x23d00, 4) | ? | — | 829 | 3990 | 3161 |
| iVar20 | (register, 0x4040, 4) | ? | — | 1273 | 4454 | 3181 |
| iVar20 | (register, 0x4040, 4) | ? | — | 4027 | 4028 | 1 |
| iVar20 | (register, 0x4048, 4) | ? | — | 829 | 4453 | 3624 |
| iVar20 | (register, 0x4048, 4) | ? | — | 3989 | 3990 | 1 |
| iVar25 | (unique, 0x22f00, 4) | ? | — | 498 | 3979 | 3481 |
| iVar25 | (register, 0x40a0, 4) | ? | — | 498 | 3979 | 3481 |
| iVar25 | (register, 0x40a0, 4) | ? | — | 3978 | 3979 | 1 |
| lVar26 | (register, 0x40a8, 8) | ? | — | 293 | 855 | 562 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 797 | 3122 | 2325 |
| lVar23 | (register, 0x4080, 8) | ? | — | 791 | 3122 | 2331 |
| lVar23 | (register, 0x4080, 8) | ? | — | 565 | 3122 | 2557 |
| pbVar24 | (unique, 0x22800, 8) | ? | — | 598 | 4513 | 3915 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 1257 | 3200 | 1943 |
| pbVar24 | (unique, 0x1000021d, 8) | ? | — | 3200 | 4450 | 1250 |
| pbVar24 | (register, 0x4090, 8) | ? | — | 1214 | 3200 | 1986 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| ras | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| f | RQTextureFormat | (register, 0x4000, 4) |
| f | RQTextureFormat | (register, 0x4000, 4) |
| uVar14 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x10000114, 4) | 0x33f91c | INT_ADD@0x33f91c, INT_SEXT@0x33f920, INT_ADD@0x33f938, INT_ADD@0x33f9e0 |
| iVar3 | (unique, 0x10000130, 4) | 0x33fa40 | INT_ADD@0x33fa40, INT_SEXT@0x33fa44, INT_ADD@0x33fa4c, INT_ADD@0x33fa50, INT_ADD@0x33fa... |
| f | (register, 0x4000, 4) | 0x33f83c | INT_LESS@0x33f840, INT_NOTEQUAL@0x33f858, CALL@0x33f868 |
| puVar13 | (unique, 0x10000215, 8) | 0x33f6e4 | COPY@0x33f6e4 |
| plVar18 | (register, 0x4040, 8) | 0x33f88c | LOAD@0x33f88c, CALLIND@0x33f89c |
| lVar16 | (register, 0x4010, 8) | 0x33f88c | CALLIND@0x33f89c |
| lVar16 | (register, 0x4048, 8) | 0x33fa2c | INT_ADD@0x33fafc |
| lVar16 | (register, 0x4050, 8) | 0x33f90c | INT_ADD@0x33f9e8 |
| uVar5 | (unique, 0x3c500, 4) | 0x33f8c8 | INT_ZEXT@0x33f8c8, CAST@0x33fa10, CAST@0x33fa28, CAST@0x33fa30, CAST@0x33f900, INT_RIGH... |
| uVar10 | (unique, 0x4a500, 2) | 0x33fb74 | INT_AND@0x33f7d4 |
| iVar27 | (unique, 0x3c500, 4) | 0x33f8d0 | MULTIEQUAL@0x33f8b8, INT_SLESS@0x33fa04, INT_SEXT@0x33fa1c, INT_SLESS@0x33f8e8, INT_SEX... |
| iVar27 | (register, 0x40b0, 4) | 0x33f8b8 | INT_SRIGHT@0x33f8c0 |
| uVar28 | (register, 0x40c0, 4) | 0x33f8b8 | CAST@0x33f8bc, INT_MULT@0x33fa0c, INT_MULT@0x33fa20, INT_MULT@0x33f8fc, INT_ADD@0x33f938 |
| lVar21 | (register, 0x4088, 8) | 0x33fa40 | INT_ADD@0x33fadc |
| pbVar22 | (register, 0x4078, 8) | 0x33fa2c | COPY@0x33fa3c, PTRADD@0x33fb08 |
| lVar19 | (register, 0x4040, 8) | 0x33f90c | INT_ADD@0x33f9cc, INT_ADD@0x33f9f4 |
| iVar20 | (register, 0x4040, 4) | 0x33fa2c | COPY@0x33fa3c, INT_ADD@0x33fb00 |
| iVar20 | (register, 0x4048, 4) | 0x33f90c | COPY@0x33f918, INT_ADD@0x33f9ec |
| iVar25 | (register, 0x40a0, 4) | 0x33f8b8 | INT_ADD@0x33f8d4 |
| lVar23 | (register, 0x4080, 8) | 0x33f91c | INT_MULT@0x33f9d4, INT_ADD@0x33f9d8 |
| pbVar24 | (register, 0x4090, 8) | 0x33fa40 | PTRADD@0x33facc, STORE@0x33fae0, PTRADD@0x33faf0, PTRADD@0x33faf4 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 307

## Decompiler AST

Nodes: 1399 | Edges: 1398

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33f6c8 | — |
| block_1 | BlockNode | B1 | 0x33f6e4 | — |
| block_2 | BlockNode | B2 | 0x33f6f4 | — |
| block_3 | BlockNode | B3 | 0x33f708 | — |
| block_4 | BlockNode | B4 | 0x33f7dc | — |
| block_5 | BlockNode | B5 | 0x33fb78 | — |
| block_6 | BlockNode | B6 | 0x33f7e8 | — |
| block_7 | BlockNode | B7 | 0x33fb78 | — |
| block_8 | BlockNode | B8 | 0x33f7f0 | — |
| block_9 | BlockNode | B9 | 0x33f7f8 | — |
| block_10 | BlockNode | B10 | 0x33f838 | — |
| block_11 | BlockNode | B11 | 0x33f81c | — |
| block_12 | BlockNode | B12 | 0x33f83c | — |
| block_13 | BlockNode | B13 | 0x33f854 | — |
| block_14 | BlockNode | B14 | 0x33f860 | — |
| block_15 | BlockNode | B15 | 0x33f88c | — |
| block_16 | BlockNode | B16 | 0x33f8a4 | — |
| block_17 | BlockNode | B17 | 0x33f8b4 | — |
| block_18 | BlockNode | B18 | 0x33f8b8 | — |
| block_19 | BlockNode | B19 | 0x33f8c8 | — |
| block_20 | BlockNode | B20 | 0x33f8c8 | — |
| block_21 | BlockNode | B21 | 0x33f8d0 | — |
| block_22 | BlockNode | B22 | 0x33f8d0 | — |
| block_23 | BlockNode | B23 | 0x33fa00 | — |
| block_24 | BlockNode | B24 | 0x33fa08 | — |
| block_25 | BlockNode | B25 | 0x33fa2c | — |
| block_26 | BlockNode | B26 | 0x33fa34 | — |
| block_27 | BlockNode | B27 | 0x33fa40 | — |
| block_28 | BlockNode | B28 | 0x33fafc | — |
| block_29 | BlockNode | B29 | 0x33f8e4 | — |
| block_30 | BlockNode | B30 | 0x33f8ec | — |
| block_31 | BlockNode | B31 | 0x33f90c | — |
| block_32 | BlockNode | B32 | 0x33f914 | — |
| block_33 | BlockNode | B33 | 0x33f91c | — |
| block_34 | BlockNode | B34 | 0x33f9e8 | — |
| block_35 | BlockNode | B35 | 0x33fb10 | — |
| block_36 | BlockNode | B36 | 0x33fb38 | — |
| block_37 | BlockNode | B37 | 0x33fb40 | — |
| block_38 | BlockNode | B38 | 0x33fb48 | — |
| block_39 | BlockNode | B39 | 0x33fb60 | — |
| block_40 | BlockNode | B40 | 0x33f70c | — |
| block_41 | BlockNode | B41 | 0x33f830 | — |
| block_42 | BlockNode | B42 | 0x33f714 | — |
| block_43 | BlockNode | B43 | 0x33fb78 | — |
| block_44 | BlockNode | B44 | 0x33f71c | — |
| block_45 | BlockNode | B45 | 0x33fb78 | — |
| block_46 | BlockNode | B46 | 0x33f724 | — |
| block_47 | BlockNode | B47 | 0x33f79c | — |
| block_48 | BlockNode | B48 | 0x33f7a0 | — |
| block_49 | BlockNode | B49 | 0x33f7b0 | — |
| block_50 | BlockNode | B50 | 0x33f7cc | — |
| block_51 | BlockNode | B51 | 0x33fb74 | — |
| stmt_0 | StmtNode | assignment | 0x33f6e0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000205, 8) (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33f6e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000205, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33f6e4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000215, 8) | — | — |
| stmt_6 | StmtNode | load | 0x33f6e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000235, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33f6e8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000235, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33f6ec | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x33f6f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x33f6e4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x33f6f0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33f6f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x33f6f4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33f6f4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33f6f4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000245, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33f6f8 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33f6f8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x33f6f8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000015a, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x33f6fc | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33f700 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x33f704 | 17 |
| expr_35 | ExprNode | None (ram, 0x33f7dc, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x33f708 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000015a, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x33f708 | 19 |
| expr_39 | ExprNode | None (ram, 0x33f7dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x33f70c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x33f710 | 21 |
| expr_43 | ExprNode | None (ram, 0x33f830, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x33f714 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33f714 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33f718 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x33f718 | 25 |
| expr_51 | ExprNode | None (ram, 0x33fb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x33f71c | 26 |
| expr_53 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x33f71c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33f71c | 28 |
| expr_57 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33f71c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004cd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33f720 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x33f720 | 31 |
| expr_63 | ExprNode | None (ram, 0x33fb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x33f724 | 32 |
| expr_65 | ExprNode | None (ram, 0x3207e0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33f724 | 33 |
| expr_67 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33f724 | 34 |
| expr_69 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33f724 | 35 |
| expr_71 | ExprNode | (unique, 0x10000201, 4) (ram, 0x990108, 4) | — | — |
| stmt_72 | StmtNode | load | 0x33f730 | 36 |
| expr_73 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100004d5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33f730 | 37 |
| expr_75 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x100004dd, 8), (const, 0x1c, 8) | — | — |
| stmt_76 | StmtNode | load | 0x33f730 | 38 |
| expr_77 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33f730 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33f730 | 40 |
| expr_81 | ExprNode | (unique, 0x100004d5, 8) (unique, 0xef00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33f730 | 41 |
| expr_83 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33f730 | 42 |
| expr_85 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100004e5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33f73c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x10000201, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x33f73c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x10000201, 4) | — | — |
| stmt_90 | StmtNode | call | 0x33f744 | 45 |
| expr_91 | ExprNode | None (ram, 0x322ba0, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x47c00, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x33f744 | 46 |
| expr_93 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x33f744 | 47 |
| expr_95 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | call | 0x33f74c | 48 |
| expr_97 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1701, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33f74c | 49 |
| expr_99 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33f74c | 50 |
| expr_101 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | call | 0x33f750 | 51 |
| expr_103 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33f750 | 52 |
| expr_105 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x79, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x33f750 | 53 |
| expr_107 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x79, 4) | — | — |
| stmt_108 | StmtNode | load | 0x33f754 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004ed, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33f754 | 55 |
| expr_111 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100004f5, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | load | 0x33f754 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33f754 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33f754 | 58 |
| expr_117 | ExprNode | (unique, 0x100004ed, 8) (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33f754 | 59 |
| expr_119 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33f754 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004fd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33f760 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33f764 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 8) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33f768 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33f76c | 64 |
| expr_129 | ExprNode | (register, 0x5060, 8) (register, 0x5040, 8) | — | — |
| stmt_130 | StmtNode | call | 0x33f778 | 65 |
| expr_131 | ExprNode | None (ram, 0x32a940, 8), (const, 0x0, 8), (register, 0x5020, 8), (const, 0x0,... | — | — |
| stmt_132 | StmtNode | assignment | 0x33f778 | 66 |
| expr_133 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xab, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33f778 | 67 |
| expr_135 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xab, 4) | — | — |
| stmt_136 | StmtNode | call | 0x33f780 | 68 |
| expr_137 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1703, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x33f780 | 69 |
| expr_139 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xae, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33f780 | 70 |
| expr_141 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xae, 4) | — | — |
| stmt_142 | StmtNode | call | 0x33f784 | 71 |
| expr_143 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33f784 | 72 |
| expr_145 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xb0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33f784 | 73 |
| expr_147 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x33f78c | 74 |
| expr_149 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1700, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33f78c | 75 |
| expr_151 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xb3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33f78c | 76 |
| expr_153 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb3, 4) | — | — |
| stmt_154 | StmtNode | call | 0x33f790 | 77 |
| expr_155 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33f790 | 78 |
| expr_157 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xb5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x33f790 | 79 |
| expr_159 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33f794 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x33f798 | 81 |
| expr_163 | ExprNode | None (ram, 0x33f7a0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x33f79c | 82 |
| expr_165 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000505, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x33f79c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33f79c | 84 |
| expr_169 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xc2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33f79c | 85 |
| expr_171 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xc2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33f79c | 86 |
| expr_173 | ExprNode | (unique, 0x10000505, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33f79c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33f7a0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000515, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_178 | StmtNode | load | 0x33f7a0 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33f7a0 | 90 |
| expr_181 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33f7a0 | 91 |
| expr_183 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33f7a0 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x33f7a0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000515, 8) (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33f7a0 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33f7a4 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33f7a8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x10000525, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_194 | StmtNode | store | 0x33f7a8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33f7a8 | 98 |
| expr_197 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xc9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33f7a8 | 99 |
| expr_199 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xc9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33f7a8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x33f7a8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000525, 8) (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33f7a8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052d, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33f7ac | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x33f7ac | 104 |
| expr_209 | ExprNode | None (ram, 0x33f7cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | load | 0x33f7b8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000535, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33f7b8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33f7b8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x10000535, 8) | — | — |
| stmt_216 | StmtNode | load | 0x33f7c0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33f7c0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x33f7c4 | 110 |
| expr_221 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33f7c4 | 111 |
| expr_223 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xd7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x33f7c4 | 112 |
| expr_225 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xd7, 4) | — | — |
| stmt_226 | StmtNode | store | 0x33f7c8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x33f7c8 | 114 |
| expr_229 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xda, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x33f7c8 | 115 |
| expr_231 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xda, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x33f7c8 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33f7cc | 117 |
| expr_235 | ExprNode | (unique, 0x10000545, 8) (unique, 0x1000053d, 8), (const, 0x40, 8) | — | — |
| stmt_236 | StmtNode | load | 0x33f7cc | 118 |
| expr_237 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33f7cc | 119 |
| expr_239 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33f7cc | 120 |
| expr_241 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x33f7cc | 121 |
| expr_243 | ExprNode | (unique, 0x1000053d, 8) (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x33f7cc | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000545, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x33f7d4 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (const, 0xfff9, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x33f7d8 | 124 |
| expr_249 | ExprNode | None (ram, 0x33fb74, 1) | — | — |
| stmt_250 | StmtNode | load | 0x33f7dc | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x33f7dc | 126 |
| expr_253 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33f7e0 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x33f7e4 | 128 |
| expr_257 | ExprNode | None (ram, 0x33fb78, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x33f7e8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x33f7e8 | 130 |
| expr_261 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x33f7e8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000255, 8) (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x33f7e8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x33f7ec | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x33f7ec | 134 |
| expr_269 | ExprNode | None (ram, 0x33fb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x33f7f0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x40, 8) | — | — |
| stmt_272 | StmtNode | load | 0x33f7f0 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33f7f0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000265, 8) (register, 0x4008, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x33f7f0 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x33f7f4 | 139 |
| expr_279 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000151, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x33f7f4 | 140 |
| expr_281 | ExprNode | None (ram, 0x33fb60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x33f7f4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000150, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33f7f4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000151, 1) (unique, 0x10000150, 1), (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x33f7fc | 143 |
| expr_287 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (const, 0x2e, 8) | — | — |
| stmt_288 | StmtNode | load | 0x33f7fc | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33f7fc | 145 |
| expr_291 | ExprNode | (unique, 0x10000275, 8) (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x33f7fc | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x33f804 | 147 |
| expr_295 | ExprNode | (register, 0x40a8, 8) (ram, 0x990108, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x33f808 | 148 |
| expr_297 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000015f, 4), (const, 0x100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x33f808 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x33f808 | 150 |
| expr_301 | ExprNode | (unique, 0x1000015f, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x33f80c | 151 |
| expr_303 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7f400, 4), (const, 0x100, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33f80c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x33f814 | 153 |
| expr_307 | ExprNode | (unique, 0x10000155, 4) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33f818 | 154 |
| expr_309 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000155, 4), (const, 0x6, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x33f818 | 155 |
| expr_311 | ExprNode | None (ram, 0x33f838, 1), (unique, 0x1d00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x33f820 | 156 |
| expr_313 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33f820 | 157 |
| expr_315 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000285, 8), (const, 0x28, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x33f820 | 158 |
| expr_317 | ExprNode | (unique, 0x10000285, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x33f828 | 159 |
| expr_319 | ExprNode | (unique, 0xda00, 8) (unique, 0x6bc00, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x33f828 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018d, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_322 | StmtNode | load | 0x33f828 | 161 |
| expr_323 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x33f828 | 162 |
| expr_325 | ExprNode | (unique, 0x1000018d, 8) (const, 0x0, 8), (const, 0x80be40, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x33f828 | 163 |
| expr_327 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x33f82c | 164 |
| expr_329 | ExprNode | None (ram, 0x33f83c, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x33f838 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33f83c | 166 |
| expr_333 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (register, 0x40a8, 8) | — | — |
| stmt_334 | StmtNode | load | 0x33f83c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x33f83c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33f83c | 169 |
| expr_339 | ExprNode | (unique, 0x10000295, 8) (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x33f83c | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x33f840 | 171 |
| expr_343 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x33f844 | 172 |
| expr_345 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33f84c | 173 |
| expr_347 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x33f84c | 174 |
| expr_349 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (unique, 0x7f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x33f84c | 175 |
| expr_351 | ExprNode | (register, 0x4050, 4) (register, 0x105, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x33f850 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x33f850 | 177 |
| expr_355 | ExprNode | None (ram, 0x33f860, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x33f854 | 178 |
| expr_357 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x14, 8) | — | — |
| stmt_358 | StmtNode | load | 0x33f854 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33f854 | 180 |
| expr_361 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33f854 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x33f858 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x33f85c | 183 |
| expr_367 | ExprNode | None (ram, 0x33f88c, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x33f860 | 184 |
| expr_369 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | load | 0x33f860 | 185 |
| expr_371 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x33f860 | 186 |
| expr_373 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (const, 0x1c, 8) | — | — |
| stmt_374 | StmtNode | load | 0x33f860 | 187 |
| expr_375 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x33f860 | 188 |
| expr_377 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4008, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x33f860 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x33f860 | 190 |
| expr_381 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4008, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x33f860 | 191 |
| expr_383 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100002cd, 8) | — | — |
| stmt_384 | StmtNode | call | 0x33f868 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x319260, 8), (register, 0x4000, 4), (unique, 0x4... | — | — |
| stmt_386 | StmtNode | assignment | 0x33f868 | 193 |
| expr_387 | ExprNode | (register, 0x4018, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x33f868 | 194 |
| expr_389 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x184, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x33f868 | 195 |
| expr_391 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x184, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x33f86c | 196 |
| expr_393 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (register, 0x40a8, 8) | — | — |
| stmt_394 | StmtNode | store | 0x33f86c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x33f86c | 198 |
| expr_397 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x18a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x33f86c | 199 |
| expr_399 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x18a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x33f86c | 200 |
| expr_401 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4008, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x33f86c | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002dd, 8) | — | — |
| stmt_404 | StmtNode | load | 0x33f870 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x33f870 | 203 |
| expr_407 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x33f87c | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x33f87c | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | call | 0x33f880 | 206 |
| expr_413 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0... | — | — |
| stmt_414 | StmtNode | assignment | 0x33f880 | 207 |
| expr_415 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x195, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33f880 | 208 |
| expr_417 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x195, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33f884 | 209 |
| expr_419 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (register, 0x40a8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x33f884 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x33f884 | 211 |
| expr_423 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4008, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x33f884 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x33f888 | 213 |
| expr_427 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | load | 0x33f888 | 214 |
| expr_429 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x33f888 | 215 |
| expr_431 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4008, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x33f888 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_434 | StmtNode | load | 0x33f88c | 217 |
| expr_435 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x33f88c | 218 |
| expr_437 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x33f88c | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x33f88c | 220 |
| expr_441 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x33f88c | 221 |
| expr_443 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x33f898 | 222 |
| expr_445 | ExprNode | (unique, 0x10000305, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_446 | StmtNode | load | 0x33f898 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33f6e0 | (unique, 0x10000205, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000205, 8) | (register, 0x4008, 8) | inferred |
| 1 | 0x33f6e4 | (unique, 0x10000215, 8) = phi((unique, 0x10000205, 8), (unique, 0x1000020d, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000205, 8), (unique, 0x1000020d, 8) | inferred |
| 2 | 0x33f6e4 | (register, 0x4040, 8) = copy((unique, 0x10000215, 8)) | (register, 0x4040, 8) | (unique, 0x10000215, 8) | inferred |
| 3 | 0x33f6e8 | (unique, 0x10000235, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000235, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 4 | 0x33f6e8 | (register, 0x4040, 8) = cast((unique, 0x10000235, 8)) | (register, 0x4040, 8) | (unique, 0x10000235, 8) | inferred |
| 5 | 0x33f6ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x33f6f0 | if ((register, 0x108, 1)) goto (ram, 0x33f6e4, 1) |  | (ram, 0x33f6e4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x33f6f0 | (unique, 0x1000020d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000020d, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x33f6f4 | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (const, 0x2c, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x2c, 8) | exact |
| 9 | 0x33f6f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x33f6f4 | (unique, 0x1000023d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023d, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x33f6f4 | (unique, 0xbc00, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000245, 8) | inferred |
| 12 | 0x33f6f8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 13 | 0x33f6f8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x33f6f8 | (unique, 0x1000015a, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000015a, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 15 | 0x33f6fc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x4, 4) | exact |
| 16 | 0x33f700 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 17 | 0x33f704 | if ((register, 0x105, 1)) goto (ram, 0x33f7dc, 1) |  | (ram, 0x33f7dc, 1), (register, 0x105, 1) | inferred |
| 18 | 0x33f708 | (unique, 0x31500, 1) = int_equal((unique, 0x1000015a, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000015a, 1), (const, 0x0, 1) | inferred |
| 19 | 0x33f708 | if ((unique, 0x31500, 1)) goto (ram, 0x33f7dc, 1) |  | (ram, 0x33f7dc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x33f70c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 21 | 0x33f710 | if ((register, 0x108, 1)) goto (ram, 0x33f830, 1) |  | (ram, 0x33f830, 1), (register, 0x108, 1) | inferred |
| 22 | 0x33f714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x33f714 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x33f718 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x33f718 | if ((unique, 0x31600, 1)) goto (ram, 0x33fb78, 1) |  | (ram, 0x33fb78, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x33f71c | (unique, 0x100004cd, 8) = (unique, 0x100004c5, 8) + (const, 0x8, 8) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x8, 8) | exact |
| 27 | 0x33f71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x33f71c | (unique, 0x100004c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004c5, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x33f71c | (unique, 0xc200, 8) = cast((unique, 0x100004cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cd, 8) | inferred |
| 30 | 0x33f720 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x33f720 | if ((unique, 0x31600, 1)) goto (ram, 0x33fb78, 1) |  | (ram, 0x33fb78, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x33f724 | (ram, 0x3207e0, 8)() |  | (ram, 0x3207e0, 8) | inferred |
| 33 | 0x33f724 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x59, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x59, 4) | inferred |
| 34 | 0x33f724 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x59, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x59, 4) | inferred |
| 35 | 0x33f724 | (unique, 0x10000201, 4) = copy((ram, 0x990108, 4)) | (unique, 0x10000201, 4) | (ram, 0x990108, 4) | inferred |
| 36 | 0x33f730 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100004d5, 8) | exact |
| 37 | 0x33f730 | (unique, 0x100004e5, 8) = (unique, 0x100004dd, 8) + (const, 0x1c, 8) | (unique, 0x100004e5, 8) | (unique, 0x100004dd, 8), (const, 0x1c, 8) | exact |
| 38 | 0x33f730 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 39 | 0x33f730 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 40 | 0x33f730 | (unique, 0x100004d5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004d5, 8) | (unique, 0xef00, 8) | inferred |
| 41 | 0x33f730 | (unique, 0x100004dd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004dd, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x33f730 | (unique, 0x47f00, 8) = cast((unique, 0x100004e5, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004e5, 8) | inferred |
| 43 | 0x33f73c | (register, 0x4040, 8) = int_sext((unique, 0x10000201, 4)) | (register, 0x4040, 8) | (unique, 0x10000201, 4) | inferred |
| 44 | 0x33f73c | (register, 0x4040, 8) = int_sext((unique, 0x10000201, 4)) | (register, 0x4040, 8) | (unique, 0x10000201, 4) | inferred |
| 45 | 0x33f744 | (ram, 0x322ba0, 8)((const, 0x0, 4), (const, 0x0, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x322ba0, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x47... | inferred |
| 46 | 0x33f744 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x74, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x74, 4) | inferred |
| 47 | 0x33f744 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x74, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x74, 4) | inferred |
| 48 | 0x33f74c | (ram, 0x32c000, 8)((const, 0x1701, 4)) |  | (ram, 0x32c000, 8), (const, 0x1701, 4) | inferred |
| 49 | 0x33f74c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x77, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x77, 4) | inferred |
| 50 | 0x33f74c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x77, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x77, 4) | inferred |
| 51 | 0x33f750 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 52 | 0x33f750 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x79, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x79, 4) | inferred |
| 53 | 0x33f750 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x79, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x79, 4) | inferred |
| 54 | 0x33f754 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004ed, 8) | exact |
| 55 | 0x33f754 | (unique, 0x100004fd, 8) = (unique, 0x100004f5, 8) + (const, 0x1c, 8) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0x1c, 8) | exact |
| 56 | 0x33f754 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x33f754 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 58 | 0x33f754 | (unique, 0x100004ed, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004ed, 8) | (unique, 0xef00, 8) | inferred |
| 59 | 0x33f754 | (unique, 0x100004f5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004f5, 8) | (register, 0x4040, 8) | inferred |
| 60 | 0x33f754 | (unique, 0x1a2300, 8) = cast((unique, 0x100004fd, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004fd, 8) | inferred |
| 61 | 0x33f760 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 62 | 0x33f764 | (register, 0x5040, 8) = int_sext((register, 0x5020, 4)) | (register, 0x5040, 8) | (register, 0x5020, 4) | inferred |
| 63 | 0x33f768 | (register, 0x5020, 8) = int2float((register, 0x5000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8) | inferred |
| 64 | 0x33f76c | (register, 0x5060, 8) = int2float((register, 0x5040, 8)) | (register, 0x5060, 8) | (register, 0x5040, 8) | inferred |
| 65 | 0x33f778 | (ram, 0x32a940, 8)((const, 0x0, 8), (register, 0x5020, 8), (const, 0x0, 8), (register, 0x5060, 8), (const, 0xbff0000000000000, 8), (const, 0x3ff0000000000000, 8)) |  | (ram, 0x32a940, 8), (const, 0x0, 8), (register, 0x5020, 8), (const,... | inferred |
| 66 | 0x33f778 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xab, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xab, 4) | inferred |
| 67 | 0x33f778 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xab, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xab, 4) | inferred |
| 68 | 0x33f780 | (ram, 0x32c000, 8)((const, 0x1703, 4)) |  | (ram, 0x32c000, 8), (const, 0x1703, 4) | inferred |
| 69 | 0x33f780 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xae, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xae, 4) | inferred |
| 70 | 0x33f780 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xae, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xae, 4) | inferred |
| 71 | 0x33f784 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 72 | 0x33f784 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xb0, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xb0, 4) | inferred |
| 73 | 0x33f784 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb0, 4) | inferred |
| 74 | 0x33f78c | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 75 | 0x33f78c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xb3, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xb3, 4) | inferred |
| 76 | 0x33f78c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb3, 4) | inferred |
| 77 | 0x33f790 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 78 | 0x33f790 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xb5, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xb5, 4) | inferred |
| 79 | 0x33f790 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb5, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb5, 4) | inferred |
| 80 | 0x33f794 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x33f798 | if ((register, 0x108, 1)) goto (ram, 0x33f7a0, 1) |  | (ram, 0x33f7a0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x33f79c | (unique, 0x1000050d, 8) = (unique, 0x10000505, 8) + (const, 0x8, 8) | (unique, 0x1000050d, 8) | (unique, 0x10000505, 8), (const, 0x8, 8) | exact |
| 83 | 0x33f79c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 84 | 0x33f79c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xc2, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xc2, 4) | inferred |
| 85 | 0x33f79c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xc2, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xc2, 4) | inferred |
| 86 | 0x33f79c | (unique, 0x10000505, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000505, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x33f79c | (unique, 0xc200, 8) = cast((unique, 0x1000050d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050d, 8) | inferred |
| 88 | 0x33f7a0 | (unique, 0x1000051d, 8) = (unique, 0x10000515, 8) + (unique, 0x100001a5, 8) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (unique, 0x100001a5, 8) | exact |
| 89 | 0x33f7a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x33f7a0 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 91 | 0x33f7a0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 92 | 0x33f7a0 | (unique, 0x100001a5, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x100001a5, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 93 | 0x33f7a0 | (unique, 0x10000515, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000515, 8) | (register, 0x4040, 8) | inferred |
| 94 | 0x33f7a0 | (unique, 0xc000, 8) = cast((unique, 0x1000051d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051d, 8) | inferred |
| 95 | 0x33f7a4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 96 | 0x33f7a8 | (unique, 0x1000052d, 8) = (unique, 0x10000525, 8) + (unique, 0x100001ad, 8) | (unique, 0x1000052d, 8) | (unique, 0x10000525, 8), (unique, 0x100001ad, 8) | exact |
| 97 | 0x33f7a8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 98 | 0x33f7a8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xc9, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xc9, 4) | inferred |
| 99 | 0x33f7a8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xc9, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xc9, 4) | inferred |
| 100 | 0x33f7a8 | (unique, 0x100001ad, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x100001ad, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 101 | 0x33f7a8 | (unique, 0x10000525, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000525, 8) | (register, 0x4040, 8) | inferred |
| 102 | 0x33f7a8 | (unique, 0xc000, 8) = cast((unique, 0x1000052d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052d, 8) | inferred |
| 103 | 0x33f7ac | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x33f7ac | if ((unique, 0x31300, 1)) goto (ram, 0x33f7cc, 1) |  | (ram, 0x33f7cc, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x33f7b8 | (unique, 0x10000535, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000535, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x33f7b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 107 | 0x33f7b8 | (register, 0x4000, 8) = cast((unique, 0x10000535, 8)) | (register, 0x4000, 8) | (unique, 0x10000535, 8) | inferred |
| 108 | 0x33f7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x33f7c0 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 110 | 0x33f7c4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x33f7c4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xd7, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xd7, 4) | inferred |
| 112 | 0x33f7c4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xd7, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xd7, 4) | inferred |
| 113 | 0x33f7c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 114 | 0x33f7c8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xda, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xda, 4) | inferred |
| 115 | 0x33f7c8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xda, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xda, 4) | inferred |
| 116 | 0x33f7c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x33f7cc | (unique, 0x10000545, 8) = (unique, 0x1000053d, 8) + (const, 0x40, 8) | (unique, 0x10000545, 8) | (unique, 0x1000053d, 8), (const, 0x40, 8) | exact |
| 118 | 0x33f7cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x33f7cc | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 120 | 0x33f7cc | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 121 | 0x33f7cc | (unique, 0x1000053d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000053d, 8) | (register, 0x4008, 8) | inferred |
| 122 | 0x33f7cc | (unique, 0xbe00, 8) = cast((unique, 0x10000545, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000545, 8) | inferred |
| 123 | 0x33f7d4 | (register, 0x4040, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff9, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (const, 0xfff9, 2) | inferred |
| 124 | 0x33f7d8 | branch((ram, 0x33fb74, 1)) |  | (ram, 0x33fb74, 1) | inferred |
| 125 | 0x33f7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 126 | 0x33f7dc | (unique, 0x1000024d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000024d, 8) | (register, 0x4008, 8) | inferred |
| 127 | 0x33f7e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 128 | 0x33f7e4 | if ((register, 0x108, 1)) goto (ram, 0x33fb78, 1) |  | (ram, 0x33fb78, 1), (register, 0x108, 1) | inferred |
| 129 | 0x33f7e8 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (const, 0x8, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x8, 8) | exact |
| 130 | 0x33f7e8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x33f7e8 | (unique, 0x10000255, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000255, 8) | (register, 0x4008, 8) | inferred |
| 132 | 0x33f7e8 | (unique, 0xc200, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8) | inferred |
| 133 | 0x33f7ec | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 134 | 0x33f7ec | if ((unique, 0x31600, 1)) goto (ram, 0x33fb78, 1) |  | (ram, 0x33fb78, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x33f7f0 | (unique, 0x1000026d, 8) = (unique, 0x10000265, 8) + (const, 0x40, 8) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x40, 8) | exact |
| 136 | 0x33f7f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x33f7f0 | (unique, 0x10000265, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000265, 8) | (register, 0x4008, 8) | inferred |
| 138 | 0x33f7f0 | (unique, 0xbc00, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026d, 8) | inferred |
| 139 | 0x33f7f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000151, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000151, 1), (const, 0x0, 1) | inferred |
| 140 | 0x33f7f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x33fb60, 1) |  | (ram, 0x33fb60, 1), (unique, 0x30c00, 1) | inferred |
| 141 | 0x33f7f4 | (unique, 0x10000150, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000150, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 142 | 0x33f7f4 | (unique, 0x10000151, 1) = int_and((unique, 0x10000150, 1), (const, 0x1, 1)) | (unique, 0x10000151, 1) | (unique, 0x10000150, 1), (const, 0x1, 1) | inferred |
| 143 | 0x33f7fc | (unique, 0x1000027d, 8) = (unique, 0x10000275, 8) + (const, 0x2e, 8) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0x2e, 8) | exact |
| 144 | 0x33f7fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x33f7fc | (unique, 0x10000275, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000275, 8) | (register, 0x4008, 8) | inferred |
| 146 | 0x33f7fc | (unique, 0xbc00, 8) = cast((unique, 0x1000027d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8) | inferred |
| 147 | 0x33f804 | (register, 0x40a8, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x40a8, 8) | (ram, 0x990108, 4) | inferred |
| 148 | 0x33f808 | (unique, 0x7f400, 4) = int_mult((unique, 0x1000015f, 4), (const, 0x100, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000015f, 4), (const, 0x100, 4) | inferred |
| 149 | 0x33f808 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x33f808 | (unique, 0x1000015f, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x1000015f, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 151 | 0x33f80c | (unique, 0x78c00, 4) = (unique, 0x7f400, 4) - (const, 0x100, 4) | (unique, 0x78c00, 4) | (unique, 0x7f400, 4), (const, 0x100, 4) | exact |
| 152 | 0x33f80c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 153 | 0x33f814 | (unique, 0x10000155, 4) = int_right((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x10000155, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 154 | 0x33f818 | (unique, 0x1d00, 1) = int_less((unique, 0x10000155, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000155, 4), (const, 0x6, 4) | inferred |
| 155 | 0x33f818 | if ((unique, 0x1d00, 1)) goto (ram, 0x33f838, 1) |  | (ram, 0x33f838, 1), (unique, 0x1d00, 1) | inferred |
| 156 | 0x33f820 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 157 | 0x33f820 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000285, 8), (const, 0x28, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000285, 8), (const, 0x28, 8) | inferred |
| 158 | 0x33f820 | (unique, 0x10000285, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000285, 8) | (unique, 0x6bc00, 8) | inferred |
| 159 | 0x33f828 | (unique, 0xda00, 8) = int_mult((unique, 0x6bc00, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (unique, 0x6bc00, 8), (const, 0x4, 8) | inferred |
| 160 | 0x33f828 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018d, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018d, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 161 | 0x33f828 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 162 | 0x33f828 | (unique, 0x1000018d, 8) = ptrsub((const, 0x0, 8), (const, 0x80be40, 8)) | (unique, 0x1000018d, 8) | (const, 0x0, 8), (const, 0x80be40, 8) | inferred |
| 163 | 0x33f828 | (unique, 0x1000028d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000028d, 8) | (unique, 0xe300, 8) | inferred |
| 164 | 0x33f82c | branch((ram, 0x33f83c, 1)) |  | (ram, 0x33f83c, 1) | inferred |
| 165 | 0x33f838 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 166 | 0x33f83c | (unique, 0x1000029d, 8) = (unique, 0x10000295, 8) + (register, 0x40a8, 8) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (register, 0x40a8, 8) | exact |
| 167 | 0x33f83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x33f83c | (register, 0x4000, 4) = phi((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 169 | 0x33f83c | (unique, 0x10000295, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000295, 8) | (register, 0x4008, 8) | inferred |
| 170 | 0x33f83c | (unique, 0xe300, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029d, 8) | inferred |
| 171 | 0x33f840 | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 172 | 0x33f844 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 173 | 0x33f84c | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 174 | 0x33f84c | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (unique, 0x7f00, 4) | inferred |
| 175 | 0x33f84c | (register, 0x4050, 4) = int_zext((register, 0x105, 1)) | (register, 0x4050, 4) | (register, 0x105, 1) | inferred |
| 176 | 0x33f850 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x33f850 | if ((unique, 0x31600, 1)) goto (ram, 0x33f860, 1) |  | (ram, 0x33f860, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x33f854 | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (const, 0x14, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x14, 8) | exact |
| 179 | 0x33f854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x33f854 | (unique, 0x100002a5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002a5, 8) | (register, 0x4040, 8) | inferred |
| 181 | 0x33f854 | (unique, 0xc000, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ad, 8) | inferred |
| 182 | 0x33f858 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 183 | 0x33f85c | if ((register, 0x108, 1)) goto (ram, 0x33f88c, 1) |  | (ram, 0x33f88c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x33f860 | (unique, 0x100002bd, 8) = (unique, 0x100002b5, 8) + (const, 0x18, 8) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0x18, 8) | exact |
| 185 | 0x33f860 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 186 | 0x33f860 | (unique, 0x100002cd, 8) = (unique, 0x100002c5, 8) + (const, 0x1c, 8) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x1c, 8) | exact |
| 187 | 0x33f860 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 188 | 0x33f860 | (unique, 0x100002b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002b5, 8) | (register, 0x4008, 8) | inferred |
| 189 | 0x33f860 | (unique, 0xef00, 8) = cast((unique, 0x100002bd, 8)) | (unique, 0xef00, 8) | (unique, 0x100002bd, 8) | inferred |
| 190 | 0x33f860 | (unique, 0x100002c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8) | inferred |
| 191 | 0x33f860 | (unique, 0x47f00, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002cd, 8) | inferred |
| 192 | 0x33f868 | (register, 0x4000, 8) = (ram, 0x319260, 8)((register, 0x4000, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x4018, 1)) | (register, 0x4000, 8) | (ram, 0x319260, 8), (register, 0x4000, 4), (unique, 0x47c00, 4), (u... | inferred |
| 193 | 0x33f868 | (register, 0x4018, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 194 | 0x33f868 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x184, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x184, 4) | inferred |
| 195 | 0x33f868 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x184, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x184, 4) | inferred |
| 196 | 0x33f86c | (unique, 0x100002dd, 8) = (unique, 0x100002d5, 8) + (register, 0x40a8, 8) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (register, 0x40a8, 8) | exact |
| 197 | 0x33f86c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 198 | 0x33f86c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x18a, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x18a, 4) | inferred |
| 199 | 0x33f86c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x18a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x18a, 4) | inferred |
| 200 | 0x33f86c | (unique, 0x100002d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002d5, 8) | (register, 0x4008, 8) | inferred |
| 201 | 0x33f86c | (unique, 0xe300, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0xe300, 8) | (unique, 0x100002dd, 8) | inferred |
| 202 | 0x33f870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 203 | 0x33f870 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x33f87c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x33f87c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 206 | 0x33f880 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 207 | 0x33f880 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x195, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x195, 4) | inferred |
| 208 | 0x33f880 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x195, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x195, 4) | inferred |
| 209 | 0x33f884 | (unique, 0x100002ed, 8) = (unique, 0x100002e5, 8) + (register, 0x40a8, 8) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (register, 0x40a8, 8) | exact |
| 210 | 0x33f884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 211 | 0x33f884 | (unique, 0x100002e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e5, 8) | (register, 0x4008, 8) | inferred |
| 212 | 0x33f884 | (unique, 0xe300, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ed, 8) | inferred |
| 213 | 0x33f888 | (unique, 0x100002fd, 8) = (unique, 0x100002f5, 8) + (const, 0x8, 8) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8) | exact |
| 214 | 0x33f888 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x33f888 | (unique, 0x100002f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002f5, 8) | (register, 0x4008, 8) | inferred |
| 216 | 0x33f888 | (unique, 0xc200, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fd, 8) | inferred |
| 217 | 0x33f88c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 218 | 0x33f88c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 219 | 0x33f88c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 220 | 0x33f88c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 221 | 0x33f88c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 222 | 0x33f898 | (unique, 0x10000305, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000305, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 223 | 0x33f898 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x33f898 | (unique, 0xc200, 8) = cast((unique, 0x10000305, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8) | inferred |
| 225 | 0x33f89c | (register, 0x4048, 8)((register, 0x4040, 8), (const, 0x0, 8), (register, 0x4010, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x0, 8), (reg... | inferred |
| 226 | 0x33f89c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1a6, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1a6, 4) | inferred |
| 227 | 0x33f89c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1a6, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1a6, 4) | inferred |
| 228 | 0x33f8a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 229 | 0x33f8a0 | if ((unique, 0x31500, 1)) goto (ram, 0x33fb38, 1) |  | (ram, 0x33fb38, 1), (unique, 0x31500, 1) | inferred |
| 230 | 0x33f8a4 | (unique, 0x10000315, 8) = (unique, 0x1000030d, 8) + (const, 0x18, 8) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x18, 8) | exact |
| 231 | 0x33f8a4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 232 | 0x33f8a4 | (unique, 0x10000325, 8) = (unique, 0x1000031d, 8) + (const, 0x1c, 8) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x1c, 8) | exact |
| 233 | 0x33f8a4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 234 | 0x33f8a4 | (unique, 0x1000030d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000030d, 8) | (register, 0x4008, 8) | inferred |
| 235 | 0x33f8a4 | (unique, 0xef00, 8) = cast((unique, 0x10000315, 8)) | (unique, 0xef00, 8) | (unique, 0x10000315, 8) | inferred |
| 236 | 0x33f8a4 | (unique, 0x1000031d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000031d, 8) | (register, 0x4008, 8) | inferred |
| 237 | 0x33f8a4 | (unique, 0x47f00, 8) = cast((unique, 0x10000325, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000325, 8) | inferred |
| 238 | 0x33f8a8 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 239 | 0x33f8b0 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x1000032d, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x1000032d, 4) | inferred |
| 240 | 0x33f8b0 | if ((unique, 0x2400, 1)) goto (ram, 0x33fb38, 1) |  | (ram, 0x33fb38, 1), (unique, 0x2400, 1) | inferred |
| 241 | 0x33f8b0 | (unique, 0x1000032d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000032d, 4) | (unique, 0x23d00, 4) | inferred |
| 242 | 0x33f8b4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x33f8b4 | (unique, 0x10000225, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000225, 4) | (unique, 0x47c00, 4) | inferred |
| 244 | 0x33f8b8 | (unique, 0x10000339, 8) = (unique, 0x10000331, 8) + (register, 0x40a8, 8) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (register, 0x40a8, 8) | exact |
| 245 | 0x33f8b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 246 | 0x33f8b8 | (register, 0x40c0, 4) = phi((unique, 0x10000225, 4), (unique, 0x10000229, 4)) | (register, 0x40c0, 4) | (unique, 0x10000225, 4), (unique, 0x10000229, 4) | inferred |
| 247 | 0x33f8b8 | (register, 0x40b0, 4) = phi((unique, 0x48000, 4), (unique, 0x3c500, 4)) | (register, 0x40b0, 4) | (unique, 0x48000, 4), (unique, 0x3c500, 4) | inferred |
| 248 | 0x33f8b8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 249 | 0x33f8b8 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 250 | 0x33f8b8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 251 | 0x33f8b8 | (unique, 0x10000331, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000331, 8) | (register, 0x4008, 8) | inferred |
| 252 | 0x33f8b8 | (unique, 0xe300, 8) = cast((unique, 0x10000339, 8)) | (unique, 0xe300, 8) | (unique, 0x10000339, 8) | inferred |
| 253 | 0x33f8bc | (unique, 0x26500, 4) = int_sright((unique, 0x10000341, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000341, 4), (const, 0x1, 4) | inferred |
| 254 | 0x33f8bc | (unique, 0x10000341, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000341, 4) | (register, 0x40c0, 4) | inferred |
| 255 | 0x33f8c0 | (unique, 0x26500, 4) = int_sright((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 256 | 0x33f8c4 | (register, 0x108, 1) = int_equal((unique, 0x26500, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 257 | 0x33f8c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 258 | 0x33f8c8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 259 | 0x33f8c8 | (register, 0x40b8, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x40b8, 8) | (unique, 0x3c500, 4) | inferred |
| 260 | 0x33f8c8 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 261 | 0x33f8cc | (register, 0x108, 1) = int_equal((unique, 0x26500, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 262 | 0x33f8d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 263 | 0x33f8d0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 264 | 0x33f8d0 | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 265 | 0x33f8d4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 266 | 0x33f8d8 | (register, 0x4000, 4) = (ram, 0x323c10, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x323c10, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x33f8d8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1f7, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1f7, 4) | inferred |
| 268 | 0x33f8d8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1f7, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1f7, 4) | inferred |
| 269 | 0x33f8dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 270 | 0x33f8e0 | if ((register, 0x108, 1)) goto (ram, 0x33fa00, 1) |  | (ram, 0x33fa00, 1), (register, 0x108, 1) | inferred |
| 271 | 0x33f8e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x3c500, 4) | inferred |
| 272 | 0x33f8e8 | if ((unique, 0x2400, 1)) goto (ram, 0x33fb10, 1) |  | (ram, 0x33fb10, 1), (unique, 0x2400, 1) | inferred |
| 273 | 0x33f8ec | (unique, 0x100003d1, 8) = (unique, 0x100003c9, 8) + (const, 0x8, 8) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8), (const, 0x8, 8) | exact |
| 274 | 0x33f8ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x33f8ec | (unique, 0x100003c9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c9, 8) | (register, 0x4008, 8) | inferred |
| 276 | 0x33f8ec | (unique, 0xc200, 8) = cast((unique, 0x100003d1, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d1, 8) | inferred |
| 277 | 0x33f8f0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x33f8f4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 279 | 0x33f8f8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 280 | 0x33f8fc | (unique, 0x4fd00, 4) = int_mult((register, 0x40c0, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | inferred |
| 281 | 0x33f900 | (register, 0x4068, 8) = int_sext((unique, 0x100003d9, 4)) | (register, 0x4068, 8) | (unique, 0x100003d9, 4) | inferred |
| 282 | 0x33f900 | (unique, 0x100003d9, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100003d9, 4) | (unique, 0x3c500, 4) | inferred |
| 283 | 0x33f904 | (register, 0x4070, 8) = int_sext((unique, 0x3c500, 4)) | (register, 0x4070, 8) | (unique, 0x3c500, 4) | inferred |
| 284 | 0x33f908 | (unique, 0x67500, 8) = int_left((register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 285 | 0x33f908 | (unique, 0x67600, 8) = int_zext((unique, 0x1000010c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000010c, 4) | inferred |
| 286 | 0x33f908 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 287 | 0x33f908 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 288 | 0x33f908 | (register, 0x4078, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4078, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 289 | 0x33f908 | (unique, 0x1000010c, 4) = int_right((unique, 0x3c500, 4), (const, 0x1f, 8)) | (unique, 0x1000010c, 4) | (unique, 0x3c500, 4), (const, 0x1f, 8) | inferred |
| 290 | 0x33f90c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 291 | 0x33f90c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 292 | 0x33f90c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 293 | 0x33f90c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 294 | 0x33f90c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 295 | 0x33f910 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003dd, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003dd, 4) | inferred |
| 296 | 0x33f910 | if ((unique, 0x2400, 1)) goto (ram, 0x33f9e8, 1) |  | (ram, 0x33f9e8, 1), (unique, 0x2400, 1) | inferred |
| 297 | 0x33f910 | (unique, 0x100003dd, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100003dd, 4) | (unique, 0x3c500, 4) | inferred |
| 298 | 0x33f914 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 299 | 0x33f918 | (unique, 0x1000022d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000022d, 4) | (register, 0x4048, 4) | inferred |
| 300 | 0x33f91c | (unique, 0x22f00, 4) = (unique, 0x10000114, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000114, 4), (const, 0x1, 4) | exact |
| 301 | 0x33f91c | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 302 | 0x33f91c | (unique, 0x10000114, 4) = phi((unique, 0x1000022d, 4), (unique, 0x22f00, 4)) | (unique, 0x10000114, 4) | (unique, 0x1000022d, 4), (unique, 0x22f00, 4) | inferred |
| 303 | 0x33f91c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 304 | 0x33f91c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 305 | 0x33f920 | (unique, 0xb700, 8) = int_sext((unique, 0x10000114, 4)) | (unique, 0xb700, 8) | (unique, 0x10000114, 4) | inferred |
| 306 | 0x33f920 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 307 | 0x33f920 | (unique, 0x100003e1, 8) = (register, 0x4058, 8) + (unique, 0xb900, 8) | (unique, 0x100003e1, 8) | (register, 0x4058, 8), (unique, 0xb900, 8) | exact |
| 308 | 0x33f920 | (unique, 0x22800, 8) = cast((unique, 0x100003e1, 8)) | (unique, 0x22800, 8) | (unique, 0x100003e1, 8) | inferred |
| 309 | 0x33f924 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 310 | 0x33f924 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 311 | 0x33f924 | (unique, 0x100003e9, 8) = (register, 0x4058, 8) + (unique, 0xb900, 8) | (unique, 0x100003e9, 8) | (register, 0x4058, 8), (unique, 0xb900, 8) | exact |
| 312 | 0x33f924 | (unique, 0x22800, 8) = cast((unique, 0x100003e9, 8)) | (unique, 0x22800, 8) | (unique, 0x100003e9, 8) | inferred |
| 313 | 0x33f928 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 314 | 0x33f92c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 315 | 0x33f930 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 316 | 0x33f930 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 317 | 0x33f934 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 318 | 0x33f934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 319 | 0x33f938 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x10000114, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x10000114, 4) | exact |
| 320 | 0x33f93c | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 321 | 0x33f93c | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 322 | 0x33f93c | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 323 | 0x33f940 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 324 | 0x33f940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x33f944 | (unique, 0x23d00, 4) = (register, 0x4028, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (register, 0x4028, 4), (register, 0x4020, 4) | exact |
| 326 | 0x33f944 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 327 | 0x33f944 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 328 | 0x33f948 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 329 | 0x33f948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 330 | 0x33f94c | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 331 | 0x33f94c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 332 | 0x33f950 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 333 | 0x33f950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 334 | 0x33f954 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 335 | 0x33f954 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 336 | 0x33f954 | (unique, 0x100003f1, 8) = (register, 0x4058, 8) + (unique, 0xb900, 8) | (unique, 0x100003f1, 8) | (register, 0x4058, 8), (unique, 0xb900, 8) | exact |
| 337 | 0x33f954 | (unique, 0x22800, 8) = cast((unique, 0x100003f1, 8)) | (unique, 0x22800, 8) | (unique, 0x100003f1, 8) | inferred |
| 338 | 0x33f958 | (unique, 0x23d00, 4) = (register, 0x4028, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x4028, 4), (register, 0x4018, 4) | exact |
| 339 | 0x33f958 | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 340 | 0x33f958 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 341 | 0x33f95c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 342 | 0x33f960 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4090, 4) | exact |
| 343 | 0x33f960 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 344 | 0x33f960 | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 345 | 0x33f964 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 346 | 0x33f964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 347 | 0x33f968 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 348 | 0x33f96c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 349 | 0x33f96c | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 350 | 0x33f96c | (unique, 0x100003f9, 8) = (register, 0x4058, 8) + (unique, 0xb900, 8) | (unique, 0x100003f9, 8) | (register, 0x4058, 8), (unique, 0xb900, 8) | exact |
| 351 | 0x33f96c | (unique, 0x22800, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0x22800, 8) | (unique, 0x100003f9, 8) | inferred |
| 352 | 0x33f970 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4028, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4028, 4) | exact |
| 353 | 0x33f970 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 354 | 0x33f974 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 355 | 0x33f974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 356 | 0x33f978 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 357 | 0x33f978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 358 | 0x33f97c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 359 | 0x33f97c | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 360 | 0x33f980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 361 | 0x33f984 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4028, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4028, 4) | exact |
| 362 | 0x33f984 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 363 | 0x33f988 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4030, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4030, 4) | exact |
| 364 | 0x33f988 | (register, 0x4030, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 4) | (unique, 0x4a100, 1) | inferred |
| 365 | 0x33f98c | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 366 | 0x33f98c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x33f990 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4020, 4) | exact |
| 368 | 0x33f990 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 369 | 0x33f994 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 370 | 0x33f994 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 371 | 0x33f998 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 372 | 0x33f998 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 373 | 0x33f99c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4030, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4030, 4) | exact |
| 374 | 0x33f99c | (register, 0x4030, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 4) | (unique, 0x4a100, 1) | inferred |
| 375 | 0x33f9a0 | (unique, 0x10000409, 8) = (unique, 0x10000401, 8) + (const, 0x8, 8) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | exact |
| 376 | 0x33f9a0 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x33f9a0 | (unique, 0x10000401, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000401, 8) | (register, 0x4008, 8) | inferred |
| 378 | 0x33f9a0 | (unique, 0xc200, 8) = cast((unique, 0x10000409, 8)) | (unique, 0xc200, 8) | (unique, 0x10000409, 8) | inferred |
| 379 | 0x33f9a4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4020, 4) | exact |
| 380 | 0x33f9a4 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 381 | 0x33f9a8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x40, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x40, 4) | inferred |
| 382 | 0x33f9ac | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4008, 4) | exact |
| 383 | 0x33f9ac | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 384 | 0x33f9b0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x4000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x4000, 4) | inferred |
| 385 | 0x33f9b4 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1ff00, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x1ff00, 4) | inferred |
| 386 | 0x33f9b8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x400000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x400000, 4) | inferred |
| 387 | 0x33f9bc | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1ff0000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x1ff0000, 4) | inferred |
| 388 | 0x33f9c0 | (unique, 0x7f00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 389 | 0x33f9c0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f00, 4) | inferred |
| 390 | 0x33f9c4 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xff000000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xff000000, 4) | inferred |
| 391 | 0x33f9c8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 392 | 0x33f9cc | (unique, 0x24100, 8) = (register, 0x4028, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4028, 8), (register, 0x4040, 8) | exact |
| 393 | 0x33f9d0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 394 | 0x33f9d4 | (unique, 0xda00, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 395 | 0x33f9d4 | (unique, 0x10000411, 8) = (unique, 0x24100, 8) + (unique, 0xda00, 8) | (unique, 0x10000411, 8) | (unique, 0x24100, 8), (unique, 0xda00, 8) | exact |
| 396 | 0x33f9d4 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 397 | 0x33f9d4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x319, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x319, 4) | inferred |
| 398 | 0x33f9d4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x319, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x319, 4) | inferred |
| 399 | 0x33f9d4 | (unique, 0xe300, 8) = cast((unique, 0x10000411, 8)) | (unique, 0xe300, 8) | (unique, 0x10000411, 8) | inferred |
| 400 | 0x33f9d8 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 401 | 0x33f9e0 | (unique, 0x22f00, 4) = (unique, 0x10000114, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000114, 4), (const, 0x2, 4) | exact |
| 402 | 0x33f9e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4068, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4068, 8) | inferred |
| 403 | 0x33f9e4 | if ((unique, 0x2400, 1)) goto (ram, 0x33f91c, 1) |  | (ram, 0x33f91c, 1), (unique, 0x2400, 1) | inferred |
| 404 | 0x33f9e8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 405 | 0x33f9e8 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 406 | 0x33f9e8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 407 | 0x33f9ec | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x4fd00, 4) | exact |
| 408 | 0x33f9f4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4078, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4078, 8) | exact |
| 409 | 0x33f9f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4070, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 410 | 0x33f9f8 | if ((unique, 0x2400, 1)) goto (ram, 0x33f90c, 1) |  | (ram, 0x33f90c, 1), (unique, 0x2400, 1) | inferred |
| 411 | 0x33fa04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x3c500, 4) | inferred |
| 412 | 0x33fa04 | if ((unique, 0x2400, 1)) goto (ram, 0x33fb10, 1) |  | (ram, 0x33fb10, 1), (unique, 0x2400, 1) | inferred |
| 413 | 0x33fa08 | (unique, 0x1000034d, 8) = (unique, 0x10000345, 8) + (const, 0x8, 8) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x8, 8) | exact |
| 414 | 0x33fa08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x33fa08 | (unique, 0x10000345, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000345, 8) | (register, 0x4008, 8) | inferred |
| 416 | 0x33fa08 | (unique, 0xc200, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034d, 8) | inferred |
| 417 | 0x33fa0c | (unique, 0x10000173, 4) = int_mult((register, 0x40c0, 4), (const, 0x3, 4)) | (unique, 0x10000173, 4) | (register, 0x40c0, 4), (const, 0x3, 4) | inferred |
| 418 | 0x33fa10 | (register, 0x4060, 8) = int_sext((unique, 0x10000355, 4)) | (register, 0x4060, 8) | (unique, 0x10000355, 4) | inferred |
| 419 | 0x33fa10 | (unique, 0x10000355, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000355, 4) | (unique, 0x3c500, 4) | inferred |
| 420 | 0x33fa14 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 421 | 0x33fa18 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 422 | 0x33fa1c | (register, 0x4068, 8) = int_sext((unique, 0x3c500, 4)) | (register, 0x4068, 8) | (unique, 0x3c500, 4) | inferred |
| 423 | 0x33fa20 | (unique, 0x4fd00, 4) = int_mult((register, 0x40c0, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x6, 4) | inferred |
| 424 | 0x33fa24 | (unique, 0x10000359, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x10000359, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 425 | 0x33fa24 | (unique, 0x23700, 8) = cast((unique, 0x10000359, 8)) | (unique, 0x23700, 8) | (unique, 0x10000359, 8) | inferred |
| 426 | 0x33fa28 | (unique, 0xb700, 8) = int_sext((unique, 0x10000361, 4)) | (unique, 0xb700, 8) | (unique, 0x10000361, 4) | inferred |
| 427 | 0x33fa28 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 428 | 0x33fa28 | (unique, 0x22800, 8) = (register, 0x4060, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4060, 8), (unique, 0xb900, 8) | exact |
| 429 | 0x33fa28 | (unique, 0x10000361, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000361, 4) | (unique, 0x3c500, 4) | inferred |
| 430 | 0x33fa2c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 431 | 0x33fa2c | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 432 | 0x33fa2c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 433 | 0x33fa2c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 434 | 0x33fa2c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 435 | 0x33fa30 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000365, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000365, 4) | inferred |
| 436 | 0x33fa30 | if ((unique, 0x2400, 1)) goto (ram, 0x33fafc, 1) |  | (ram, 0x33fafc, 1), (unique, 0x2400, 1) | inferred |
| 437 | 0x33fa30 | (unique, 0x10000365, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000365, 4) | (unique, 0x3c500, 4) | inferred |
| 438 | 0x33fa34 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 439 | 0x33fa3c | (unique, 0x1000021d, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000021d, 8) | (register, 0x4078, 8) | inferred |
| 440 | 0x33fa3c | (unique, 0x10000231, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000231, 4) | (register, 0x4040, 4) | inferred |
| 441 | 0x33fa40 | (unique, 0x22f00, 4) = (unique, 0x10000130, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x10000130, 4), (const, 0x3, 4) | exact |
| 442 | 0x33fa40 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 443 | 0x33fa40 | (register, 0x4090, 8) = phi((unique, 0x1000021d, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (unique, 0x1000021d, 8), (unique, 0x23700, 8) | inferred |
| 444 | 0x33fa40 | (unique, 0x10000130, 4) = phi((unique, 0x10000231, 4), (unique, 0x22f00, 4)) | (unique, 0x10000130, 4) | (unique, 0x10000231, 4), (unique, 0x22f00, 4) | inferred |
| 445 | 0x33fa40 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 446 | 0x33fa40 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 447 | 0x33fa44 | (unique, 0xb700, 8) = int_sext((unique, 0x10000130, 4)) | (unique, 0xb700, 8) | (unique, 0x10000130, 4) | inferred |
| 448 | 0x33fa44 | (unique, 0x10000369, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x10000369, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 449 | 0x33fa44 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 450 | 0x33fa44 | (unique, 0xe300, 8) = cast((unique, 0x10000369, 8)) | (unique, 0xe300, 8) | (unique, 0x10000369, 8) | inferred |
| 451 | 0x33fa48 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 452 | 0x33fa48 | (unique, 0x10000371, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x10000371, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 453 | 0x33fa48 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 454 | 0x33fa48 | (unique, 0xe300, 8) = cast((unique, 0x10000371, 8)) | (unique, 0xe300, 8) | (unique, 0x10000371, 8) | inferred |
| 455 | 0x33fa4c | (unique, 0x23d00, 4) = (unique, 0x10000173, 4) + (unique, 0x10000130, 4) | (unique, 0x23d00, 4) | (unique, 0x10000173, 4), (unique, 0x10000130, 4) | exact |
| 456 | 0x33fa50 | (unique, 0x22f00, 4) = (unique, 0x10000130, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000130, 4), (const, 0x1, 4) | exact |
| 457 | 0x33fa54 | (unique, 0x22f00, 4) = (unique, 0x10000130, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x10000130, 4), (const, 0x4, 4) | exact |
| 458 | 0x33fa58 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | exact |
| 459 | 0x33fa58 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 460 | 0x33fa58 | (register, 0x4010, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4010, 4) | (unique, 0x4a300, 1) | inferred |
| 461 | 0x33fa5c | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 462 | 0x33fa5c | (unique, 0x10000379, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x10000379, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 463 | 0x33fa5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 464 | 0x33fa5c | (unique, 0xe300, 8) = cast((unique, 0x10000379, 8)) | (unique, 0xe300, 8) | (unique, 0x10000379, 8) | inferred |
| 465 | 0x33fa60 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 466 | 0x33fa60 | (unique, 0x10000381, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x10000381, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 467 | 0x33fa60 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 468 | 0x33fa60 | (unique, 0xe300, 8) = cast((unique, 0x10000381, 8)) | (unique, 0xe300, 8) | (unique, 0x10000381, 8) | inferred |
| 469 | 0x33fa64 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 470 | 0x33fa64 | (unique, 0x10000389, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x10000389, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 471 | 0x33fa64 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 472 | 0x33fa64 | (unique, 0xe300, 8) = cast((unique, 0x10000389, 8)) | (unique, 0xe300, 8) | (unique, 0x10000389, 8) | inferred |
| 473 | 0x33fa68 | (unique, 0x22f00, 4) = (unique, 0x10000130, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x10000130, 4), (const, 0x2, 4) | exact |
| 474 | 0x33fa6c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4010, 4) | exact |
| 475 | 0x33fa6c | (register, 0x4010, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4010, 4) | (unique, 0x4a300, 1) | inferred |
| 476 | 0x33fa70 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | exact |
| 477 | 0x33fa74 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 478 | 0x33fa74 | (unique, 0x10000391, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x10000391, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 479 | 0x33fa74 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 480 | 0x33fa74 | (unique, 0xe300, 8) = cast((unique, 0x10000391, 8)) | (unique, 0xe300, 8) | (unique, 0x10000391, 8) | inferred |
| 481 | 0x33fa78 | (unique, 0x22f00, 4) = (unique, 0x10000130, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x10000130, 4), (const, 0x5, 4) | exact |
| 482 | 0x33fa7c | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 483 | 0x33fa7c | (unique, 0x10000399, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x10000399, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 484 | 0x33fa7c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 485 | 0x33fa7c | (unique, 0xe300, 8) = cast((unique, 0x10000399, 8)) | (unique, 0xe300, 8) | (unique, 0x10000399, 8) | inferred |
| 486 | 0x33fa80 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 487 | 0x33fa80 | (unique, 0x100003a1, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x100003a1, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 488 | 0x33fa80 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 489 | 0x33fa80 | (unique, 0xe300, 8) = cast((unique, 0x100003a1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a1, 8) | inferred |
| 490 | 0x33fa84 | (unique, 0x23d00, 4) = (register, 0x4028, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (register, 0x4028, 4), (register, 0x4020, 4) | exact |
| 491 | 0x33fa84 | (register, 0x4020, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4020, 4) | (unique, 0x4a300, 1) | inferred |
| 492 | 0x33fa84 | (register, 0x4028, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4028, 4) | (unique, 0x4a300, 1) | inferred |
| 493 | 0x33fa88 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 494 | 0x33fa8c | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 495 | 0x33fa8c | (unique, 0x100003a9, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x100003a9, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 496 | 0x33fa8c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 497 | 0x33fa8c | (unique, 0xe300, 8) = cast((unique, 0x100003a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a9, 8) | inferred |
| 498 | 0x33fa90 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4010, 4) | exact |
| 499 | 0x33fa90 | (register, 0x4010, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4010, 4) | (unique, 0x4a300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x33f6c8\n0x33f6e0"]
    BB1["Block 1\n0x33f6e4\n0x33f6f0"]
    BB2["Block 2\n0x33f6f4\n0x33f704"]
    BB3["Block 3\n0x33f708\n0x33f708"]
    BB4["Block 4\n0x33f7dc\n0x33f7e4"]
    BB5["Block 5\n0x33fb78\n0x33fb8c"]
    BB6["Block 6\n0x33f7e8\n0x33f7ec"]
    BB7["Block 7\n0x33fb78\n0x33fb8c"]
    BB8["Block 8\n0x33f7f0\n0x33f7f4"]
    BB9["Block 9\n0x33f7f8\n0x33f818"]
    BB10["Block 10\n0x33f838\n0x33f838"]
    BB11["Block 11\n0x33f81c\n0x33f82c"]
    BB12["Block 12\n0x33f83c\n0x33f850"]
    BB13["Block 13\n0x33f854\n0x33f85c"]
    BB14["Block 14\n0x33f860\n0x33f888"]
    BB15["Block 15\n0x33f88c\n0x33f8a0"]
    BB16["Block 16\n0x33f8a4\n0x33f8b0"]
    BB17["Block 17\n0x33f8b4\n0x33f8b4"]
    BB18["Block 18\n0x33f8b8\n0x33f8c8"]
    BB19["Block 19\n0x33f8c8\n0x33f8c8"]
    BB20["Block 20\n0x33f8c8\n0x33f8d0"]
    BB21["Block 21\n0x33f8d0\n0x33f8d0"]
    BB22["Block 22\n0x33f8d0\n0x33f8e0"]
    BB23["Block 23\n0x33fa00\n0x33fa04"]
    BB24["Block 24\n0x33fa08\n0x33fa28"]
    BB25["Block 25\n0x33fa2c\n0x33fa30"]
    BB26["Block 26\n0x33fa34\n0x33fa3c"]
    BB27["Block 27\n0x33fa40\n0x33faf8"]
    BB28["Block 28\n0x33fafc\n0x33fb0c"]
    BB29["Block 29\n0x33f8e4\n0x33f8e8"]
    BB30["Block 30\n0x33f8ec\n0x33f908"]
    BB31["Block 31\n0x33f90c\n0x33f910"]
    BB32["Block 32\n0x33f914\n0x33f918"]
    BB33["Block 33\n0x33f91c\n0x33f9e4"]
    BB34["Block 34\n0x33f9e8\n0x33f9f8"]
    BB35["Block 35\n0x33fb10\n0x33fb34"]
    BB36["Block 36\n0x33fb38\n0x33fb3c"]
    BB37["Block 37\n0x33fb40\n0x33fb44"]
    BB38["Block 38\n0x33fb48\n0x33fb5c"]
    BB39["Block 39\n0x33fb60\n0x33fb70"]
    BB40["Block 40\n0x33f70c\n0x33f710"]
    BB41["Block 41\n0x33f830\n0x33fb8c"]
    BB42["Block 42\n0x33f714\n0x33f718"]
    BB43["Block 43\n0x33fb78\n0x33fb8c"]
    BB44["Block 44\n0x33f71c\n0x33f720"]
    BB45["Block 45\n0x33fb78\n0x33fb8c"]
    BB46["Block 46\n0x33f724\n0x33f798"]
    BB47["Block 47\n0x33f79c\n0x33f79c"]
    BB48["Block 48\n0x33f7a0\n0x33f7ac"]
    BB49["Block 49\n0x33f7b0\n0x33f7c8"]
    BB50["Block 50\n0x33f7cc\n0x33f7d8"]
    BB51["Block 51\n0x33fb74\n0x33fb8c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB40
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB45
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB45
    BB8 -->|"branch false"| BB39
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB31
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB18
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB51
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33f6c8 | 0x33f6e0 | 0 | 1 |
| 1 | 0x33f6e4 | 0x33f6f0 | 2 | 2 |
| 2 | 0x33f6f4 | 0x33f704 | 1 | 2 |
| 3 | 0x33f708 | 0x33f708 | 1 | 2 |
| 4 | 0x33f7dc | 0x33f7e4 | 2 | 2 |
| 5 | 0x33fb78 | 0x33fb8c | 1 | 0 |
| 6 | 0x33f7e8 | 0x33f7ec | 1 | 2 |
| 7 | 0x33fb78 | 0x33fb8c | 1 | 0 |
| 8 | 0x33f7f0 | 0x33f7f4 | 1 | 2 |
| 9 | 0x33f7f8 | 0x33f818 | 1 | 2 |
| 10 | 0x33f838 | 0x33f838 | 1 | 1 |
| 11 | 0x33f81c | 0x33f82c | 1 | 1 |
| 12 | 0x33f83c | 0x33f850 | 2 | 2 |
| 13 | 0x33f854 | 0x33f85c | 1 | 2 |
| 14 | 0x33f860 | 0x33f888 | 2 | 1 |
| 15 | 0x33f88c | 0x33f8a0 | 2 | 2 |
| 16 | 0x33f8a4 | 0x33f8b0 | 1 | 2 |
| 17 | 0x33f8b4 | 0x33f8b4 | 1 | 1 |
| 18 | 0x33f8b8 | 0x33f8c8 | 2 | 2 |
| 19 | 0x33f8c8 | 0x33f8c8 | 1 | 1 |
| 20 | 0x33f8c8 | 0x33f8d0 | 2 | 2 |
| 21 | 0x33f8d0 | 0x33f8d0 | 1 | 1 |
| 22 | 0x33f8d0 | 0x33f8e0 | 2 | 2 |
| 23 | 0x33fa00 | 0x33fa04 | 1 | 2 |
| 24 | 0x33fa08 | 0x33fa28 | 1 | 1 |
| 25 | 0x33fa2c | 0x33fa30 | 2 | 2 |
| 26 | 0x33fa34 | 0x33fa3c | 1 | 1 |
| 27 | 0x33fa40 | 0x33faf8 | 2 | 2 |
| 28 | 0x33fafc | 0x33fb0c | 2 | 2 |
| 29 | 0x33f8e4 | 0x33f8e8 | 1 | 2 |
| 30 | 0x33f8ec | 0x33f908 | 1 | 1 |
| 31 | 0x33f90c | 0x33f910 | 2 | 2 |
| 32 | 0x33f914 | 0x33f918 | 1 | 1 |
| 33 | 0x33f91c | 0x33f9e4 | 2 | 2 |
| 34 | 0x33f9e8 | 0x33f9f8 | 2 | 2 |
| 35 | 0x33fb10 | 0x33fb34 | 4 | 2 |
| 36 | 0x33fb38 | 0x33fb3c | 3 | 2 |
| 37 | 0x33fb40 | 0x33fb44 | 1 | 2 |
| 38 | 0x33fb48 | 0x33fb5c | 1 | 1 |
| 39 | 0x33fb60 | 0x33fb70 | 4 | 1 |
| 40 | 0x33f70c | 0x33f710 | 1 | 2 |
| 41 | 0x33f830 | 0x33fb8c | 1 | 0 |
| 42 | 0x33f714 | 0x33f718 | 1 | 2 |
| 43 | 0x33fb78 | 0x33fb8c | 1 | 0 |
| 44 | 0x33f71c | 0x33f720 | 1 | 2 |
| 45 | 0x33fb78 | 0x33fb8c | 1 | 0 |
| 46 | 0x33f724 | 0x33f798 | 1 | 2 |
| 47 | 0x33f79c | 0x33f79c | 1 | 1 |
| 48 | 0x33f7a0 | 0x33f7ac | 2 | 2 |
| 49 | 0x33f7b0 | 0x33f7c8 | 1 | 1 |
| 50 | 0x33f7cc | 0x33f7d8 | 2 | 1 |
| 51 | 0x33fb74 | 0x33fb8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x33f6c8\n0x33f6e3"]
    BB1["Block 1\n0x33f6e4\n0x33f6f3"]
    BB2["Block 2\n0x33f6f4\n0x33f707"]
    BB3["Block 3\n0x33f708\n0x33f70b"]
    BB4["Block 4\n0x33f70c\n0x33f713"]
    BB5["Block 5\n0x33f714\n0x33f71b"]
    BB6["Block 6\n0x33f71c\n0x33f723"]
    BB7["Block 7\n0x33f724\n0x33f79b"]
    BB8["Block 8\n0x33f79c\n0x33f79f"]
    BB9["Block 9\n0x33f7a0\n0x33f7af"]
    BB10["Block 10\n0x33f7b0\n0x33f7cb"]
    BB11["Block 11\n0x33f7cc\n0x33f7db"]
    BB12["Block 12\n0x33f7dc\n0x33f7e7"]
    BB13["Block 13\n0x33f7e8\n0x33f7ef"]
    BB14["Block 14\n0x33f7f0\n0x33f7f7"]
    BB15["Block 15\n0x33f7f8\n0x33f81b"]
    BB16["Block 16\n0x33f81c\n0x33f82f"]
    BB17["Block 17\n0x33f830\n0x33f837"]
    BB18["Block 18\n0x33f838\n0x33f83b"]
    BB19["Block 19\n0x33f83c\n0x33f853"]
    BB20["Block 20\n0x33f854\n0x33f85f"]
    BB21["Block 21\n0x33f860\n0x33f88b"]
    BB22["Block 22\n0x33f88c\n0x33f8a3"]
    BB23["Block 23\n0x33f8a4\n0x33f8b3"]
    BB24["Block 24\n0x33f8b4\n0x33f8b7"]
    BB25["Block 25\n0x33f8b8\n0x33f8e3"]
    BB26["Block 26\n0x33f8e4\n0x33f8eb"]
    BB27["Block 27\n0x33f8ec\n0x33f90b"]
    BB28["Block 28\n0x33f90c\n0x33f913"]
    BB29["Block 29\n0x33f914\n0x33f91b"]
    BB30["Block 30\n0x33f91c\n0x33f9e7"]
    BB31["Block 31\n0x33f9e8\n0x33f9fb"]
    BB32["Block 32\n0x33f9fc\n0x33f9ff"]
    BB33["Block 33\n0x33fa00\n0x33fa07"]
    BB34["Block 34\n0x33fa08\n0x33fa2b"]
    BB35["Block 35\n0x33fa2c\n0x33fa33"]
    BB36["Block 36\n0x33fa34\n0x33fa3f"]
    BB37["Block 37\n0x33fa40\n0x33fafb"]
    BB38["Block 38\n0x33fafc\n0x33fb0f"]
    BB39["Block 39\n0x33fb10\n0x33fb37"]
    BB40["Block 40\n0x33fb38\n0x33fb3f"]
    BB41["Block 41\n0x33fb40\n0x33fb47"]
    BB42["Block 42\n0x33fb48\n0x33fb5f"]
    BB43["Block 43\n0x33fb60\n0x33fb73"]
    BB44["Block 44\n0x33fb74\n0x33fb77"]
    BB45["Block 45\n0x33fb78\n0x33fb7b"]
    BB46["Block 46\n0x33fb7c\n0x33fb8f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB45
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB45
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB44
    BB12 -->|"CONDITIONAL JUMP"| BB45
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB45
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB43
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB46
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB28
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB39
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB35
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB25
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33f6c8 | 0x33f6e3 | 7 |
| 1 | 0x33f6e4 | 0x33f6f3 | 4 |
| 2 | 0x33f6f4 | 0x33f707 | 5 |
| 3 | 0x33f708 | 0x33f70b | 1 |
| 4 | 0x33f70c | 0x33f713 | 2 |
| 5 | 0x33f714 | 0x33f71b | 2 |
| 6 | 0x33f71c | 0x33f723 | 2 |
| 7 | 0x33f724 | 0x33f79b | 30 |
| 8 | 0x33f79c | 0x33f79f | 1 |
| 9 | 0x33f7a0 | 0x33f7af | 4 |
| 10 | 0x33f7b0 | 0x33f7cb | 7 |
| 11 | 0x33f7cc | 0x33f7db | 4 |
| 12 | 0x33f7dc | 0x33f7e7 | 3 |
| 13 | 0x33f7e8 | 0x33f7ef | 2 |
| 14 | 0x33f7f0 | 0x33f7f7 | 2 |
| 15 | 0x33f7f8 | 0x33f81b | 9 |
| 16 | 0x33f81c | 0x33f82f | 5 |
| 17 | 0x33f830 | 0x33f837 | 2 |
| 18 | 0x33f838 | 0x33f83b | 1 |
| 19 | 0x33f83c | 0x33f853 | 6 |
| 20 | 0x33f854 | 0x33f85f | 3 |
| 21 | 0x33f860 | 0x33f88b | 11 |
| 22 | 0x33f88c | 0x33f8a3 | 6 |
| 23 | 0x33f8a4 | 0x33f8b3 | 4 |
| 24 | 0x33f8b4 | 0x33f8b7 | 1 |
| 25 | 0x33f8b8 | 0x33f8e3 | 11 |
| 26 | 0x33f8e4 | 0x33f8eb | 2 |
| 27 | 0x33f8ec | 0x33f90b | 8 |
| 28 | 0x33f90c | 0x33f913 | 2 |
| 29 | 0x33f914 | 0x33f91b | 2 |
| 30 | 0x33f91c | 0x33f9e7 | 51 |
| 31 | 0x33f9e8 | 0x33f9fb | 5 |
| 32 | 0x33f9fc | 0x33f9ff | 1 |
| 33 | 0x33fa00 | 0x33fa07 | 2 |
| 34 | 0x33fa08 | 0x33fa2b | 9 |
| 35 | 0x33fa2c | 0x33fa33 | 2 |
| 36 | 0x33fa34 | 0x33fa3f | 3 |
| 37 | 0x33fa40 | 0x33fafb | 47 |
| 38 | 0x33fafc | 0x33fb0f | 5 |
| 39 | 0x33fb10 | 0x33fb37 | 10 |
| 40 | 0x33fb38 | 0x33fb3f | 2 |
| 41 | 0x33fb40 | 0x33fb47 | 2 |
| 42 | 0x33fb48 | 0x33fb5f | 6 |
| 43 | 0x33fb60 | 0x33fb73 | 5 |
| 44 | 0x33fb74 | 0x33fb77 | 1 |
| 45 | 0x33fb78 | 0x33fb7b | 1 |
| 46 | 0x33fb7c | 0x33fb8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 22 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 22 | 35 |
| 36 | 37 |
| 37 | 38 |
| 3 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 44 |
| 2 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | ras | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3207e0, 8) |
| call_arg | callee: (ram, 0x322ba0, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x32a940, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319260, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x323c10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4090, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterUnlock["_rwOpenGLRasterUnlock"]
    _rwOpenGLGetEngineWindowHeight_callee["_rwOpenGLGetEngineWindowHeight"]
    _rwOpenGLRasterUnlock -->|"call"| _rwOpenGLGetEngineWindowHeight_callee
    emu_glViewport_callee["emu_glViewport"]
    _rwOpenGLRasterUnlock -->|"call"| emu_glViewport_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    _rwOpenGLRasterUnlock -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    _rwOpenGLRasterUnlock -->|"call"| emu_glLoadIdentity_callee
    emu_glOrtho_callee["emu_glOrtho"]
    _rwOpenGLRasterUnlock -->|"call"| emu_glOrtho_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    _rwOpenGLRasterUnlock -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    _rwOpenGLRasterUnlock -->|"call"| emu_glLoadIdentity_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    _rwOpenGLRasterUnlock -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    _rwOpenGLRasterUnlock -->|"call"| emu_glLoadIdentity_callee
    None_callee[""]
    _rwOpenGLRasterUnlock --->|"indirect"| None_callee
    Create_callee["Create"]
    _rwOpenGLRasterUnlock -->|"call"| Create_callee
    None_callee[""]
    _rwOpenGLRasterUnlock --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLRasterUnlock --->|"indirect"| None_callee
    GetNumComponents_callee["GetNumComponents"]
    _rwOpenGLRasterUnlock -->|"call"| GetNumComponents_callee
    None_callee[""]
    _rwOpenGLRasterUnlock --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLRasterUnlock --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLGetEngineWindowHeight` | `—` | `0x3207e0` | `0x33f724` | No | Yes | _rwOpenGLGetEngineWindowHeight |
| `emu_glViewport` | `—` | `0x322ba0` | `0x33f744` | No | Yes | emu_glViewport |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33f74c` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33f750` | No | Yes | emu_glLoadIdentity |
| `emu_glOrtho` | `—` | `0x32a940` | `0x33f778` | No | Yes | emu_glOrtho |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33f780` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33f784` | No | Yes | emu_glLoadIdentity |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x33f78c` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x33f790` | No | Yes | emu_glLoadIdentity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33f7c4` | Yes | No |  |
| `Create` | `RQTexture` | `0x319260` | `0x33f868` | No | Yes | Create |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33f880` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x33f89c` | Yes | No |  |
| `GetNumComponents` | `RQTexture` | `0x323c10` | `0x33f8d8` | No | Yes | GetNumComponents |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33fb24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33fb58` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921ff8` | — | — | DATA | No | Yes |
| `0x866f00` | — | — | INDIRECTION | No | Yes |
| `0x8885f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rwOpenGLRasterUnlock | — | WRITE | Yes | Yes |
